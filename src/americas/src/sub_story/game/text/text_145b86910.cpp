#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145b86910.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/text/text_144d34f80.h"

void class_1467321f0::vf11(uint64_t a2, struct s_145b86910_2 *a3)
{
    uint32_t v1, v6;
    uint64_t v2;
    struct s_145b86910_32 *v3;
    struct s_145b86910_33 *v4;
    struct s_145b86910_34 *v5;
    uint8_t local_2e;
    uint8_t local_2d[1];
    uint32_t local_2c;

    if ((uint32_t)a2 == 0) {
        return;
    }
    v1 = a3->f0x0_32 & 0x1f;
    if (v1 != 10) {
        if (v1 != 12) {
            sub_141126550(((struct s_140aa0d40_1 *)(a3)), local_2d, ((char *)((void *)this)) + 64);
            goto L_b4;
        }
        v2 = a3->f0x10_64;
        v3 = NULL;
    } else {
        v3 = (struct s_145b86910_32 *)a3->f0x10_64;
        v2 = v3->f0x8_64 + 128;
    }
    if (v2 == (uint64_t)v3) {
        v4 = (struct s_145b86910_33 *)this->f0x40_64;
        v5 = (struct s_145b86910_34 *)v4->f0x8_64;
        v5->f0x98_32 = v5->f0x98_32 + 1;
        v6 = v4->f0x18_32;
        v4->f0x18_32 = v6 - 1;
        if (v6 == 1) {
            sub_140d0a190(v4, a2);
        }
        this->f0x40_64 = (uint64_t)v5 + 128;
    } else {
        sub_141126550(((struct s_140aa0d40_1 *)(a3)), local_2d, ((char *)((void *)this)) + 64);
    }
L_b4:
    if ((uint32_t)a2 != 1) {
        sub_140d3fc30(((struct s_140d3fc30_0 *)(((char *)((void *)a3)) + 32)), &local_2e, &local_2c);
        if (local_2e == 1) {
            this->f0x50_32 = local_2c;
        }
    }
    return;
}
