#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141564c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/network/network_140374b30.h"
#include "americas/src/sub_story/game/system/system_1408bd070.h"
#include "americas/src/sub_story/game/audio/audio_14093a500.h"
#include "americas/src/sub_story/game/network/network_140dcac40.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ea0.h"

void sub_141564c90(struct s_1408bd070_0 *a1, uint32_t a2, float a3, float a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    struct s_141564c90_32 *v1;
    uint8_t v2, v3, v4;
    uint32_t v5, v8, v9;
    uint64_t v6, v10, v11, v12;
    void *v7, *v13;
    uint8_t local_70[24];

    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14093a500(a1) != 0) {
        return;
    }
    v1 = (struct s_141564c90_32 *)sub_144ef6ea0(a2);
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x4_8 & 2) != 0) {
        if ((uint8_t)sub_1408bd070(a1) != 0) {
            return;
        }
    }
    v2 = a7;
    v3 = a6;
    v4 = a5;
    sub_140004b40(&g_14ab03000);
    sub_1439e40d0(local_70, a1);
    v5 = *(uint32_u *)&g_14ab03024;
    *(ptr_u *)local_70 = v1;
    *(float_u *)&local_70[12] = a3;
    *(float_u *)&local_70[16] = a4;
    *(uint8_t *)&local_70[20] = v4;
    *(uint8_t *)&local_70[21] = v3;
    *(uint8_t *)&local_70[22] = v2;
    if (v5 != *(uint32_u *)&g_14ab03020) {
        v6 = v5;
        v7 = *(ptr_u *)&g_14ab03028;
    } else {
        v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        if (v8 < 513) {
            v9 = v5;
            v7 = (void *)&g_14ab03030;
        } else {
            v7 = (void *)sub_144d9c140(8, ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4));
            v9 = *(uint32_u *)&g_14ab03024;
        }
        if (v9 != 0) {
            v10 = v9;
            memcpy(v7, *(uint64_u *)&g_14ab03028, (v10 << 3) + (v10 << 4));
        }
        v11 = *(uint64_u *)&g_14ab03028;
        if (((v11 == 0) | (v11 == (uint64_t)&g_14ab03030)) == 0) {
            sub_144d9c130(v11);
        }
        *(ptr_u *)&g_14ab03028 = v7;
        *(uint32_u *)&g_14ab03020 = v8;
        v6 = *(uint32_u *)&g_14ab03024;
    }
    v12 = *(uint64_u *)&local_70[16];
    *(uint32_u *)&g_14ab03024 = v6 + 1;
    v13 = v7 + (uint64_t)(uint32_t)v6 * 24;
    *(uint64_u *)(v13 + 16) = v12;
    *(uint128_u *)v13 = *(uint128_u *)local_70;
    sub_144d9dab0(&g_14ab03000);
    return;
}
