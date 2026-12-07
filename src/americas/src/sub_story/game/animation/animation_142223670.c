#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142223670.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794690.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_142223670(struct s_142223670_0 *a1, uint16_t a2)
{
    void *v1;
    struct s_142223670_32 *v2, *v3, *v4, *v5;
    struct s_142223670_33 *v6, *v7;

    v1 = (void *)a1 + 120;
    sub_140004b40(v1);
    v2 = (struct s_142223670_32 *)a1->f0x30_64;
    if (v2 == NULL) {
        sub_144d9dab0(v1); return;
    }
    do {
        v3 = (struct s_142223670_32 *)v2->f0x28_64;
        if (v2->f0x8_16 != a2) goto continue_b8;
        v4 = (struct s_142223670_32 *)a1->f0x30_64;
        if (v4 == v2) {
            a1->f0x30_64 = v4->f0x28_64;
            v2->f0x28_64 = 0;
            v5 = (struct s_142223670_32 *)a1->f0x30_64;
            if (v5 == NULL) {
                a1->f0x38_64 = 0;
            } else {
                v5->f0x30_64 = 0;
            }
        } else {
            v6 = (struct s_142223670_33 *)a1->f0x38_64;
            if ((void *)v6 != v2) {
                *(ptr_u *)(v2->f0x30_64 + 40) = v3;
                v3->f0x30_64 = v2->f0x30_64;
                *(uint128_u *)&v2->f0x28_64 = 0;
            } else {
                a1->f0x38_64 = v6->f0x30_64;
                v2->f0x30_64 = 0;
                v7 = (struct s_142223670_33 *)a1->f0x38_64;
                if (v7 != NULL) {
                    v7->f0x28_64 = 0;
                }
            }
        }
        a1->f0x40_64 = a1->f0x40_64 - 1;
        VCALL(a1, 34)(a1, v2);
        VCALL(v2, 0)(v2, 1);
    continue_b8:
        v2 = v3;
    } while (v2 != NULL);
    sub_144d9dab0(v1); return;
}
