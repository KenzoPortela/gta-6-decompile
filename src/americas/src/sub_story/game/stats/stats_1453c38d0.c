#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1453c38d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

void sub_1453c38d0(struct s_1453c38d0_0 *a1, void *a2, void *a3)
{
    struct s_1453c38d0_32 *v1;
    struct s_1453c38d0_33 *v2;
    uint8_t v3;
    uint32_t v4;
    float v5;

    *(uint32_u *)a2 = 0x3f4ccccd;
    *(uint32_u *)a3 = 0x3e800000;
    v1 = (struct s_1453c38d0_32 *)sub_144e63d10(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1453c38d0_33 *)v1->f0x928_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0xc_8;
    v4 = ((__clobbered_rcx & 0xffffffffffffff00) | v3) - 3;
    if ((uint8_t)v4 < 254) {
        if (v3 == 4) {
            *(uint32_u *)a2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 5))(v2, v4);
            *(float_u *)a3 = f32_fma(v2->f0x98_f32, 0.5f, v2->f0x94_f32);
        }
    } else {
        v5 = v1->f0xa48_f32;
        *(float_u *)a3 = v5;
        if (0.0f >= v5) {
            *(uint32_u *)a3 = v2->f0x70_32;
        }
        *(float_u *)a2 = v2->f0xb0_f32 - v2->f0xbc_f32;
    }
    return;
}
