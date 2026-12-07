#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1421154c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_1400fc330.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/audio/audio_140879e70.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefde0.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/network/network_1452c83e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f6e20.h"

void class_146336d60__vf6(uint64_t a1, struct s_1421154c0_1 *a2, struct s_1421154c0_2 *a3)
{
    struct s_1421154c0_32 *v1;
    uint64_t v2, v3, v4, v11, v14, v19, v20;
    struct s_1452f6e20_2 *v5;
    float v6;
    struct s_1421154c0_33 *v7;
    uint32_t v8, v10, v15, v17, v23;
    uint8_t v9;
    struct s_1421154c0_35 *v12;
    struct s_1421154c0_36 *v13;
    struct s_1421154c0_37 *v16;
    void *v18;
    int32_t v21, v22;
    uint32_t local_8c;
    uint8_t local_88[48];

    v1 = (struct s_1421154c0_32 *)a2->f0x18_64;
    if (v1->f0x30_8 != 2) {
        return;
    }
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    v4 = a2->f0x28_64;
    v5 = (struct s_1452f6e20_2 *)a2->f0x20_64;
    *(uint128_t *)local_88 = 0;
    *(uint32_u *)&local_88[16] = 0;
    *(uint128_u *)&local_88[24] = 0;
    *(uint64_u *)&local_88[40] = 0;
    sub_1452f6e20(local_88, v2, v5, v4, v3);
    v6 = *(float_u *)sub_144fb42c0(&g_149e496f8, local_88);
    if (v6 == 0.0f || v6 > a3->f0x8_f32) {
        return;
    }
    if (a3->f0x4_f32 >= v6) {
        return;
    }
    v7 = *(ptr_u *)sub_145105480(a2);
    v8 = *(uint32_u *)(v7->f0x10_64 + 28);
    local_8c = v8;
    if (v8 == 0) {
        return;
    }
    v9 = v7->f0x18_32;
    v10 = local_8c;
    for (;;) {
        if ((v9 & 1) != 0) break;
        if (v10 == 1) {
            return;
        }
        v10 = v10 - 1;
    }
    v11 = 0;
    do {
        v12 = (struct s_1421154c0_35 *)sub_1452c83e0(v7, (uint32_t)v11);
        v13 = (struct s_1421154c0_36 *)sub_144e258f0(v1);
        if (((v13 == NULL) | (v12 == NULL)) == 0) {
            v14 = sub_140879e70(v13, v12->f0x4_32);
            if ((uint16_t)v14 != 0xffff) goto L_b14;
        }
        v15 = v1->f0x9c_32;
        if ((uint8_t)sub_144fefde0(v15) != 0) {
            v16 = (struct s_1421154c0_37 *)sub_144e525d0(v15);
            if (v16->f0x92_8 != 1) goto L_b23;
            v17 = v16->f0x1c_32;
            if (v17 == 0) goto L_b23;
            v18 = (void *)v16->f0x20_64;
            v19 = (uint64_t)v17 << 3;
            v20 = 0;
            for (;;) {
                v13 = *(ptr_u *)*(uint64_u *)(v18 + v20);
                if (v13 == NULL) goto continue_b22;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 22))(v13)   != 0) {
                    v14 = sub_140879e70(v13, v12->f0x4_32);
                    if ((uint16_t)v14 != 0xffff) break;
                }
            continue_b22:
                v20 = v20 + 8;
                if (v19 == v20) goto L_b23;
            }
        L_b14:
            sub_142690870(v13, (uint32_t)v14, -1.0f, 0xffffffff00000000, 0, 0);
        }
    L_b23:
        v21 = (uint32_t)v11 + 1;
        v22 = *(uint32_u *)(v7->f0x10_64 + 28);
        if (v21 >= v22) {
            v11 = (uint32_t)v21;
            continue;
        }
        v11 = (uint32_t)v21;
        while ((int32_t)(v11 - 1) > 30 || !((*(uint32_u *)((void *)v7 + ((uint64_t)((uint32_t)v11 >> 5) << 2) + 24) >> ((uint32_t)v11 & 0x1f)) & 1)) {
            v23 = (uint32_t)v11 + 1;
            if ((uint32_t)v22 == v23) {
                v11 = (uint32_t)v22;
                break;
            }
            v11 = v23;
        }
    } while ((uint32_t)v11 != local_8c);
    return;
}
