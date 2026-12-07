#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140fd6b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_1401e7170.h"
#include "americas/src/sub_story/game/peds/peds_1404339b0.h"
#include "americas/src/sub_story/game/system/system_141944950.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ef66d0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

int8_t sub_140fd6b60(struct s_140fd6b60_0 *a1, uint64_t a2, uint8_t a3)
{
    struct s_140fd6b60_0 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v11, v12, v14, v16;
    struct s_140fd6b60_33 *v9;
    struct s_140fd6b60_34 *v10;
    float v13;
    uint128_t v15;
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;

    if (a1 == NULL) {
        return 0;
    }
    if (a3 == 0) {
        v1 = a1;
    } else {
        v2 = sub_144f3aef0(a1->f0x9c_32);
        if (v2 == 0) {
            v1 = (struct s_140fd6b60_0 *)__clobbered_rcx;
        } else {
            v1 = (struct s_140fd6b60_0 *)(v2 + 16);
            v3 = sub_1450e52e0(v1, 26);
            if ((uint32_t)v3 != 0) {
                v4 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v3, 26);
                if ((uint32_t)v4 <= *(uint32_u *)&g_149e43f8c) {
                    return 1;
                }
            }
            v5 = sub_1450e52e0(v1, 51);
            if ((uint32_t)v5 != 0) {
                v6 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v5, 51);
                if ((uint32_t)v6 <= *(uint32_u *)&g_149e43f88) {
                    return 1;
                }
            }
            v7 = sub_1450e52e0(v1, 152);
            if ((uint32_t)v7 != 0) {
                v8 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v7, 152);
                if ((uint32_t)v8 <= *(uint32_u *)&g_149e43f88) {
                    return 1;
                }
                v1 = (struct s_140fd6b60_0 *)(uint64_t)(uint32_t)v8;
            }
        }
    }
    v9 = *(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24);
    if (v9 == NULL) {
        v10 = (struct s_140fd6b60_34 *)sub_144fa1860(a1->f0x9c_32);
        if (v10 != NULL) {
            v11 = sub_141944950(v10->f0x28_32, v10->f0x30_32);
            if ((uint32_t)v11 != 0) {
                return 1;
            }
        }
    } else {
        if ((uint8_t)sub_144da4370(((uint64_t)v1 & 0xffffffffffffff00) | v9->f0x415_8) != 0) {
            v12 = sub_144da28f0(a1->f0x9c_32);
            if ((uint8_t)v12 != 0) {
                return 1;
            }
        }
        v13 = *(float_u *)&g_149e43f84;
        v14 = a2 == 0 ? (uint64_t)&local_38 : a2;
        v15 = (uint128_t)as_u32(v13 * v13);
        local_38 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        local_58 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_58, local_48);
        v16 = sub_144ef66d0(v9, a1, 0x4000204, local_48, v14, 0);
        if ((int32_t)v16 > 0) {
            return 1;
        }
    }
    return 0;
}
