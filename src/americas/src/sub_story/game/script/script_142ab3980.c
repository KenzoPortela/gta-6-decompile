#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ab3980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

void sub_142ab3980(struct s_142ab3980_0 *a1, void *a2)
{
    uint8_t v1, v2;
    struct s_142ab3980_32 *v3;
    uint32_t v4, v5;
    uint64_t v6, v7, v8, v10, v11;
    struct s_142ab3980_33 *v9;
    struct s_142aa7020_0 *v12;
    uint32_t local_1f4;
    uint64_t local_1f0;
    uint8_t local_1e8[228];
    uint8_t local_c8[68];

    local_1f4 = 0xbddf0cf;
    if (*(uint8_t *)(a2 + 48) != 2) {
        return;
    }
    v1 = *(uint8_t *)(a2 + 250);
    if (v1 <= 11) {
        if (((uint32_t)3080 >> ((uint32_t)v1 & 0x1f)) & 1) {
            return;
        }
    }
    if ((uint8_t)sub_140ad67e0(a1) == 0) {
        sub_1407d1e30(local_1e8);
        v2 = a1->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        v6 = *(uint64_u *)&g_146df5b88;
        local_1f0 = 0;
        *(uint32_u *)&local_1e8[56] = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((v5 << 5) & 0xffc00000);
        *(uint32_u *)&local_c8[16] = 0xbddf0cf;
        *(uint8_t *)&local_1e8[17] = 1;
        v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        *(uint64_u *)&g_146df5b88 = v7;
        *(uint32_u *)&local_c8[64] = f32_to_i32_trunc((float)(int32_t)((uint32_t)v7 & 0x7fff) * 0.015258789f) + 1000;
        v8 = sub_142d4d870(&local_1f4, local_1e8, a1, 0, &local_1f0);
        v9 = (struct s_142ab3980_33 *)local_1f0;
        if (((v9 != NULL) & ((uint32_t)v8 != 0)) == 1) {
            v10 = sub_144f3aef0(v9->f0x9c_32);
            if (v10 != 0) {
                sub_145478af0(v10 + 16, 235, *(uint32_u *)&g_14abbef40);
            }
        }
        sub_1403c9020(local_c8);
        if (*(uint16_u *)&local_1e8[226] != 0) {
            v11 = *(uint64_u *)&local_1e8[216];
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
        }
    } else {
        v12 = *(ptr_u *)&g_14ab739c0;
        sub_142aa7c00(local_1e8, &local_1f4);
        sub_142aa7020(v12, local_1e8);
    }
    return;
}
