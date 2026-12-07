#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ab31f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/audio/audio_142a8ccc0.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/system/system_1452e9060.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

void sub_142ab31f0(struct s_142ab31f0_0 *a1, struct s_142ab31f0_1 *a2)
{
    uint32_t v1, v3, v10, v11;
    struct s_142ab31f0_32 *v2;
    uint8_t v4, v7, v8;
    uint16_t v5;
    struct s_142ab31f0_33 *v6;
    struct s_142ab31f0_34 *v9;
    struct s_142ab31f0_35 *v12;
    uint64_t v13, v14, v18, v19;
    struct s_142aa7020_0 *v15;
    int32_t v16, v17;
    uint32_t local_214;
    uint64_t local_210;
    uint8_t local_208[228];
    uint8_t local_e8[20];

    v1 = *(uint32_u *)&g_14abbef40;
    if ((uint8_t)sub_1452e9060(34) == 0) {
        return;
    }
    if (v1 < a1->f0x4_32) {
        return;
    }
    local_214 = 0xec822ea9;
    v2 = (struct s_142ab31f0_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0xec822ea9;
        v4 = 0;
    } else {
        v5 = v2->f0x10_32;
        if ((v5 >> 11) & 1 && v2->f0x8e8_64 != 0) {
            return;
        }
        v6 = (struct s_142ab31f0_33 *)v2->f0x898_64;
        if (((v6 != NULL) & ((uint8_t)v5 >> 5)) != 1) {
            v3 = 0xec822ea9;
            v4 = 0;
        } else {
            v7 = v6->f0xfa_8;
            if (v7 <= 11 && ((uint32_t)3080 >> ((uint32_t)v7 & 0x1f)) & 1) {
                return;
            }
            local_214 = 0xd0ba9135;
            v3 = 0xd0ba9135;
            v4 = 1;
        }
    }
    if ((uint8_t)sub_140ad67e0(a2) == 0) {
        sub_1407d1e30(local_208);
        v8 = a2->f0x30_8;
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
        v10 = (uint32_t)(((uint64_t)a2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        local_210 = 0;
        *(uint32_u *)&local_208[56] = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((v11 << 5) & 0xffc00000);
        *(uint32_u *)&local_e8[16] = v3;
        *(uint8_t *)&local_208[17] = 1;
        if ((uint32_t)sub_142d4d870(&local_214, local_208, a2, 0, &local_210) != 0) {
            v12 = (struct s_142ab31f0_35 *)local_210;
            if (((v4 ^ 1) | (v12 == NULL)) == 0) {
                v13 = sub_144f3aef0(v12->f0x9c_32);
                if (v13 != 0) {
                    sub_145478af0(v13 + 16, 236, *(uint32_u *)&g_14abbef40);
                }
            }
        }
        sub_1403c9020(local_e8);
        if (*(uint16_u *)&local_208[226] != 0) {
            v14 = *(uint64_u *)&local_208[216];
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
        }
    } else {
        v15 = *(ptr_u *)&g_14ab739c0;
        sub_142aa7c50(local_208, &local_214);
        sub_142aa7020(v15, local_208);
    }
    v16 = f32_to_i32_trunc(*(float_u *)(g_147bd1474 + ((uint64_t)*(uint8_t *)&g_147bd1480 << 2)));
    v17 = f32_to_i32_trunc(*(float_u *)(g_147bd1464 + ((uint64_t)*(uint8_t *)&g_147bd1470 << 2)));
    v18 = *(uint64_u *)&g_146df5b88;
    v19 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
    *(uint64_u *)&g_146df5b88 = v19;
    a1->f0x4_32 = v1 + v17 + f32_to_i32_trunc((float)(v16 - v17) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v19 & 0x7fff));
    return;
}
