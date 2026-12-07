#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453ae970.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/vfx/vfx_144cbf370.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/animation/animation_1453aea30.h"

uint64_t sub_1453ae970(struct class_146721410 *a1, struct s_144f64b10_0 *a2, uint16_t a3)
{
    uint64_t v1;
    struct s_1453ae970_32 *v2;
    uint32_t v3, v4;
    void *v5, *v6;
    uint8_t local_38[32];

    v1 = sub_1453aea30(a1->f0x40_64, (uint16_t)*(uint32_u *)(a1->f0x408_64 + 332));
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    sub_144f64ac0(a2, a3, local_38);
    v2 = (struct s_1453ae970_32 *)a1->f0x310_64;
    v3 = v2->f0x2b4_32;
    if (v3 == v2->f0x2b0_32) {
        v4 = v3 >> 1;
        ((void (*)(FD_ANYARGS))sub_144cc1260)((void *)v2 + 688, (v3 > 1 ? v4 : 1) + v3, v4);
        v1 = v2->f0x2b4_32;
    } else {
        v1 = v3;
    }
    v5 = (void *)v2->f0x2c0_64;
    v2->f0x2b4_32 = v1 + 1;
    if (v5 != NULL) {
        v1 = (uint64_t)(uint32_t)v1 * 48;
        v6 = v5 + v1;
        *(uint16_u *)v6 = a3;
        *(v256_u *)(v6 + 16) = *(v256_u *)local_38;
    }
    return v1;
}
