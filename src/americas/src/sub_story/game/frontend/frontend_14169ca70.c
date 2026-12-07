#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14169ca70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/physics/physics_140c09eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/frontend/frontend_142cce530.h"
#include "americas/src/sub_story/game/peds/peds_142d70550.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

void sub_14169ca70(struct s_14169ca70_0 *a1, struct s_14169ca70_1 *a2)
{
    struct s_14169ca70_32 *v1;
    uint32_t v2, v4, v5, v6, v10, v11;
    struct s_14169ca70_33 *v3;
    void *v7, *v9;
    uint64_t v8, v16, v17, v21, v22, v23;
    struct s_14169ca70_34 *v12;
    float v13, v14, v18, v19;
    bool v15, v20;
    uint32_t local_4bc;
    uint8_t local_4b8[12];
    uint8_t local_478[64];
    uint32_t local_438;
    uint8_t local_2b0[36];
    uint8_t local_1d8[148];
    uint8_t local_50[24];

    v1 = (struct s_14169ca70_32 *)a2->f0x108_64;
    v2 = v1->f0x0_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    v6 = ~v5 & v3->f0x30_32;
    if (v6 != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = v4 * v3->f0x8_32;
    sub_145071840(local_478);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 21))(a1, a2, local_478, v6)   == 0) {
        return;
    }
    if ((uint8_t)sub_145311e80(local_478) == 0) {
        return;
    }
    v9 = v7 + v8;
    sub_1452a2590(local_1d8);
    v10 = a1->f0x8_32;
    *(uint32_u *)&local_1d8[144] = v10;
    sub_140fc3930(local_1d8, local_478);
    if (v10 == 0 || v10 == 0xe4df46d5) {
        v11 = a1->f0xc_32;
        if (v11 != 0) {
            v12 = (struct s_14169ca70_34 *)sub_142d71ee0(v9, v11);
            if (v12 != NULL) {
                sub_140c0d070(&local_438, v9, v12->f0x5c_32);
                *(uint32_u *)&local_1d8[144] = local_438;
            }
        }
    }
    sub_140ba58a0(local_4b8, (void *)a1 + 40);
    v13 = a1->f0x1c_f32;
    v14 = a1->f0x20_f32;
    v15 = f32_unordered(v13, 0.0f);
    if (f32_lessgreater(v13, 0.0f) || v15 || v14 != 0.0f) {
        if (!(v13 >= v14)) {
            v16 = *(uint64_u *)&g_146df5b88;
            v17 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
            *(uint64_u *)&g_146df5b88 = v17;
            v13 = f32_fma((float)(int32_t)((uint32_t)v17 & 0x7fff), (v14 - v13) * 3.051851e-5f, v13);
        }
        *(uint32_u *)&local_4b8[4] = f32_to_i64_trunc(v13 * 1000.0f);
    }
    v18 = a1->f0x14_f32;
    v19 = a1->f0x18_f32;
    v20 = f32_unordered(v18, 0.0f);
    if (f32_lessgreater(v18, 0.0f) || v20 || v19 != 0.0f) {
        if (!(v18 >= v19)) {
            v21 = *(uint64_u *)&g_146df5b88;
            v22 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
            *(uint64_u *)&g_146df5b88 = v22;
            v18 = f32_fma((float)(int32_t)((uint32_t)v22 & 0x7fff), (v19 - v18) * 3.051851e-5f, v18);
        }
        *(uint32_u *)&local_4b8[8] = f32_to_i64_trunc(v18 * 1000.0f);
    }
    sub_140ba5e90(&local_438, a1->f0x5d_8, a1->f0x60_32, local_4b8, local_1d8, 1, 0);
    if (a1->f0x5c_8 == 0) {
        if (*(uint32_u *)&local_2b0[32] != -1) {
            local_4bc = 0xffffffff;
            v23 = (uint64_t)&local_4bc;
            goto L_b30;
        }
    }
    v23 = sub_142cce530(v1, a1->f0x10_32, f32_to_i64_trunc(a1->f0x24_f32 * 1000.0f));
    if (v23 != 0) {
    L_b30:
        sub_1452a2530(v9, v23, &local_438, 1);
    }
    sub_1452a2430(local_2b0);
    sub_1452a2430(local_50);
    return;
}
