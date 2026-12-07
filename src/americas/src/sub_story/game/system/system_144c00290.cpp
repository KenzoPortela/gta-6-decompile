#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c00290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/animation/animation_14315d330.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/network/network_145efb3e0.h"

int32_t sub_144c00290(uint64_t a1, uint32_t a2, void *a3, uint32_t a4)
{
    uint64_t v1;
    uint128_t v2;
    uint8_t local_b0[16];
    uint128_t local_98;
    uint8_t local_88[48];

    ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_b0))->ctor(a1);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_b0[8]) == 0) {
        v1 = 0;
    } else {
        sub_140e2db90(((struct s_140e2db90_0 *)(local_88)));
        v1 = sub_14315d330(((struct s_140014c20_0 *)(local_b0)), a2, ((struct s_14315d330_2 *)(local_88)), 0, 0);
        if ((uint32_t)v1 == 1) {
            *(uint128_t *)a3 = *(uint128_t *)local_88;
            local_98 = *(uint128_t *)&local_88[32];
            ((__regs_t (*)(FD_ANYARGS))sub_145efb3e0)(&local_98, a4,   &v2);
            *(uint128_t *)(((char *)(a3)) + 16) = v2;
            v1 = (uint32_t)v1;
        }
    }
    return v1;
}

int32_t sub_144c00330(struct s_144c00330_0 *a1)
{
    struct s_144c00330_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_144c00330_33 *v3;
    uint64_t local_10;

    v1 = (struct s_144c00330_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144c00330_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_144c00330_32 *)a1->f0x0_64;
            v3 = (struct s_144c00330_33 *)local_10;
        }
    }
    v6 = sub_144c00290(v3->f0x10_64, v1->f0x8_32, ((void *)(v1->f0x10_64)), v1->f0x18_32);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v6;
    return v6;
}
