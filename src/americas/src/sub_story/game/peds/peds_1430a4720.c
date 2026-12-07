#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430a4720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f60.h"
#include "americas/src/sub_story/game/animation/animation_1431aab90.h"
#include "americas/src/sub_story/game/animation/animation_1431aabd0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t sub_1430a4720(struct s_1430a4720_0 *a1, struct s_1430a4720_1 *a2)
{
    struct s_144d9e2f0_0 *v1;
    struct s_1430a4720_32 *v2;
    uint32_t v3, v6, v8;
    uint128_t v4;
    struct s_1404b8f60_0 *v5;
    uint8_t v7;
    uint32_t local_3c;
    uint128_t local_38;

    v1 = (struct s_144d9e2f0_0 *)a2->f0x8_64;
    v2 = (struct s_1430a4720_32 *)sub_1431aab90(v1, &local_3c);
    v3 = local_3c;
    if (v3 == 0) {
        return (uint64_t)v2;
    }
    ((void (*)(FD_ANYARGS))sub_1431aabd0)(v1,   &v4);
    v2 = (struct s_1430a4720_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_1430a4720_32 *)sub_144e6ea40(v2->f0x9c_32);
    if (v2 != NULL) {
        v5 = (struct s_1404b8f60_0 *)sub_144e6e9f0(v2);
        local_38 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        v2 = (struct s_1430a4720_32 *)sub_1404b8f60(v5, v3, &local_38);
        if ((uint8_t)(uint64_t)v2 != 0) {
            v6 = movemask32x4(v_fcmp_olt32x4(local_38 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
            v7 = ~(uint8_t)v6;
            if ((v7 & 7) != 0) {
                v2 = (struct s_1430a4720_32 *)(((uint64_t)v6 & 0xffffffffffffff00) | v7);
            } else {
                v8 = *(uint32_u *)&g_14abbef40;
                a1->f0x3bc_32 = v8;
                a1->f0x3c0_32 = v4;
                *(uint128_t *)((void *)a1 + 880) = local_38;
                v2 = (struct s_1430a4720_32 *)(uint64_t)v8;
            }
        }
    }
    return (uint64_t)v2;
}
