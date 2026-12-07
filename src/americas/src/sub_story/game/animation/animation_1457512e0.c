#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1457512e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/streaming/streaming_14131dd30.h"
#include "americas/src/sub_story/game/renderer/renderer_14131dd40.h"
#include "americas/src/sub_story/game/streaming/streaming_14131dd50.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/scene/scene_144e236f0.h"

int32_t sub_1457512e0(struct s_1457512e0_0 *a1, struct s_1457512e0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint128_t v4, v5;
    uint8_t v6;
    uint8_t local_40[4];
    uint32_t local_3c;
    uint8_t local_38[28];

    sub_14131dd30(local_40);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_40)   != 0) {
        v1 = ((uint64_t)local_40 & 0xffffffffffffff00) | a2->f0x10_8;
        if (a2->f0x11_8 == 0) {
            v2 = sub_144da4370(a1->f0x1c_32);
            a2 = (struct s_1457512e0_1 *)(((uint64_t)a2 & 0xffffffffffffff00) | 1);
            if ((uint8_t)v2 != 0) {
                return (uint64_t)a2;
            }
        }
        sub_1422fd260(a1, v1);
    } else {
        sub_14131dd40(local_40);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_40)   == 0) {
            sub_1422fddc0(local_40);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_40)   != 0) {
                v3 = sub_144e236f0(a1->f0x22_8);
                a2 = (struct s_1457512e0_1 *)(((uint64_t)a2 & 0xffffffffffffff00) | 1);
                if ((uint8_t)v3 == 0) {
                    return (uint64_t)a2;
                }
                sub_1422fd2f0(a1);
                return (uint64_t)a2;
            }
            sub_1422fddd0(local_40);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_40)   == 0) {
                a2 = NULL;
                return (uint64_t)a2;
            }
            sub_1422fd320(a1, 0);
        } else {
            v4 = *(uint128_u *)&a2->f0x10_8;
            v5 = *(uint128_u *)((void *)a2 + 28);
            v6 = a2->f0x32_8;
            local_3c = a2->f0x34_32;
            *(uint128_u *)&local_38[12] = v5;
            *(uint128_t *)local_38 = v4;
            a2->f0x38_32 = (uint32_t)sub_14131dd50(a1, &local_3c, local_38, v6);
        }
    }
    a2 = (struct s_1457512e0_1 *)(((uint64_t)a2 & 0xffffffffffffff00) | 1);
    return (uint64_t)a2;
}
