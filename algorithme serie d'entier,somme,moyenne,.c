algorithme serie d'entier,somme,moyenne,max,min,posmax,posmin,croissante,decroissante
variabale
n,i,j,v,somme,max,min,posmax,posmin:entier
moyenne:reel
s[100]:taleau entier
DEBUT
afficher("entrer un entier")
LIRE(n)
somme<--0
POUR(i<--0,i<n,i<--i+1)
LIRE(s[i])
somme<--somme+s[i]
moyenne<--somme/n
SI(i=0) ALORS
max<--s[i]
min<--s[i]
posmax<--i
posmin<--i
SINOM
SI(s[i]>max)ALORS
max<--s[i]
posmax<--i
FINSI
SI(s[i]<min)ALORS
min<--s[i]
posmin<--i
FINSI
FINSI
FINPOUR
AFFICHER("la somme est:",somme)
AFFICHER("moyenne est:",moyenne)
AFFICHER("la valeur maximale est:",max,"position",posmax)
AFFICHER("la valeur minimale est:",min,"position:",posmin)
POUR(i<--0,i<n-1)
POUR(j<--i+1,j<n)
SI(s[i]>s[j])ALORS
v<--s[i]
s[i]<--s[j]
s[j]<--v
FINSI
FINPOUR
POUR(i<--0,i<n)
AFFICHER("ordre croissante est:")
AFFICHER(s[i])
FINPOUR
POUR(i<--n,i>=0)
AFFICHER("ordre decroissante est:")
AFFICHER(s[i])
FINPOUR
FIN