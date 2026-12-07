#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/peds/peds_140437720.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134ca0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void sub_141134be0(struct s_141134be0_0 *a1, struct s_141134be0_1 *a2, uint8_t a3)
{
    struct s_141134be0_32 *v1;
    struct s_141134be0_33 *v2;
    uint32_t v3;

    sub_141134ca0(a1);
    *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)a2;
    a1->f0x4d_64 = a2->f0xd_64;
    sub_1453c60b0((void *)a1 + 88, (void *)a2 + 24);
    a1->f0x70_64 = a2->f0x30_64;
    v1 = (struct s_141134be0_32 *)a2->f0x160_64;
    if (v1 != NULL) {
        v2 = (struct s_141134be0_33 *)v1->f0x20_64;
        if (v2 != NULL) {
            if (a3 != 0) {
                v3 = 0;
            } else {
                v3 = v2->f0x0_32;
            }
            a1->f0x90_32 = v3;
            a1->f0x94_32 = v2->f0x10_32;
            a1->f0xa0_32 = v2->f0x14_32;
            a1->f0xbf_8 = v2->f0x18_8;
            goto L_b5;
        }
    }
    a1->f0x90_32 = a3 ^ 1;
    a1->f0x94_32 = 1;
    a1->f0xa0_32 = 0;
L_b5:
    a1->f0xb8_32 = 0xbf800000;
    a1->f0x8c_32 = 0x4214bf1d;
    return;
}
