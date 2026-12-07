#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14207b0e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/peds/peds_140234420.h"
#include "americas/src/sub_story/game/network/network_1403db300.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7c210.h"
#include "americas/src/sub_story/game/physics/physics_141e09120.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16110.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14552d120.h"

void sub_14207b0e0(struct s_14207b0e0_0 *a1, struct s_14207b0e0_1 *a2, uint32_t a3)
{
    uint32_t v1, v4, v10, v15, v17, v22;
    uint64_t v2, v11, v13, v19, v28, v34;
    uint8_t v3, v23;
    struct s_14207b0e0_32 *v5;
    int32_t v6;
    struct s_14207b0e0_34 *v7;
    uint16_t v8;
    struct s_14207b0e0_35 *v9, *v12;
    void *v14;
    struct s_14207b0e0_36 *v16;
    struct s_14207b0e0_37 *v18;
    struct s_14207b0e0_38 *v20;
    struct s_14207b0e0_39 *v21;
    float v24, v25, v26, v27, v29, v30, v31, v32, v33;
    uint64_t local_40;

    v1 = a1->f0x0_32;
    v2 = sub_144e929d0(v1);
    if (v2 == 0) {
        return;
    }
    if ((*(uint8_t *)(v2 + 153) & 7) != 6) {
        return;
    }
    v3 = *(uint8_t *)(v2 + 660);
    a1->f0x10_32 = *(uint32_u *)(g_146164c70 + ((uint64_t)((*(uint8_t *)(v2 + 652) & 2) == 0) << 2));
    if (*(uint8_t *)&g_146d30fed == 0) {
        if ((uint8_t)sub_144f16110(v1) == 0) {
            a1->f0x10_f32 = a1->f0x10_f32 * 0.4f;
        }
    }
    v4 = a2->f0x9c_32;
    v5 = (struct s_14207b0e0_32 *)sub_144f855e0(v4);
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x24_32;
    if (v6 < 0) {
        return;
    }
    v7 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec8e0 + 144) + ((int64_t)v6 << 3));
    if (v7 == NULL) {
        return;
    }
    v8 = *(uint16_u *)&g_14928da78;
    if (v8 == 0) {
        return;
    }
    v9 = *(ptr_u *)&g_14928da70;
    v10 = v7->f0x64_32;
    v11 = v8;
    v12 = v9;
    do {
        v13 = v11 >> 1;
        v14 = (void *)v12 + v13 * 20;
        v15 = *(uint32_u *)v14;
        v11 = v15 >= v10 ? v13 : ~v13 + v11;
        v12 = (struct s_14207b0e0_35 *)(v15 < v10 ? (uint64_t)v14 + 20 : (uint64_t)v12);
    } while ((int64_t)v11 > 0);
    if ((uint64_t)v12 == (uint64_t)v9 + (uint64_t)v8 * 20 || v12->f0x0_32 != v10) {
        return;
    }
    v16 = (struct s_14207b0e0_36 *)sub_144eb3780(v4);
    if (v16 == NULL) {
        return;
    }
    v17 = (int8_t)v16->f0x40_8;
    if (v17 == a3) {
        return;
    }
    v18 = (struct s_14207b0e0_37 *)sub_144db6390((void *)v16 + 64, v17);
    if (v18 != NULL) {
        v19 = v18->f0x20_64;
        if (v19 != 0) goto L_b21;
    } else {
        v20 = (struct s_14207b0e0_38 *)sub_144dc1e80(v4);
        if (v20 == NULL) {
            return;
        }
        v21 = (struct s_14207b0e0_39 *)sub_14552d120(v20->f0xc4_32, v20->f0xc8_64, v17);
        if (v21 == NULL || v21->f0x50_32 == 0) {
            return;
        }
        v22 = v21->f0x74_32;
        if ((~v22 & 0x3fffff) != 0) {
            v19 = sub_144e929d0(v22);
            if (v19 != 0 && (*(uint8_t *)(v19 + 153) & 7) == 6) goto L_b21;
        }
    }
    sub_144e523e0(&local_40, a2->f0xf8_16);
    goto L_b22;
L_b21:
    v23 = *(uint8_t *)(v19 + 660);
    sub_144e523e0(&local_40, a2->f0xf8_16);
    if ((v23 & 4) == 0) {
        v24 = v12->f0xc_f32;
        v25 = v12->f0x10_f32;
        v26 = v25 + v24;
        if (1e-6f >= f32_max_x86(as_f32(as_u32(v26) ^ 0x80000000), v26)) {
            v27 = 0.0f;
            a1->f0x10_f32 = v27;
            return;
        }
        v28 = local_40;
        if (!(v24 > v26 * 1.1920929e-7f * (float)(int32_t)(((uint32_t)(v28 >> 32) + (uint32_t)v28 * 0x5cfaa7) & 0x7fffff))) {
            if ((v3 & 4) == 0) {
                return;
            }
            v29 = v24;
            v30 = v29 * a1->f0x10_f32;
            v27 = v30 / v26;
            a1->f0x10_f32 = v27;
            return;
        }
        if ((v3 & 4) != 0) {
            return;
        }
        v31 = v25;
        v30 = v31 * a1->f0x10_f32;
        v27 = v30 / v26;
        a1->f0x10_f32 = v27;
        return;
    }
L_b22:
    v32 = v12->f0x4_f32;
    v33 = v12->f0x8_f32;
    v26 = v33 + v32;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v26) ^ 0x80000000), v26)) {
        v27 = 0.0f;
        a1->f0x10_f32 = v27;
        return;
    }
    v34 = local_40;
    if (!(v32 > v26 * 1.1920929e-7f * (float)(int32_t)(((uint32_t)(v34 >> 32) + (uint32_t)v34 * 0x5cfaa7) & 0x7fffff))) {
        if ((v3 & 4) == 0) {
            v29 = v32;
            v30 = v29 * a1->f0x10_f32;
            v27 = v30 / v26;
            a1->f0x10_f32 = v27;
        }
    } else if ((v3 & 4) != 0) {
        v31 = v33;
        v30 = v31 * a1->f0x10_f32;
        v27 = v30 / v26;
        a1->f0x10_f32 = v27;
    }
    return;
}
