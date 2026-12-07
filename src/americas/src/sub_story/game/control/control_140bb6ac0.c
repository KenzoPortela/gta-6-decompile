#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bb6ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140065ec0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/control/control_14044f1f0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/camera/camera_1406c3940.h"
#include "americas/src/sub_story/game/audio/audio_1407a4e40.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/scene/scene_144db7bf0.h"
#include "americas/src/sub_story/game/camera/camera_144e74840.h"
#include "americas/src/sub_story/game/camera/camera_144e74850.h"
#include "americas/src/sub_story/game/peds/peds_145406d30.h"
#include "americas/src/sub_story/game/control/control_14548a390.h"

int8_t sub_140bb6ac0(void)
{
    sub_140bb6ad0();
    return 1;
}

void sub_140bb6ad0(void)
{
    uint128_t v1, v2, v5, v6, v7, v10, v13;
    void *v3;
    float v4, v9, v12;
    struct s_140bb6ad0_32 *v8;
    uint32_t v11;
    uint128_t local_48;
    uint128_t local_38;

    if (*(float_u *)&g_14ab4a3b0 > 0.0f) {
        v1 = *(uint128_u *)&g_14ab48d68;
        v2 = *(uint32_u *)&g_14ab48d64;
        v3 = (void *)&g_14ab48dc4;
        v4 = *(float_u *)&g_14ab48d70;
        v5 = v_shuffle32x4(v_shuffle32x4(insert128(v2, (uint64_t)v1, 64, 64), v1, 0, 2, 5, 7), v2, 0, 1, 2, 4);
    } else {
        v6 = *(uint128_u *)&g_14ab48d44;
        v7 = *(uint32_u *)&g_14ab48d40;
        v3 = (void *)&g_14ab48db4;
        v4 = *(float_u *)&g_14ab48d4c;
        v5 = v_shuffle32x4(v_shuffle32x4(insert128(v7, (uint64_t)v6, 64, 64), v6, 0, 2, 5, 7), v7, 0, 1, 2, 4);
    }
    v8 = *(ptr_u *)&g_14ab7f990;
    if (__builtin_expect(!!(v8->f0x18d_8 != 1 || v8->f0x18f_8 != 0), 1)) {
        v9 = 1.0f;
    } else {
        v9 = v8->f0x194_f32;
    }
    v10 = *(uint128_t *)&g_14ab4a370;
    v11 = *(uint32_u *)v3;
    if (*(uint8_t *)&g_14ab5cdb3 == 1) {
        *(uint8_t *)&g_14ab5cdb3 = 0;
        v12 = 0.0f;
    } else {
        v12 = v4 * *(float_u *)&g_14ab4a390 * f32_max_x86(v9, 0.01f);
        if (__builtin_expect(!!(1e-6f > v12), 0)) {
            v12 = 0.0f;
        } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v5, u128(0x358637bd358637bd, 0x358637bd358637bd))) & 7) == 0) {
            v12 = 0.0f;
        }
    }
    local_38 = v5;
    local_48 = 0;
    v13 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_14548a390(&g_1498e6450, 8, 64, &local_48, &local_38, v12);
    *(uint128_t *)&g_1498e6470 = v13;
    *(uint32_u *)&g_1498e67f0 = v11;
    sub_140bb6c60();
    *(uint64_u *)&g_1498e6b80 = 0x3f8000003f800000;
    *(uint64_u *)((void *)&g_1498e6b80 + 8) = 0x3f8000003f800000;
    sub_140bb6d20(); return;
}

void sub_140bb6c60(void)
{
    float v1, v4;
    uint64_t v2, v5, v6;
    struct s_140bb6c60_32 *v3;
    uint8_t local_28[16];

    sub_144da3570(local_28);
    if (__builtin_expect(!!((uint8_t)sub_144da3550(*(uint64_u *)&local_28[8]) == 0), 1)) {
        return;
    }
    if (*(uint64_u *)&g_146b52058 == 0) {
        return;
    }
    sub_140004b40(&g_1487ba8c8);
    v1 = *(float_u *)&g_1498e6494;
    v2 = sub_144db8060();
    v3 = *(ptr_u *)&g_146b52058;
    if ((uint8_t)v2 == 0) {
        if (v3->f0x0_8 != 1) {
            v4 = v1;
        } else {
            v4 = as_f32(v3->f0x4_32);
        }
        if (v3->f0x8_8 != 0) {
            v5 = 12;
            v4 = v4 * *(float_u *)((void *)v3 + v5);
        }
    } else {
        if (v3->f0x10_8 != 1) {
            v4 = v1;
        } else {
            v4 = as_f32(v3->f0x14_32);
        }
        if (__builtin_expect(!!(v3->f0x18_8 == 1), 0)) {
            v6 = 28;
            v4 = v4 * *(float_u *)((void *)v3 + v6);
        }
    }
    if (v4 != v1) {
        *(float_u *)&g_1498e6494 = v4;
    }
    sub_144d9dab0(&g_1487ba8c8);
    return;
}

void sub_140bb6d20(void)
{
    uint64_t v1, v13;
    struct s_140bb6d20_32 *v2;
    uint32_t v3, v8, v9, v12;
    uint128_t v4;
    uint8_t v5, v6;
    struct s_140bb6d20_33 *v7;
    float v10, v11, v14, v15, v16;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = (struct s_140bb6d20_32 *)sub_144e74850();
    v3 = v2->f0x258_32;
    if (((v3 == 3) | v2->f0x25e_8) == 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_145406d30)(v2,   &v4);
        v5 = 1;
        v6 = (v3 & 0xfffffffd) == 0;
    } else {
        v5 = 0;
        v6 = 0;
        v4 = 0;
    }
    v7 = (struct s_140bb6d20_33 *)sub_144e74840();
    v8 = v7->f0x258_32;
    if (((v8 == 3) | v7->f0x25e_8) == 0 && v5 == 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_145406d30)(v7,   &v4);
        v5 = 1;
        v6 = (v8 & 0xfffffffd) == 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_14895e224 != v5), 0)) {
        v9 = *(uint32_u *)&g_14895e218;
        *(uint64_u *)&g_14895e230 = v1;
        *(uint32_u *)&g_14895e220 = v9;
    }
    if ((uint8_t)sub_144dacd70() != 0) {
        *(uint32_u *)&g_14895e220 = v4;
        v10 = as_f32((uint32_t)v4);
    } else {
        v10 = *(float_u *)&g_14895e218;
    }
    if (v10 > 0.0f && v5 == 0 && *(uint8_t *)&g_14895e228 != 1) {
        v11 = -0.001f;
    } else {
        if (!(1.0f > v10) || v5 == 0 || v6 != 0) {
            v12 = v4;
            goto L_b9;
        }
        v11 = 0.001f;
    }
    v13 = v1 - *(uint64_u *)&g_14895e230;
    if ((int64_t)v13 < 0) {
        v14 = (float)(int64_t)(((uint32_t)v13 & 1) | (v13 >> 1));
        v15 = v14 + v14;
    } else {
        v15 = (float)(int64_t)v13;
    }
    v16 = f32_fma(v11, v15, *(float_u *)&g_14895e220);
    v12 = (uint32_t)~(int32_t)-(int32_t)(v16 < 0.0f) & as_u32(f32_min_x86(1.0f, v16));
L_b9:
    *(uint32_u *)&g_14895e218 = v12;
    *(uint8_t *)&g_14895e224 = v5;
    *(uint8_t *)&g_14895e228 = v6;
    return;
}
