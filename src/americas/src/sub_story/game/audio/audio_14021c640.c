#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14021c640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_14021a460.h"
#include "americas/src/sub_story/game/audio/audio_14021ae50.h"
#include "americas/src/sub_story/game/audio/audio_1443b2830.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14021c640(void *a1, struct s_14021c640_1 *a2, uint32_t a3, struct s_14021c640_3 *a4)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v17, v18, v19, v20, v22, v23,
        v24, v25, v26, v27, v28, v30, v32;
    uint64_t v14, v15, v21, v29;
    void *v31;
    float v33, v34, v35, v36, v37;
    uint128_t v38;
    uint8_t v39, v42;
    uint16_t v40, v41;
    struct s_14021c640_34 *v43;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint8_t local_1cc[4];
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint8_t local_1c0[8];
    uint8_t local_1b8[8];
    uint8_t local_1b0[8];
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_17c;
    uint8_t local_170[10];
    uint64_t local_164;
    uint8_t local_158[10];
    uint64_t local_14c;
    uint8_t local_140[10];
    uint8_t local_134[12];

    *(uint64_u *)local_140 = 0x3f35c28f00000000;
    *(uint16_u *)&local_140[8] = 0;
    local_14c = 0x5e206000000;
    sub_14021ae50(local_140, (void *)a2 + 56);
    *(uint64_u *)local_158 = 0x3f35c28f00000000;
    *(uint16_u *)&local_158[8] = 0;
    local_164 = 0x5e406000000;
    sub_14021ae90(local_158, (void *)a2 + 84);
    *(uint64_u *)local_170 = 0x3f35c28f00000004;
    *(uint16_u *)&local_170[8] = 1000;
    local_17c = 0x5e606000000;
    sub_14021cec0(local_170, (void *)a2 + 112);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)local_134 = 0x3000028;
    *(uint8_t *)&local_134[5] = 0;
    *(uint32_u *)&local_134[8] = 0;
    *(uint8_t *)&local_134[4] = a3;
    local_1d0 = a3;
    v1 = a4->f0x4_32;
    local_188 = v1;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x44_32;
    v3 = *(uint16_u *)&local_170[8];
    v4 = *(uint32_u *)&local_170[4];
    v5 = *(uint32_u *)&local_158[4];
    v6 = *(uint32_u *)&local_140[4];
    local_190 = (uint64_t)a1;
    v7 = a2->f0x10_32;
    v8 = a2->f0x18_32;
    v9 = a2->f0x28_32;
    v10 = a2->f0x20_32;
    v11 = a2->f0x30_32;
    v12 = a2->f0x8c_32;
    v13 = a2->f0x3c_32;
    v14 = a2->f0x6c_32;
    v15 = a2->f0x74_32;
    *(uint64_u *)local_1c0 = 0;
    *(uint64_u *)local_1b8 = 0;
    *(uint64_u *)local_1b0 = 0;
    local_194 = v2;
    v16 = a2->f0x50_32;
    local_1d4 = v7;
    local_1d8 = v8;
    local_1dc = v9;
    local_1e0 = v10;
    local_1e4 = v11;
    local_1e8 = v12;
    local_1ec = v13;
    *(uint32_u *)local_1cc = v3;
    v17 = *(uint16_u *)&local_158[8];
    local_198 = v16;
    v18 = a2->f0x58_32;
    local_1c4 = v17;
    v19 = *(uint16_u *)&local_140[8];
    local_19c = v18;
    v20 = a2->f0x60_32;
    local_1c8 = v19;
    local_1a0 = v20;
    v21 = 0;
    v22 = v7;
    v23 = v10;
    v24 = v11;
    v25 = v8;
    v26 = v9;
    v27 = v12;
    v28 = v13;
    v29 = a2->f0x88_32;
    v30 = a2->f0x7c_32;
    do {
        v31 = (void *)a4 + (v21 << 3);
        v32 = *(uint32_u *)(v31 + 8);
        if (v32 == 0) goto continue_b19;
        if (__builtin_expect(!!(v32 == v22), 1)) {
            sub_14021ce70(local_134, 1503, *(uint32_u *)(v31 + 12), 0.0, 0x447a0000);
            v25 = local_1d8;
            v23 = local_1e0;
            v24 = local_1e4;
            v26 = local_1dc;
            v27 = local_1e8;
            v28 = local_1ec;
            v22 = local_1d4;
        }
        if (v32 == v25) {
            sub_14021ce70(local_134, 1504, *(uint32_u *)(v31 + 12), 0.0, 0x447a0000);
            v26 = local_1dc;
            v23 = local_1e0;
            v24 = local_1e4;
            v27 = local_1e8;
            v28 = local_1ec;
            v25 = local_1d8;
            v22 = local_1d4;
        }
        if (v32 == v26) {
            sub_14021ce70(local_134, 1500, *(uint32_u *)(v31 + 12), -100.0f, 0x41c00000);
            v23 = local_1e0;
            v24 = local_1e4;
            v27 = local_1e8;
            v28 = local_1ec;
            v25 = local_1d8;
            v26 = local_1dc;
            v22 = local_1d4;
        }
        if (v32 == v23) {
            sub_14021ce70(local_134, 1501, *(uint32_u *)(v31 + 12), -100.0f, 0x41c00000);
            v24 = local_1e4;
            v23 = local_1e0;
            v27 = local_1e8;
            v28 = local_1ec;
            v25 = local_1d8;
            v26 = local_1dc;
            v22 = local_1d4;
        }
        if (v32 == v24) {
            sub_14021ce70(local_134, 1502, *(uint32_u *)(v31 + 12), -100.0f, 0x41c00000);
            v27 = local_1e8;
            v24 = local_1e4;
            v23 = local_1e0;
            v28 = local_1ec;
            v25 = local_1d8;
            v26 = local_1dc;
            v22 = local_1d4;
        }
        if (v32 == v27) {
            sub_1443b3660(local_134, 1512, *(uint32_u *)(v31 + 12), 0, 1);
            v28 = local_1ec;
            v24 = local_1e4;
            v23 = local_1e0;
            v25 = local_1d8;
            v26 = local_1dc;
            v22 = local_1d4;
            v27 = local_1e8;
        }
        if (v32 == v28) {
            v33 = *(float_u *)(v31 + 12);
            local_1f0 = v29;
            *(uint64_u *)local_1c0 = (v29 & 0xffffffffffffff00) | 1;
            v29 = local_1f0;
            local_1c8 = f32_to_i32_trunc(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v33 < 0.0f) & insert128(0x469c4000, as_u32(f32_min_x86(20000.0f, v33)), 0, 32))));
        }
        if (v32 == local_194) {
            v34 = *(float_u *)(v31 + 12);
            local_1f0 = v29;
            *(uint64_u *)local_1c0 = (v29 & 0xffffffffffffff00) | 1;
            v29 = local_1f0;
            v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v34 < 0.07f), u128(0x3d8f5c293d8f5c29, 0x3d8f5c293d8f5c29), insert128(0x41200000, as_u32(f32_min_x86(10.0f, v34)), 0, 32));
        }
        if (v32 == local_198) {
            sub_1443b3660(local_134, 108, *(uint32_u *)(v31 + 12), 0, 1);
            v24 = local_1e4;
            v23 = local_1e0;
            v25 = local_1d8;
            v26 = local_1dc;
            v22 = local_1d4;
            v27 = local_1e8;
            v28 = local_1ec;
        }
        if (v32 == local_19c) {
            v35 = *(float_u *)(v31 + 12);
            local_1a4 = v30;
            local_1f0 = v15;
            *(uint64_u *)local_1b8 = (v15 & 0xffffffffffffff00) | 1;
            v15 = local_1f0;
            local_1c4 = f32_to_i32_trunc(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v35 < 0.0f) & insert128(0x469c4000, as_u32(f32_min_x86(20000.0f, v35)), 0, 32))));
            v30 = local_1a4;
        }
        if (v32 == local_1a0) {
            v36 = *(float_u *)(v31 + 12);
            local_1f0 = v15;
            *(uint64_u *)local_1b8 = (v15 & 0xffffffffffffff00) | 1;
            v15 = local_1f0;
            v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v36 < 0.07f), u128(0x3d8f5c293d8f5c29, 0x3d8f5c293d8f5c29), insert128(0x41200000, as_u32(f32_min_x86(10.0f, v36)), 0, 32));
        }
        if (v32 == (uint32_t)v14) {
            sub_1443b3660(local_134, 108, *(uint32_u *)(v31 + 12), 0, 1);
            v25 = local_1d8;
            v26 = local_1dc;
            v23 = local_1e0;
            v24 = local_1e4;
            v22 = local_1d4;
            v27 = local_1e8;
            v28 = local_1ec;
        }
        if (v32 == (uint32_t)v15) {
            v37 = *(float_u *)(v31 + 12);
            local_1f0 = v14;
            *(uint64_u *)local_1b0 = (v14 & 0xffffffffffffff00) | 1;
            v14 = local_1f0;
            *(uint32_u *)local_1cc = f32_to_i32_trunc(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v37 < 0.0f) & insert128(0x469c4000, as_u32(f32_min_x86(20000.0f, v37)), 0, 32))));
        }
        if (v32 == v30) {
            v38 = sub_14021cf10(*(uint32_u *)(v31 + 12), insert128(__clobbered_xmm4, as_u32((float)(int32_t)(uint32_t)*(uint16_u *)local_1cc), 0, 32));
            local_1f0 = v14;
            v28 = local_1ec;
            v27 = local_1e8;
            v24 = local_1e4;
            v23 = local_1e0;
            v26 = local_1dc;
            v25 = local_1d8;
            v22 = local_1d4;
            *(uint64_u *)local_1b0 = (v14 & 0xffffffffffffff00) | 1;
            v14 = local_1f0;
            v4 = v_select32x4(insert128(v38, (uint32_t)-(int32_t)(as_f32((uint32_t)v38) < 0.1f), 0, 32), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x41900000, as_u32(f32_min_x86(18.0f, as_f32((uint32_t)v38))), 0, 32));
        }
        if (v32 == (uint32_t)v29) {
            sub_1443b3660(local_134, 1511, *(uint32_u *)(v31 + 12), 0, 1);
            v22 = local_1d4;
            v23 = local_1e0;
            v24 = local_1e4;
            v25 = local_1d8;
            v26 = local_1dc;
            v27 = local_1e8;
            v28 = local_1ec;
        }
    continue_b19:
        v21 = v21 + 1;
    } while (local_188 != v21);
    v39 = *(uint8_t *)&local_134[5];
    *(uint16_u *)&local_140[8] = local_1c8;
    v40 = local_1c4;
    *(uint32_u *)&local_140[4] = v6;
    *(uint16_u *)&local_158[8] = v40;
    v41 = *(uint32_u *)local_1cc;
    *(uint32_u *)&local_158[4] = v5;
    *(uint16_u *)&local_170[8] = v41;
    *(uint32_u *)&local_170[4] = v4;
    if (v39 == 0) {
        v42 = *(uint8_t *)local_1c0 & 1;
        v43 = (struct s_14021c640_34 *)local_190;
    } else {
        v43 = (struct s_14021c640_34 *)local_190;
        sub_145271650(v43->f0x7d4_32, local_134);
        v42 = *(uint8_t *)local_1c0 & 1;
    }
    if (v42 != 0) {
        sub_145271670(v43, (uint8_t)local_1d0, &local_14c);
    }
    if ((*(uint8_t *)local_1b8 & 1) != 0) {
        sub_145271670(v43, (uint8_t)local_1d0, &local_164);
    }
    if ((*(uint8_t *)local_1b0 & 1) != 0) {
        sub_145271670(v43, (uint8_t)local_1d0, &local_17c);
    }
    return;
}

void sub_14021ce70(struct s_14021ce70_0 *a1, uint32_t a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    float v1;
    uint8_t v2;
    uint64_t v3;
    void *v4;

    v1 = as_f32(a5);
    v2 = a1->f0x5_8;
    v3 = (uint64_t)a1 + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 8;
    *(uint32_u *)v3 = *(uint32_u *)v3 | ((uint32_t)1 << (v2 & 0x1f));
    a1->f0x5_8 = v2 + 1;
    v4 = (void *)a1 + ((uint64_t)v2 << 3);
    *(uint32_u *)(v4 + 12) = a2;
    *(uint32_u *)(v4 + 16) = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < as_f32((uint32_t)a4)), 0, 32), a4, (uint128_t)as_u32(f32_min_x86(v1, as_f32((uint32_t)a3))));
    a1->f0x0_32 = a1->f0x0_32 + 0x2000000;
    return;
}

struct s_14021cec0_0 *sub_14021cec0(struct s_14021cec0_0 *a1, struct s_14021cec0_1 *a2)
{
    uint128_t xmm0;
    uint16_t v1;
    uint8_t v2;

    a1->f0x0_32 = 0;
    v1 = a2->f0x0_16;
    a1->f0x8_16 = v1;
    a1->f0x4_32 = (uint32_t)sub_14021cf10(a2->f0x8_32, insert128(xmm0, as_u32((float)(int32_t)(uint32_t)v1), 0, 32));
    v2 = a2->f0x10_8;
    if (v2 <= 2) {
        a1->f0x0_32 = *(uint32_u *)(g_1465fa580 + ((uint64_t)v2 << 2));
    }
    return a1;
}

float sub_14021cf10(float a1, float a2)
{
    uint128_t v1;
    float v2;

    v1 = exp2f(a1 * 0.5f);
    v2 = a2 / ((as_f32((uint32_t)v1) - as_f32((uint32_t)as_u128(exp2f(a1 * -0.5f)))) * a2);
    return v2;
}
