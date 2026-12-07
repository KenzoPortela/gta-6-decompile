#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1414d57d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce46e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4870.h"
#include "americas/src/sub_story/game/network/network_1412e9bb0.h"
#include "americas/src/sub_story/game/scene/scene_141844080.h"
#include "americas/src/sub_story/game/audio/audio_143609ac0.h"
#include "americas/src/sub_story/game/animation/animation_143685220.h"
#include "americas/src/sub_story/game/camera/camera_143839ec0.h"
#include "americas/src/sub_story/game/network/network_14498e4d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_1450e1b40.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1414d57d0(struct s_1414d57d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v6, v13, v17, v20, v21, v31;
    void *v2, *v4, *v9, *v12, *v19, *v30, *v32;
    uint64_t v5, v11, v14, v18, v22, v27, v29;
    struct s_140217690_1 *v7;
    struct s_1414d57d0_33 *v8;
    struct s_1414d57d0_34 *v10;
    struct s_1414d57d0_35 *v15;
    struct class_146600350 *v16;
    struct s_1414d57d0_36 *v23;
    struct s_1414d57d0_37 *v24;
    uint16_t v25;
    struct s_1414d57d0_38 *v26, *v28;
    uint8_t local_1a0[40];
    uint8_t local_178[16];
    uint8_t local_168[32];
    uint8_t local_148[258];

    if (a2 - 4 < 0xfffffffe) {
        return;
    }
    v1 = a1->f0x294_32;
    v2 = (void *)(a1->f0x298_64 + 16);
    v3 = v1;
    while (v3 != 0) {
        v4 = v2 - 16;
        if (*(uint32_u *)v4 == 0) goto continue_b7;
        *(uint32_u *)v4 = 0;
        *(uint32_u *)(v2 - 4) = 0;
        v5 = *(uint64_u *)v2;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)(v2 - 8) = 0;
        *(uint64_u *)v2 = 0;
        v6 = a1->f0x294_32 - 1;
        a1->f0x294_32 = v6;
        v3 = v6;
    continue_b7:
        v2 = v2 + 24;
    }
    a1->f0x2a4_32 = 0;
    v7 = (struct s_140217690_1 *)a1->f0x398_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_1414d57d0_33 *)a1->f0xa8_64;
    if (v8 == NULL) {
        return;
    }
    if ((uint32_t)sub_140217690(v8->f0x9c_32, v7) == -1) {
        return;
    }
    v9 = *(ptr_u *)&g_149fefb28;
    if (v9 == NULL) {
        if (*(int32_u *)&g_149fefb20 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            v10 = (struct s_1414d57d0_34 *)&g_149fefb10;
        } else {
            sub_1455db8cc(&g_149fefb20);
            if (*(uint32_u *)&g_149fefb20 != -1) {
                v10 = (struct s_1414d57d0_34 *)&g_149fefb10;
            } else {
                *(uint128_u *)&g_149fefb10 = 0;
                atexit(sub_143609ac0);
                sub_1455db934(&g_149fefb20);
                v10 = (struct s_1414d57d0_34 *)&g_149fefb10;
            }
        }
    } else {
        v10 = v9 + 16;
    }
    *(uint16_u *)local_148 = 0;
    *(uint8_t *)&local_148[2] = 1;
    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_148[72] = 0;
    *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_148[112] = 0;
    *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_148, 0, a1->f0x398_64);
    sub_144ed0120(local_148, 1, a1->f0xa8_64);
    if (v10->f0x4_32 != 0) {
        v11 = 0;
        do {
            v12 = *(ptr_u *)&g_14ab83ec0;
            v13 = *(uint32_u *)(v10->f0x8_64 + (v11 << 2));
            if (((v12 == NULL) | (v13 == 0)) != 0) goto continue_b25;
            v14 = (uint64_t)v12 + v13 + 16;
            v15 = *(ptr_u *)v14;
            v16 = (struct class_146600350 *)v15->f0x10_64;
            if (v16 != NULL) {
                if ((uint8_t)sub_14519fae0(v16, local_148) == 0) goto continue_b25;
                v15 = *(ptr_u *)v14;
            }
            v17 = a1->f0x2a4_32;
            if (v17 != a1->f0x2a0_32) {
                v18 = v17;
                v19 = (void *)a1->f0x2a8_64;
            } else {
                v20 = (v17 < 2 ? 1 : v17 >> 1) + v17;
                v19 = (void *)sub_144d9c140(4, (uint64_t)v20 << 2);
                v21 = a1->f0x2a4_32;
                if (v21 != 0) {
                    memcpy(v19, a1->f0x2a8_64, (uint64_t)v21 << 2);
                }
                v22 = a1->f0x2a8_64;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                a1->f0x2a8_64 = (uint64_t)v19;
                a1->f0x2a0_32 = v20;
                v18 = a1->f0x2a4_32;
            }
            a1->f0x2a4_32 = v18 + 1;
            *(uint32_u *)(v19 + ((uint64_t)(uint32_t)v18 << 2)) = v15->f0x8_32;
        continue_b25:
            v11 = v11 + 1;
        } while (v11 < v10->f0x4_32);
    }
    *(uint64_u *)local_1a0 = 8;
    sub_143839ec0(local_1a0, a1->f0x398_64, a1->f0xa8_64);
    v23 = (struct s_1414d57d0_36 *)sub_1450e1b40(a1->f0x398_64, a1->f0xa8_64, a2);
    if (v23 == NULL) {
        return;
    }
    *(uint32_u *)&local_1a0[8] = v23->f0x20_32;
    sub_141844080(v23->f0x10_64, local_168, a2);
    *(uint32_u *)&local_1a0[12] = *(uint32_u *)local_168;
    v24 = *(ptr_u *)&g_14a952388;
    *(uint64_u *)&local_1a0[24] = 0xe4df46d5e4df46d5;
    *(uint64_u *)&local_1a0[32] = 0xe4df46d5e4df46d5;
    v25 = v24->f0x88_16;
    if (v25 == 0) {
        return;
    }
    v26 = (struct s_1414d57d0_38 *)v24->f0x80_64;
    v27 = v25;
    v28 = v26;
    do {
        v29 = v27 >> 1;
        v30 = (void *)v28 + (v29 << 4);
        v31 = *(uint32_u *)v30;
        v27 = v31 > 0x1a10b2a0 ? v29 : ~v29 + v27;
        v28 = (struct s_1414d57d0_38 *)(v31 < 0x1a10b2a1 ? (uint64_t)v30 + 16 : (uint64_t)v28);
    } while ((int64_t)v27 > 0);
    if ((uint64_t)v28 != (uint64_t)v26 + ((uint32_t)v25 << 4) && v28->f0x0_32 == 0x1a10b2a1) {
        v32 = (void *)v28->f0x8_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v32, 5))(v32, 0xb80c9200, v27, v29)   != 0) {
            *(ptr_u *)local_168 = local_178;
            *(ptr_u *)&local_168[8] = (void *)sub_14498e4d0;
            *(ptr_u *)&local_168[16] = (void *)sub_1408d04c0;
            *(ptr_u *)local_178 = a1;
            *(ptr_u *)&local_178[8] = local_1a0;
            *(ptr_u *)&local_168[24] = (void *)sub_140004380;
            sub_143685a90(v32, local_1a0, local_168);
        }
    }
    return;
}
