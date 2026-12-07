#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591a430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1750.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2c8a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/task/ai_145311e50.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

uint64_t sub_14591a430(struct s_14591a430_0 *a1, struct s_14591a430_1 *a2)
{
    bool v1;
    struct s_14591a430_32 *v2;
    uint64_t v3, v5, v6, v15, v16;
    void *v4;
    uint32_t v7, v10, v13;
    uint8_t v8, v11;
    struct s_14591a430_33 *v9;
    struct s_14591a430_34 *v12;
    struct s_14591a430_35 *v14;
    uint8_t local_1f8[228];
    uint8_t local_d8[20];

    sub_140004b40(&g_149298b98);
    v1 = (uint8_t)sub_144e238f0(a2->f0x9c_32) != 0;
    if (v1) {
        if ((uint8_t)sub_144ef6160(a1) != 0) {
            return sub_144d9dab0(&g_149298b98);
        }
    }
    v2 = (struct s_14591a430_32 *)sub_140fbd5d0(a1, 0, __noarg, __noarg);
    v3 = sub_144f3aef0(a1->f0x9c_32);
    if (v3 != 0) {
        v4 = (void *)(v3 + 16);
        v5 = sub_1450e52e0(v4, 174);
        v6 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v5, 174);
        if ((uint32_t)v6 > *(uint32_u *)&g_14a94b314) {
            sub_1407d1e30(local_1f8);
            if (v2 == NULL) {
                v7 = 0x1ffff;
            } else {
                v8 = v2->f0x30_8;
                v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
                v10 = (uint32_t)(((uint64_t)v2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
                v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
            }
            *(uint32_u *)&local_1f8[56] = v7;
            v11 = a2->f0x30_8;
            v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3));
            v13 = (uint32_t)(((uint64_t)a2 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_1f8[60] = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
            *(uint32_u *)&local_d8[16] = 0x79871893;
            if (v1) {
                v14 = (struct s_14591a430_35 *)sub_145311e50(a1->f0x9c_32);
                if (v14 != NULL && v14->f0x2d8_16 == 1) {
                    if (sub_1451d0260(v14, a2) != 0) {
                        *(uint32_u *)&local_d8[16] = 0x26ee6cfc;
                    }
                }
            }
            if ((uint8_t)sub_141774370(a1, local_1f8, 0) != 0) {
                sub_145478af0(v4, 174, *(uint32_u *)&g_14abbef40);
                ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_d8, 174);
                if (*(uint16_u *)&local_1f8[226] == 0) {
                    return sub_144d9dab0(&g_149298b98);
                }
                v15 = *(uint64_u *)&local_1f8[216];
                if (v15 == 0) {
                    return sub_144d9dab0(&g_149298b98);
                }
                sub_144d9c130(v15);
                return sub_144d9dab0(&g_149298b98);
            }
            sub_1403c9020(local_d8);
            if (*(uint16_u *)&local_1f8[226] != 0) {
                v16 = *(uint64_u *)&local_1f8[216];
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
            }
        }
    }
    if (v2 == NULL) {
        return sub_144d9dab0(&g_149298b98);
    }
    sub_141c2c8a0(v2, a1, a2);
    return sub_144d9dab0(&g_149298b98);
}
