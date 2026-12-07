#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14205ea00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404b6960.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/network/network_14079e3b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140b44ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/vfx/vfx_140ecb270.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eabc0.h"
#include "americas/src/sub_story/game/system/system_14146d650.h"
#include "americas/src/sub_story/game/vfx/vfx_14152d830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9120.h"
#include "americas/src/sub_story/game/camera/camera_142e478a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"

void sub_14205ea00(struct s_14205ea00_0 *a1, struct s_140b79f20_1 *a2, uint32_t a3, uint8_t a4)
{
    struct s_14205ea00_37 *v1;
    uint32_t v2, v3, v5;
    struct s_14205ea00_32 *v4;
    struct s_14205ea00_34 *v6;
    struct s_14062de50_0 *v7;
    uint128_t v8;
    uint64_t v9, v11, v12, v13, v14, v15;
    int32_t v10;
    struct s_140b79d70_0 *v16;
    struct s_14205ea00_33 *v17;
    uint64_t local_5c8;
    uint64_t local_5c0;
    uint8_t local_5b8[24];
    uint8_t local_5a0[8];
    uint8_t local_598[16];
    uint128_t local_588;
    uint8_t local_578[1312];

    if (a1 == NULL) {
        return;
    }
    if (a2 == NULL) {
        v1 = (struct s_14205ea00_37 *)sub_1451e6790(a1->f0x9c_32);
        if (v1 == NULL) {
            a2 = NULL;
        } else {
            a2 = (struct s_140b79f20_1 *)sub_14146d7d0(v1->f0x10_64);
        }
    }
    v2 = 0;
    do {
        v3 = a1->f0x9c_32;
        if (sub_144eb3780(v3) == 0) goto continue_b5;
        v4 = (struct s_14205ea00_32 *)sub_1410eabc0(v3, v2, 0, 0);
        if (v4 == NULL) goto continue_b5;
        v5 = v4->f0x9c_32;
        local_5c8 = (uint64_t)v4;
        v6 = (struct s_14205ea00_34 *)sub_144da10f0(v5);
        if (((uint32_t)a1->f0xfa_8 | 4) != 5) {
            if ((uint8_t)sub_144e52850(v5) == 0 && (*(uint32_u *)(local_5c8 + 232) & 0x380000) != 0x180000) {
                v7 = (struct s_14062de50_0 *)local_5c8;
                ((void * (*)(FD_ANYARGS))sub_14062de50)(v7,   &v8);
                if (*(float_u *)(sub_140b44ec0(v7) + 32) >= as_f32((uint32_t)v8)) {
                    if (v6 == NULL) {
                        v9 = *(uint64_u *)&g_146df5b88;
                        *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
                    } else if ((v6->f0x3c0_8 & 4) != 0) {
                        v10 = v6->f0x3b8_32;
                        if (v10 < 1) {
                            v11 = *(uint64_u *)&g_146df5b88;
                            *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
                        } else {
                            v12 = 0;
                            for (;;) {
                                if ((uint32_t)*(uint16_u *)((void *)v6 + (v12 << 2) + 850) << 16 == 0x20000) break;
                                v12 = v12 + 1;
                                if ((uint64_t)v10 == v12) {
                                    v13 = *(uint64_u *)&g_146df5b88;
                                    *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
                                    break;
                                }
                            }
                        }
                    } else {
                        v14 = *(uint64_u *)&g_146df5b88;
                        *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
                    }
                }
            }
        }
        v15 = a4 != 0 ? (uint64_t)0x200000000 : 1024;
        sub_140ecb270(local_578);
        local_5c0 = v15;
        v16 = (struct s_140b79d70_0 *)local_5c8;
        local_588 = *(uint128_t *)((void *)v16 + 112);
        sub_144dc3790(&local_588, local_5b8);
        *(uint32_u *)local_5a0 = 0;
        *(uint32_u *)&local_5a0[4] = a3;
        sub_1450e1440(local_598, 0);
        sub_14152d830(local_578, a2, v16, local_5a0, 0x461c3c00, local_5b8, 0, &local_5c0, 0, 0xffffffff00000000, 0, 0);
        sub_141ac9120(local_578, 0, 0);
        sub_1404b6960(local_578);
    continue_b5:
        v2 = v2 + 1;
    } while (v2 != 16);
    v17 = (struct s_14205ea00_33 *)sub_14079e3b0(a1->f0x9c_32);
    if (v17 != NULL && (v17->f0x11_8 & 1) != 0) {
        sub_142e478a0((void *)v17 + 88);
    }
    return;
}
