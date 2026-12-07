#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140dc03b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_1452da4e0.h"

uint64_t sub_140dc03b0(struct s_140dc03b0_0 *a1, uint8_t a2, void *a3)
{
    uint32_t v1, v9;
    struct s_140dc03b0_32 *v2, *v7;
    struct s_140dc03b0_33 *v3;
    uint64_t v4, v5, v8;
    struct s_140dc03b0_34 *v6;

    *(uint8_t *)a3 = 0;
    if ((a1->f0x69_8 & 1) != 0) {
        v1 = 5;
    } else {
        v2 = (struct s_140dc03b0_32 *)a1->f0x28_64;
        if (v2 == NULL) {
            return 0;
        }
        v3 = (struct s_140dc03b0_33 *)v2->f0x8_64;
        if (v3 == NULL) {
            return 0;
        }
        v4 = sub_144f3aef0(v3->f0x9c_32);
        if (v4 == 0) {
            return 0;
        }
        v5 = sub_1450e52e0(v4 + 16, 45);
        if ((uint32_t)v5 == 0) {
            return 0;
        }
        if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v5, 45)   > 0xea5f) {
            return 0;
        }
        if (!(a1->f0x58_f32 > 0.001f)) {
            if ((a1->f0x68_8 & 1) != 0) {
                return 0;
            }
            v6 = (struct s_140dc03b0_34 *)a1->f0x10_64;
            if (v6 == NULL) {
                return 0;
            }
            v7 = (struct s_140dc03b0_32 *)a1->f0x28_64;
            if (v7 == NULL || v7->f0x10_8 != 1) {
                return 0;
            }
            if (a2 != 0) {
                v1 = v6->f0x14_32;
                *(uint8_t *)a3 = 0;
            } else {
                if ((uint8_t)sub_1452da4e0(a1) != 0) {
                    if ((uint8_t)sub_1450903f0(a1->f0x38_32) != 0) {
                        v8 = sub_1404e9140(a1, 1);
                        return VCALL(v6, 19)(v6, a3, a1->f0x28_64, (uint32_t)v8);
                    }
                }
                v9 = v6->f0x10_32;
                *(uint8_t *)a3 = v9 == 0;
                v1 = v9;
            }
        } else {
            v1 = *(uint32_u *)&g_147c260d8;
        }
    }
    return v1;
}
