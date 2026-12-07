#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14521e460.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/animation/animation_140371ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_140608310.h"
#include "americas/src/sub_story/game/animation/animation_14521eb60.h"

void sub_14521e460(struct s_14521eb60_0 *a1, struct s_14521e460_1 *a2, struct s_14521e460_2 *a3)
{
    struct s_14521e460_32 *v1;
    void *v2, *v4, *v11;
    v256_t v3, v5, v6, v12, v13;
    uint128_t v7, v8, v9, v10, v14, v15;
    uint8_t local_158[64];
    uint8_t local_118[256];

    v1 = (struct s_14521e460_32 *)a2->f0x0_64;
    v2 = (void *)a2->f0x18_64;
    if (v2 != NULL) {
        v3 = *(v256_u *)v2;
        *(v256_u *)&local_158[32] = *(v256_u *)(v2 + 32);
        *(v256_u *)local_158 = v3;
    } else {
        v4 = (void *)v1->f0x38_64;
        if (v4 == NULL) {
            v5 = *(v256_u *)((void *)v1 + 64);
            v6 = *(v256_u *)((void *)v1 + 80);
            v7 = trunc128_256(v6);
            v8 = extract128_256(v6, 128);
            v9 = trunc128_256(v5);
            v10 = extract128_256(v5, 128);
            v11 = (void *)v1 + 112;
        } else {
            v12 = *(v256_u *)(v4 + 80);
            v13 = *(v256_u *)(v4 + 96);
            v7 = trunc128_256(v13);
            v8 = extract128_256(v13, 128);
            v9 = trunc128_256(v12);
            v10 = extract128_256(v12, 128);
            v11 = v4 + 128;
        }
        *(v256_u *)&local_118[16] = concat256_128(v8, v7);
        *(v256_u *)local_118 = concat256_128(v10, v9);
        v14 = *(uint128_t *)v11;
        *(v256_u *)&local_158[16] = *(v256_u *)&local_118[16];
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(v256_u *)local_158 = *(v256_u *)local_118;
        *(uint128_t *)&local_158[48] = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
    }
    if (__builtin_expect(!!(a3 == NULL || (a3->f0x28_8 & 2) == 0), 0)) {
        *(v256_u *)local_118 = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
        *(v256_u *)&local_118[32] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
        *(v256_u *)&local_118[64] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
        *(v256_u *)&local_118[96] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
        *(v256_u *)&local_118[128] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
        *(v256_u *)&local_118[160] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
        *(v256_u *)&local_118[192] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
        *(v256_u *)&local_118[224] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
        a2->f0x28_64 = (uint64_t)local_118;
        a2->f0x20_32 = (uint32_t)sub_140608310(v1, local_118);
        sub_140371ae0(a1, a2, local_158);
        sub_14521e720(a1, a2->f0x8_32);
        sub_14521e750(a1);
    } else {
        sub_14521e600(a1, a3, local_158, a2->f0x8_32, a2->f0xc_32, a2->f0x10_8, a2->f0x40_32);
    }
    return;
}

void sub_14521e600(struct s_14521eb60_0 *a1, struct s_14521e600_1 *a2, struct s_14521eb60_3 *a3, uint128_t a4, uint32_t a5, uint8_t a6, uint32_t a7)
{
    uint128_t v1, v9, v10;
    uint8_t v2;
    uint64_t v3, v4, v7, v8;
    uint32_t v5, v6;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = a5;
    v2 = a6;
    if (__builtin_expect(!!((a2->f0x28_8 & 1) == 0), 0)) {
        v3 = a2->f0x10_64;
        v4 = a2->f0x20_64;
    } else {
        v5 = a7;
        v6 = a2->f0xc_32;
        v7 = a2->f0x10_64;
        v8 = a2->f0x20_64;
        local_78 = *(uint128_t *)((void *)a3 + 48);
        sub_14521e7f0(local_58, local_68, v6, v7, v8, &local_78, (uint32_t)a4, v5);
        v3 = (uint64_t)local_58;
        v4 = (uint64_t)local_68;
    }
    v9 = pshufb(v1, u128(0x302010080808080, 0x302010003020100));
    v10 = v_fsub32x4(*(uint128_t *)v3, v9);
    local_98 = v_fadd32x4(v9, *(uint128_u *)v4);
    local_88 = v10;
    sub_14521eb60(a1, &local_88, &local_98, a3, (uint32_t)a4, v2);
    sub_14521e720(a1, a4);
    sub_14521e750(a1); return;
}

void sub_14521e720(void *a1, uint128_t a2)
{
    *(uint128_t *)a1 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(*(uint128_t *)(a1 + 32), *(uint128_u *)(a1 + 16)), *(uint128_u *)(a1 + 48)), *(uint128_u *)(a1 + 64)), u128(0x3e8000003e800000, 0x3e8000003e800000)), a2, 0, 1, 4, 3);
    return;
}

void sub_14521e750(void *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    v1 = *(uint128_t *)a1;
    v2 = v_fsub32x4(*(uint128_t *)(a1 + 16), v1);
    v3 = v_fsub32x4(*(uint128_t *)(a1 + 32), v1);
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = v_fsub32x4(*(uint128_t *)(a1 + 48), v1);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fsub32x4(*(uint128_t *)(a1 + 64), v1);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    *(uint128_t *)(a1 + 80) = v_shuffle32x4(v1, insert128(v14, as_u32(f32_sqrt(f32_max_x86(as_f32((uint32_t)v14), f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))), f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))), f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))), 0.0f))))) * 1.1f), 0, 32), 0, 1, 2, 4);
    return;
}

void sub_14521e7f0(void *a1, void *a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    void *v1, *v13, *v15;
    float v2, v3, v9;
    struct s_14521e7f0_32 *v4;
    uint128_t v5, v6, v7, v10, v11, v14, v16, v17;
    uint64_t v8, v12;

    v1 = (void *)a5;
    v2 = as_f32(a8);
    v3 = as_f32(a7);
    v4 = (struct s_14521e7f0_32 *)a6;
    if (a3 < 1) {
        v5 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v6 = 0;
        v7 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v8 = (uint64_t)(uint32_t)a3 << 4;
        v9 = v4->f0x8_f32;
        v10 = (uint128_t)as_u32(v3 - (v2 + v9));
        v11 = (uint128_t)as_u32(v2 + v3 - v9);
        v12 = 0;
        v5 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v7 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v6 = 0;
        do {
            v13 = a4 + v12;
            v14 = *(uint32_u *)(v13 + 12);
            v15 = v1 + v12;
            v16 = *(uint32_u *)(v15 + 12);
            v17 = v_fcmp_ole32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle32x4(v16, v16, 0, 0, 0, 0)) & v_fcmp_ole32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v11, v11, 0, 0, 0, 0));
            v6 = v17 | v6;
            v12 = v12 + 16;
            v5 = v_fmin_x86_32x4(v5, v_select32x4(v17, *(uint128_u *)v13, v5));
            v7 = v_fmax_x86_32x4(v7, v_select32x4(v17, *(uint128_u *)v15, v7));
        } while (v8 != v12);
    }
    *(uint128_t *)a1 = v_select32x4(v6, v5, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd));
    *(uint128_t *)a2 = v_select32x4(v6, v7, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
    return;
}
