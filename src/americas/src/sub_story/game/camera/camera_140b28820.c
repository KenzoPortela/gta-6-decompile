#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b28820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140668840.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a957f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a95830.h"
#include "americas/src/sub_story/game/audio/audio_1411c1420.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140b28820(void)
{
    struct s_140b28880_0 *v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    sub_140b28880(v1);
    sub_1452d22e0(v1, 9);
    sub_144fa7ab0(v1); return;
}

void sub_140b28880(struct s_140b28880_0 *a1)
{
    float v1, v17, v18, v21, v37;
    uint64_t v2, v15, v41, v42;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v20, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v38;
    uint32_t v16, v22, v34, v36;
    int32_t v19;
    uint8_t v33, v35;
    uint16_t v39, v40;
    uint8_t local_d8[32];
    uint128_t local_98;
    uint128_t local_88;
    uint64_t local_78;
    uint8_t local_68[60];

    if (*(uint8_t *)&g_148617b75 == 1) {
        v1 = *(float_u *)&g_14ab4a9fc;
        *(float_u *)&g_148617c70 = v1;
        *(float_u *)&g_148617ca0 = v1 + *(float_u *)&g_14ab4aa00;
        *(uint32_u *)&g_148617ca4 = (uint32_t)sub_140a957f0();
        sub_1450cd380(&local_78);
        v2 = *(uint64_u *)&g_14ab4aa04;
        v3 = *(uint32_u *)&g_14ab4aa2c;
        v4 = *(uint32_u *)&g_14ab4aa44;
        v5 = *(uint32_u *)&g_14ab4aa54;
        *(uint64_u *)&g_148617ca8 = local_78;
        v6 = *(uint128_u *)&g_14ab4aa88;
        *(uint32_u *)&g_148617c58 = *(uint32_u *)&g_14ab4aa10;
        *(uint64_u *)&g_148617c50 = v2;
        *(uint32_u *)&g_148617d28 = *(uint32_u *)&g_14ab4aa0c;
        *(uint64_u *)&g_148617b88 = *(uint64_u *)&g_14ab4aa1c;
        *(uint32_u *)&g_148617c80 = *(uint32_u *)&g_14ab4aa24;
        v7 = *(uint128_t *)&g_14ab4aa30;
        *(uint32_u *)&g_148617c90 = (uint32_t)(v7 >> 64);
        v8 = *(uint32_u *)&g_14ab4aa18;
        v9 = *(uint128_u *)&g_14ab4aa48;
        *(uint128_t *)&g_148617ba0 = v_shuffle32x4(v_shuffle32x4(insert128(v3, (uint64_t)v7, 64, 64), v7, 0, 2, 5, 7), v3, 0, 1, 2, 4);
        *(uint32_u *)&g_148617b94 = *(uint32_u *)&g_14ab4aa28;
        v10 = *(uint128_u *)&g_14ab4aa3c;
        *(uint128_t *)&g_148617bc0 = v_shuffle32x4(v_shuffle32x4(insert128(v_shuffle32x4(v4, v4, 0, 0, 0, 0), (uint64_t)v9, 64, 64), v9, 0, 2, 5, 7), v10, 0, 1, 2, 6);
        v11 = *(uint128_u *)&g_14ab4aa58;
        *(uint32_u *)&g_148617bb4 = (uint32_t)(v10 >> 32);
        *(uint128_t *)&g_148617be0 = v_shuffle32x4(v_shuffle32x4(insert128(v_shuffle32x4(v5, v5, 0, 0, 0, 0), (uint64_t)v11, 64, 64), v11, 0, 2, 5, 7), v9, 0, 1, 2, 7);
        *(uint32_u *)&g_148617bd4 = (uint32_t)(v9 >> 64);
        v12 = *(uint128_u *)&g_14ab4aa64;
        *(uint128_u *)&g_148617cbc = insert128(v_shuffle32x4(v10, v11, 0, 6, -1, -1), (uint64_t)v12, 64, 64);
        *(uint64_u *)&g_148617ccc = (uint64_t)(v12 >> 64);
        v13 = *(uint128_u *)&g_14ab4aa7c;
        v14 = *(uint32_u *)&g_14ab4aa78;
        v15 = *(uint64_u *)&g_14ab4aa9c;
        v16 = *(uint32_u *)&g_14ab4aa74;
        *(uint128_t *)&g_148617c00 = v_shuffle32x4(v_shuffle32x4(insert128(v14, (uint64_t)v13, 64, 64), v13, 0, 2, 5, 7), v14, 0, 1, 2, 4);
        *(uint64_u *)&g_148617d10 = v15;
        *(uint32_u *)&g_148617bf4 = v16;
        v17 = 0.001f * *(float_u *)&g_14ab4aa94;
        *(uint128_u *)&g_148617b78 = v_shuffle32x4(v_shuffle32x4(v_shuffle64x2(v6, *(uint128_u *)&g_14ab4aa84, 0, 2), v6, 2, 0, 5, 7), v8, 0, 1, 2, 4);
        v18 = f32_fma(0.001f, *(float_u *)&g_14ab4aa98, v17);
        *(float_u *)&g_148617d18 = v17;
        *(float_u *)&g_148617d1c = v18;
        *(uint32_u *)&g_148617d00 = (uint32_t)(v6 >> 64);
        sub_140b28e40(local_d8);
        *(uint32_u *)&g_148617d04 = *(uint32_u *)local_d8;
        sub_140b28e40(local_d8);
        *(uint32_u *)&g_148617d08 = *(uint32_u *)&local_d8[4];
        sub_140b28e40(local_d8);
        v19 = *(uint8_t *)&g_148617dba;
        *(uint32_u *)&g_148617d0c = *(uint32_u *)&local_d8[8];
        *(float_u *)&g_148617d20 = (float)v19;
        *(uint32_u *)&g_148617d24 = *(uint32_u *)&g_14ab4aaa4;
        ((void (*)(FD_ANYARGS))sub_140a95830)(  &v20);
        v21 = *(float_u *)&g_148617d1c;
        *(uint64_u *)&g_148617d30 = v_fdiv32x4(0x3a83126f3f800000, v_shuffle32x4(*(uint128_t *)&g_148617d00, (uint128_t)as_u32(v21), 0, 4, 2, 3));
        *(float_u *)&g_148617d38 = as_f32((uint32_t)v20) / (v21 * -1000.0f) - *(float_u *)&g_148617d18 / v21;
    }
    v22 = *(uint32_u *)&g_148617b8c;
    v23 = (uint128_t)as_u32(*(float_u *)&g_148617b94 * *(float_u *)&g_148617b90);
    v24 = v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)&g_148617ba0);
    *(uint64_u *)&g_148617c84 = v24;
    *(uint32_u *)&g_148617c8c = (uint32_t)(v24 >> 64);
    v25 = (uint128_t)as_u32(*(float_u *)&g_148617bb4 * *(float_u *)&g_148617bb0);
    v26 = v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)&g_148617bc0);
    *(uint64_u *)&g_148617c94 = v26;
    *(uint32_u *)&g_148617c9c = (uint32_t)(v26 >> 64);
    v27 = (uint128_t)as_u32(*(float_u *)&g_148617bd4 * *(float_u *)&g_148617bd0);
    v28 = v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)&g_148617be0);
    *(uint64_u *)&g_148617cb0 = v28;
    *(uint32_u *)&g_148617cb8 = (uint32_t)(v28 >> 64);
    v29 = (uint128_t)as_u32(*(float_u *)&g_148617bf4 * *(float_u *)&g_148617bf0);
    v30 = v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)&g_148617c00);
    *(uint64_u *)&g_148617cd4 = v30;
    *(uint32_u *)&g_148617cdc = (uint32_t)(v30 >> 64);
    *(float_u *)&g_148617c60 = *(float_u *)&g_148617b88 * -0.0027777778f;
    *(uint32_u *)&g_148617c5c = v22;
    sub_140668bb0(&local_88);
    v31 = local_88;
    *(uint64_u *)&g_148617ce0 = v31;
    *(uint32_u *)&g_148617ce8 = (uint32_t)(v31 >> 64);
    sub_1411c1420(&local_98);
    v32 = local_98;
    v33 = *(uint8_t *)&g_148617b71;
    *(uint64_u *)&g_148617cf0 = v32;
    *(uint32_u *)&g_148617cf8 = (uint32_t)(v32 >> 64);
    if (v33 != 0) {
        v34 = 0x3f800000;
    } else {
        v34 = 0;
    }
    v35 = *(uint8_t *)&g_148617b72;
    *(uint32_u *)&g_148617cec = v34;
    if (__builtin_expect(!!(v35 != 0), 1)) {
        v36 = 0x3f800000;
    } else {
        v36 = 0;
    }
    v37 = *(float_u *)&g_148617b84;
    *(uint32_u *)&g_148617cfc = v36;
    v38 = sub_140b28e60();
    v39 = *(uint16_u *)&g_148617c22;
    *(float_u *)&g_148617c64 = as_f32((uint32_t)v38) * v37;
    if ((uint16_t)(v39 - 1) < *(uint16_u *)&g_14a943ab8) {
        a1->f0x121a4_8 = 1;
        *(uint32_u *)local_d8 = 0xffffffff;
        *(uint16_u *)&local_d8[4] = 0xffff;
        sub_144dbce00(a1, 0, &g_148617c10, local_d8, 281);
    }
    a1->f0x121a4_8 = 1;
    *(uint32_u *)local_d8 = 1;
    *(ptr_u *)&local_d8[8] = (void *)&g_148617c50;
    *(uint64_u *)&local_d8[16] = 240;
    *(uint32_u *)local_68 = 0;
    *(ptr_u *)&local_68[8] = (void *)&g_148617c10;
    *(uint64_u *)&local_68[16] = 0;
    *(uint128_u *)&local_68[32] = 0;
    *(uint128_u *)&local_68[44] = 0;
    *(uint64_u *)&local_d8[24] = 0;
    *(uint64_u *)&local_68[24] = 0xffffffffffffffff;
    sub_1452dd400(a1, local_68, local_d8);
    if ((uint16_t)((uint32_t)*(uint16_u *)&g_148617c22 - 1) < *(uint16_u *)&g_14a943ab8) {
        a1->f0x121a4_8 = 1;
        *(uint32_u *)local_d8 = 0xffffffff;
        *(uint16_u *)&local_d8[4] = 0xffff;
        sub_144dbce00(a1, 0, &g_148617c10, local_d8, 263);
    }
    v40 = *(uint16_u *)&g_148617d92;
    if (v40 != 0) {
        v41 = (uint32_t)v40 >> 2;
        v42 = (uint64_t)a1 + (v41 << 3) + 0x5540;
        if (*(uint64_u *)v42 != (uint64_t)&g_148617c10) {
            *(ptr_u *)v42 = (void *)&g_148617c10;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v40 & 3));
            sub_144da8e20(a1, v40, 0);
            *(uint16_u *)((void *)a1 + (v41 << 1) + 0x70c0) = 0;
        }
    }
    return;
}

void sub_140b28e40(struct s_140b28e40_0 *a1)
{
    uint64_t v1;

    a1->f0x8_32 = *(uint32_u *)&g_148617b80;
    v1 = *(uint64_u *)&g_148617b78;
    a1->f0x0_64 = v1;
    return;
}

float sub_140b28e60(void)
{
    float v1;

    v1 = *(float_u *)&g_146b16390;
    return v1 + v1;
}
