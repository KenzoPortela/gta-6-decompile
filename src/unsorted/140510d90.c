#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140510d90.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140158e30.h"
#include "unsorted/14179e3c0.h"
#include "unsorted/144e98dd0.h"

void sub_140510d90(struct s_140510d90_0 *a1, uint64_t a2)
{
    struct s_140510d90_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140510d90_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 220) {
        v1 = *(ptr_u *)(a1->f0x8_64 + 1752);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = *(ptr_u *)&g_1499ab348;
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}
