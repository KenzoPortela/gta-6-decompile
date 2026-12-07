#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c38a70.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14002cac0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1401016a0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc70.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"

int32_t class_1463b57f0::vf72()
{
    struct s_145c38a70_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_145c38a70_32 *)sub_14134d010(((void *)(this->f0x2298_64)));
    if (v1 != NULL && (v1->f0x3b6_8 & 0x40) != 0) {
        v2 = sub_14134d000(this);
        v3 = ((uint64_t)(sub_14134cfa0(((struct class_1463b5c60 *)(this)), 1)));
        if (v2 == v3) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
    }
    return ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf72();
}

int32_t class_1463b4f30::vf72()
{
    uint64_t rsi;
    struct s_145c38ad0_32 *v1;
    uint32_t v2, v6, v8, v12;
    uint64_t v3, v9;
    void *v4;
    float v5;
    struct s_145c38ad0_36 *v7;
    struct s_145c38ad0_33 *v10;
    struct s_145c38ad0_34 *v11;
    int32_t v13;
    struct s_145c38ad0_35 *v14;
    struct s_145026220_0 *v15;
    v256_t v16;
    uint128_t v17, v18, v19, v20, v21;
    uint8_t local_d8[64];
    uint8_t local_98[64];

    v1 = (struct s_145c38ad0_32 *)this->f0x2298_64;
    if ((this->f0x1d_8 & 0x40) != 0) {
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if (v1 == NULL) {
            return v2;
        }
        v3 = VCALL(v1, 5)(v1);
        if ((uint8_t)sub_14138dc70((uint32_t)v3) == 0) {
            return v2;
        }
        if ((v1->f0x329_8 & 1) == 0) {
            return v2;
        }
    } else if (v1 == NULL) {
    L_b3:
        return 0;
    }
    if ((v1->f0x14e_8 & 4) == 0) {
        return 0;
    }
    v4 = (void *)sub_14134d000(this);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v1->f0x2e0_f32;
    if (!(v5 >= 0.0f)) {
        return 0;
    }
    v6 = v1->f0x2c_32;
    if (v6 == 0) {
        v7 = (struct s_145c38ad0_36 *)this->f0x2238_64;
        if (v7 == NULL) {
            return 0;
        }
        v8 = v7->f0x40_32;
        if (v8 == 0) {
            return 0;
        }
        v9 = v8;
    } else {
        v9 = v6;
    }
    v10 = ((struct s_14024ba00_35 *)(*(ptr_u *)&g_14ab7f650));
    v11 = (struct s_145c38ad0_34 *)sub_1400ff260(((struct s_1400262f0_0 *)(v10->f0x28_64)), v10->f0x30_16, v9);
    if (v11 == NULL) {
        return 0;
    }
    v12 = v11->f0x10_32;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 81))(v4, __noarg, v9)   == 0) {
        return 0;
    }
    sub_14006e840(((struct class_146699e40 *)(VCALL(v4, 21)(v4))), ((struct s_14002cac0_1 *)(local_d8)), v12);
    if (*(uint8_t *)local_d8 == 0) {
        return 0;
    }
    v13 = *(uint32_u *)&local_d8[4];
    if (v13 < 0) {
        return 0;
    }
    v14 = (struct s_145c38ad0_35 *)VCALL(v4, 82)(v4);
    v15 = (struct s_145026220_0 *)VCALL(v4, 21)(v4);
    if (((v15 == NULL) | (v14 == NULL)) != 0) {
        return 0;
    }
    sub_14002cac0(v14, ((struct s_14002cac0_1 *)(local_d8)), v12);
    if (*(uint8_t *)local_d8 != 1) goto L_b3;
    *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    v16 = *(v256_u *)(((char *)(v4)) + 64);
    *(v256_u *)&local_98[16] = *(v256_u *)(((char *)(v4)) + 80);
    *(v256_u *)local_98 = v16;
    v17 = *(uint128_t *)(((char *)(v4)) + 112);
    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_98[48] = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
    sub_1401016a0(((void *)(v14->f0x28_64)), ((void *)(v14->f0x38_64)), (uint32_t)v13, local_98, ((uint64_t)(local_d8)));
    v19 = *(uint128_t *)&local_d8[48];
    sub_145026220(v15, (uint32_t)v13, local_d8);
    v20 = v_fsub32x4(v19, *(uint128_u *)&local_d8[48]);
    v21 = v_fmul32x4(v20, v20);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > v5 * v5)) goto L_b3;
    return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
}
