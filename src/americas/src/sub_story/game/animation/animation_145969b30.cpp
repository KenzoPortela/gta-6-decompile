#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145969b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/frontend/frontend_141b27590.h"
#include "americas/src/sub_story/game/peds/peds_14364b010.h"
#include "americas/src/sub_story/game/peds/peds_14383c290.h"
#include "americas/src/sub_story/game/renderer/renderer_14430ee40.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145524260.h"

uint64_t class_1465d3ba0::vf17(struct s_14364b010_2 *a2, struct s_145969b30_2 *a3)
{
    struct s_145969b30_32 *v1;
    struct s_145969b30_33 *v2;
    void *v3, *v10, *v11;
    uint32_t v4, v5, v6, v7, v9;
    uint64_t v8;
    uint8_t local_94[4];
    uint8_t local_90[4];
    uint32_t local_8c;
    uint8_t local_88[48];
    uint8_t local_58[31];

    v1 = (struct s_145969b30_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
    v2 = (struct s_145969b30_33 *)sub_141b27590(((struct s_141b27590_0 *)(a2->f0x38_64)), ((struct s_141b27590_0 *)(a2->f0x40_64)));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_145969b30_33 *)sub_1404e2c40(v2->f0x48_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_145969b30_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if (a3->f0x94_32 == 0) {
        return (uint64_t)v2;
    }
    if (a3->f0xd4_32 != 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_145969b30_33 *)this->f0x40_64;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = *(ptr_u *)(((char *)((void *)v2)) + 64);
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    *(uint64_u *)local_88 = 0;
    *(uint64_u *)&local_88[8] = 0x3f80000000000000;
    *(uint128_t *)&local_88[16] = 0;
    *(uint64_u *)&local_88[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_88[40] = 0x3f8000003f800000;
    *(uint128_t *)local_58 = 0;
    *(uint64_u *)&local_58[16] = 0x1ffff;
    sub_145524260(((struct s_142b7ddb0_1 *)(local_58)), 0);
    *(uint32_u *)&local_58[24] = 0;
    *(uint16_u *)&local_58[28] = 255;
    *(uint8_t *)&local_58[30] = 0;
    v2 = (struct s_145969b30_33 *)VCALL(v3, 1)(v3, local_88, a2, 0);
    if ((uint8_t)(uint64_t)v2 != 0) {
        local_8c = 0;
        v4 = a3->f0x64_32;
        sub_14383c8f0(v1, v4, ((uint64_t)(&local_8c)), ((uint64_t)(local_90)), ((uint64_t)(local_88)), ((uint64_t)(local_94)));
        v5 = this->f0x48_32;
        v6 = local_8c;
        v7 = a3->f0xd4_32;
        if (v7 != a3->f0xd0_32) {
            v8 = v7;
        } else {
            v9 = v7 >> 1;
            ((void (*)(FD_ANYARGS))sub_14430ee40)(((char *)((void *)a3)) + 208, (v7 > 1 ? v9 : 1) + v7, (uint8_t)v9);
            v8 = a3->f0xd4_32;
        }
        v10 = (void *)a3->f0xd8_64;
        v2 = (struct s_145969b30_33 *)((uint64_t)(uint32_t)v8 << 4);
        a3->f0xd4_32 = v8 + 1;
        v11 = ((char *)(v10)) + (uint64_t)v2;
        *(uint32_u *)v11 = v4;
        *(uint32_u *)(((char *)(v11)) + 4) = v5;
        *(uint32_u *)(((char *)(v11)) + 8) = v6;
        *(uint8_t *)(((char *)(v11)) + 12) = 0;
    }
    return (uint64_t)v2;
}
