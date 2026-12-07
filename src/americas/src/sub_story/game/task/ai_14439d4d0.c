#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14439d4d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/system/system_141319730.h"
#include "americas/src/sub_story/game/system/system_1413199d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/audio/audio_14439d5e0.h"

int32_t sub_14439d4d0(struct s_1413199d0_0 *a1, uint64_t a2, uint16_t a3)
{
    uint32_t v1, v2, v5, v10;
    uint16_t v3;
    struct s_14439d4d0_32 *v4, *v7;
    uint64_t v6, v8, v11;
    void *v9;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[40];

    local_44 = 0;
    sub_14439d5e0(a3, 0xffffffff, &local_44);
    v1 = local_44;
    if (v1 == 0) {
        v2 = (a2 & 0xffffffffffffff00) | 1;
    } else {
        sub_14182f040(&local_48, a1, v1, 0, 0, a2);
        v3 = *(uint16_u *)&g_14ab72ec0;
        if (v3 == 0) {
            return 0;
        }
        v4 = *(ptr_u *)&g_14ab72eb8;
        v5 = local_48;
        v6 = v3;
        v7 = v4;
        do {
            v8 = v6 >> 1;
            v9 = (void *)v7 + (v8 << 4);
            v10 = *(uint32_u *)v9;
            v6 = v10 >= v5 ? v8 : ~v8 + v6;
            v7 = (struct s_14439d4d0_32 *)(v10 < v5 ? (uint64_t)v9 + 16 : (uint64_t)v7);
        } while ((int64_t)v6 > 0);
        if ((uint64_t)v7 != (uint64_t)v4 + ((uint32_t)v3 << 4) && v7->f0x0_32 == v5) {
            v11 = v7->f0x8_64;
            if (v11 != 0) {
                *(uint128_u *)&local_40[8] = 0;
                *(uint64_u *)&local_40[23] = 0x1010100000000;
                *(uint16_u *)&local_40[31] = 0;
                *(uint32_u *)&local_40[36] = 0;
                *(uint64_u *)local_40 = v11;
                v2 = (uint32_t)sub_141319730(a1, local_40);
                return v2;
            }
        }
        v2 = 0;
    }
    return v2;
}
