#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d1950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dc890.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/control/control_140dcd720.h"
#include "americas/src/sub_story/game/peds/peds_140e4a2e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef81f0.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423ff8e0.h"
#include "americas/src/sub_story/game/camera/camera_14243cf60.h"
#include "americas/src/sub_story/game/camera/camera_142440f40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/control/control_1457178f0.h"

void sub_1454d1950(void)
{
    struct s_1414ea9b0_0 *v1;
    struct s_1454d1950_33 *v2;
    uint16_t v3;
    uint64_t v4, v7, v8, v9, v11;
    void *v5;
    uint32_t v6;
    struct s_1414ea9b0_0 *v10;
    struct s_1454d1950_32 *v12;
    float v13;
    uint8_t local_98[21];
    uint8_t local_78[16];
    uint32_t local_64;
    uint8_t local_60[21];
    uint128_t local_48;

    sub_140004b40(&g_14ab45c88);
    if (*(uint8_t *)&g_14ab45ccc == 1) {
        v1 = *(ptr_u *)&g_14ab45c48;
        if (*(uint32_u *)&g_14ab45cc0 != *(uint32_u *)&g_14ab45cc4) {
            if (v1 != NULL) {
                sub_1414ea9b0(v1, 0);
                *(uint64_u *)&g_14ab45c48 = 0;
            }
        } else if (v1 != NULL) goto L_b2;
        *(uint128_t *)local_78 = 0;
        v2 = (struct s_1454d1950_33 *)sub_145717910(local_78, 0xa7c62f08);
        v3 = v2->f0x8_16;
        if (v3 != v2->f0xa_16) {
            v4 = v3;
        } else {
            sub_140dcd720(v2, (uint64_t)v3 + 16, v3);
            v4 = v2->f0x8_16;
        }
        v2->f0x8_16 = v4 + 1;
        v5 = (void *)(((uint32_t)(uint16_t)v4 << 6) + v2->f0x0_64);
        v6 = *(uint32_u *)&g_14ab45cc0;
        *(uint64_u *)local_98 = 0;
        *(uint32_u *)&local_98[8] = 0;
        *(uint32_u *)&local_98[16] = 1;
        *(uint8_t *)&local_98[20] = 255;
        sub_1457179a0(local_98, v6);
        *(uint64_u *)local_60 = 0;
        *(uint32_u *)&local_60[8] = 0;
        *(uint32_u *)&local_60[16] = 1;
        *(uint8_t *)&local_60[20] = 0;
        sub_140e4a910(local_60, 0xb060c32);
        sub_1457178f0(v5, local_98);
        sub_145717900(v5, local_60);
        sub_1405dc890(0x5b9de6b4, &g_14ab45c48, local_78, 1);
        if (*(uint16_u *)&local_60[10] != 0) {
            v7 = *(uint64_u *)local_60;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        }
        if (*(uint16_u *)&local_98[10] != 0) {
            v8 = *(uint64_u *)local_98;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
        }
        sub_1407b0760(local_78);
        v9 = *(uint64_u *)&local_78[8];
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    } else {
        v10 = *(ptr_u *)&g_14ab45c48;
        if (v10 != NULL) {
            sub_1414ea9b0(v10, 0);
            *(uint64_u *)&g_14ab45c48 = 0;
        }
    }
L_b2:
    sub_140ef81f0();
    v11 = 0;
    do {
        if (*(uint32_u *)(g_14ab44584 + v11) != 4 || *(uint8_t *)(g_14ab445ed + v11) != 1) goto continue_b4;
        v12 = *(ptr_u *)(g_14ab445c8 + v11);
        if (v12 == NULL) {
            *(uint128_t *)local_98 = *(uint128_t *)(g_14ab445d0 + v11);
        } else {
            local_48 = *(uint128_t *)((void *)v12 + 112);
            sub_144dc3790(&local_48, local_98);
            if ((uint8_t)sub_144e238f0(v12->f0x9c_32) != 0) {
                sub_140019da0(*(uint32_u *)(g_14ab44570 + v11), local_60);
                *(uint32_u *)&g_14ab45cc0 = *(uint32_u *)local_60;
                *(uint32_u *)&g_14ab45cc8 = 0;
                break;
            }
        }
        *(uint32_u *)local_60 = 0;
        v13 = as_f32((uint32_t)sub_140adb8b0(local_98, local_60, local_78));
        if (*(float_u *)&g_14ab45cc8 > v13) {
            sub_140019da0(*(uint32_u *)(g_14ab44570 + v11), &local_64);
            *(uint32_u *)&g_14ab45cc0 = local_64;
            *(float_u *)&g_14ab45cc8 = v13;
        }
    continue_b4:
        v11 = v11 + 256;
    } while (v11 != 5888);
    sub_144d9dab0(&g_14ab45c88);
    return;
}
