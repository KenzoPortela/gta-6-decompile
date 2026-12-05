#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140447ca0.h"
#include "unsorted/1400b1f90.h"
#include "unsorted/14018d860.h"
#include "unsorted/140194750.h"
#include "unsorted/140317110.h"
#include "unsorted/140835770.h"
#include "unsorted/1409517a0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/1452cbb00.h"

void sub_140447ca0(struct s_140447ca0_0 *a1)
{
    struct s_1409519a0_0 *v1;
    struct s_140447ca0_32 *v2;
    struct s_140447ca0_33 *v3;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0((void *)a1 + 392);
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
        v2 = (struct s_140447ca0_32 *)a1->f0x48_64;
        v3 = (struct s_140447ca0_33 *)v2->f0x8_64;
        if (v3 != NULL && (v3->f0x4_8 & 1) == 0) {
            sub_1452cda10(a1->f0x40_64);
            sub_140835bc0(v2); return;
        }
    }
    return;
}
