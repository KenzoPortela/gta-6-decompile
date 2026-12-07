#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d28d60.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/scene/scene_1410905d0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/audio/audio_14242ef70.h"
#include "americas/src/sub_story/game/camera/camera_14243d260.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/scene/scene_1450069a0.h"
#include "americas/src/sub_story/game/script/script_145171d60.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/3rdparty/bink/bink_145e15300.h"
#include "americas/src/sub_story/game/stats/stats_145ea5650.h"

void sub_141d28d60(struct s_141d28d60_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint8_t a5, uint32_t a6)
{
    struct s_1451fcd90_0 *v1;
    uint8_t v2, v15, v19;
    uint32_t v3, v6, v7, v10, v11, v12, v13, v27;
    uint64_t v4, v5, v8, v22;
    uint128_t v9, v14;
    struct s_141d28d60_33 *v16;
    struct s_141d28d60_32 *v17;
    float v18;
    struct s_1408404b0_0 *v20;
    struct s_141d28d60_34 *v21;
    void *v23, *v24, *v25, *v26;
    uint32_t local_440;
    uint32_t local_43c;
    uint8_t local_438[16];
    uint8_t local_428[7];
    uint8_t local_420[20];
    uint8_t local_408[780];
    uint8_t local_8e[30];

    if ((uint8_t)sub_145ea5650() != 0) {
        return;
    }
    if ((uint8_t)sub_145171d60(1) == 0) {
        return;
    }
    *(uint64_u *)local_420 = 0;
    *(uint64_u *)&local_420[8] = 0xffffffff00000000;
    *(uint32_u *)&local_420[16] = 0;
    if ((uint8_t)sub_14132ad80(local_420, a3) != 0) {
        v1 = *(ptr_u *)local_420;
        v2 = *(uint8_t *)&g_149d275c8;
        v3 = (uint32_t)sub_1451fcdb0(v1);
        if (v3 != 0 && v1 != NULL) {
            v4 = 0;
            v5 = v3 - 1;
            do {
                v6 = (uint32_t)(v4 + v5) >> 1;
                v7 = (uint32_t)sub_1451fcd90(v1, v6);
                if (v7 < a2) {
                    v4 = v6 + 1;
                } else {
                    if (v7 <= a2) {
                        sub_145213f90(local_438, v1, *(uint32_u *)&local_420[12], v6);
                        goto L_b13;
                    }
                    v5 = v6 - 1;
                }
            } while ((int32_t)v4 <= (int32_t)v5);
        }
        *(uint64_u *)local_438 = 0xffffffffffffffff;
    L_b13:
        v8 = *(uint64_u *)local_438;
        ((void (*)(FD_ANYARGS))sub_1450069a0)(local_408, v8,   &v9);
        v10 = *(uint32_u *)local_408;
        v11 = *(uint32_u *)&g_14aa31a9c;
        v12 = *(uint32_u *)&g_14a94378c;
        *(ptr_u *)&local_438[8] = (void *)a1 + 232;
        local_43c = v10;
        local_440 = v11;
        v13 = a1->f0xf0_32;
        if (v13 == 0) {
            v14 = 0x40a00000;
            v15 = 1;
            v16 = NULL;
        } else {
            v17 = *(ptr_u *)(a1->f0xe8_64 + ((uint64_t)(v10 % v13) << 3));
            while (v17 != NULL) {
                if (v10 != v17->f0x0_32) goto continue_141d28ebd;
                if (((~v2 | a4) & 1) != 0 || v17->f0x4_32 != v12) {
                    v14 = insert128(v9, as_u32((float)(int64_t)(uint64_t)(v11 - v17->f0x8_32) * 0.001f), 0, 32);
                    v15 = 0;
                    v16 = (void *)v17 + 4;
                    goto L_b23;
                }
                return;
            continue_141d28ebd:
                v17 = (struct s_141d28d60_32 *)v17->f0x10_64;
            }
            v14 = 0x40a00000;
            v15 = 1;
            v16 = NULL;
        }
    L_b23:
        v18 = as_f32(a6);
        v19 = a5;
        sub_1452b3070(local_408);
        *(uint8_t *)&local_8e[28] = *(uint8_t *)&local_8e[28] | 4;
        *(uint32_u *)&local_408[776] = 1;
        *(uint16_u *)&local_408[628] = 0;
        sub_14544b920(local_408, 0xd20a26bc, v14, 1);
        if ((!f32_lessgreater(v18, -100.0f) & !f32_unordered(v18, -100.0f) & (v19 ^ 1)) == 0) {
            *(float_u *)&local_8e[18] = v18;
            *(uint8_t *)&local_8e[29] = *(uint8_t *)&local_8e[29] | 4;
        }
        if ((v2 & 1) == 0) {
            *(uint32_u *)local_428 = 0;
            *(uint16_u *)&local_428[4] = 0xffff;
            *(uint8_t *)&local_428[6] = 15;
            sub_140f29110(a1, v8, local_428, local_408);
            v20 = (struct s_1408404b0_0 *)sub_144da31b0(local_428);
            if (v20 != NULL) {
                sub_1408404b0(v20, 0, 0, 0);
                v21 = (struct s_141d28d60_34 *)sub_144da31b0(local_428);
                v22 = *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v21->f0x7e_8 * 0x8ad0 + 0x8ac0) + v21->f0xd4_16 * *(uint32_u *)&g_14ab73a8c;
                v23 = (void *)(v22 + 982);
                *(uint16_u *)v23 = *(uint16_u *)v23 | 1;
                v24 = (void *)(v22 + 1142);
                *(uint8_t *)v24 = *(uint8_t *)v24 | 1;
                v25 = (void *)(v22 + 1302);
                *(uint8_t *)v25 = *(uint8_t *)v25 | 1;
                v26 = (void *)(v22 + 1462);
                *(uint8_t *)v26 = *(uint8_t *)v26 | 1;
            }
        } else {
            sub_141327fb0(a1, v8, 0, local_408, 0, 0, 0, 1);
        }
        v27 = local_440;
        if (v15 != 0) {
            v16 = (struct s_141d28d60_33 *)(sub_145e15300(*(uint64_u *)&local_438[8], &local_43c) + 4);
        }
        v16->f0x0_32 = v12;
        v16->f0x4_32 = v27;
        sub_144de1380(local_8e);
    }
    if ((uint8_t)sub_144f862d0() != 0) {
        if ((uint8_t)sub_14243d260() == 0) {
            sub_14242fbf0(0);
        }
    }
    return;
}
