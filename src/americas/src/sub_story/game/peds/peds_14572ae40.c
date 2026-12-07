#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14572ae40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/task/ai_141157e30.h"
#include "americas/src/sub_story/game/task/ai_144997250.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/peds/peds_14598b650.h"

void sub_14572ae40(struct class_1466a7c90 *a1, struct s_14572ae40_1 *a2)
{
    uint128_t v1, v2, v13, v14;
    float v3, v4, v5, v7, v15, v16;
    uint64_t v6, v8, v9, v11;
    uint8_t v10;
    uint32_t v12, v17;
    struct s_14572ae40_32 *v18;
    struct s_141157e30_0 *v19;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;

    sub_144fe3470(local_78, a2, 0);
    v1 = *(uint128_t *)local_78;
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    v5 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v3) & as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3));
    if (__builtin_expect(!!(v5 > 20.0f), 0)) {
        v6 = *(uint64_u *)&g_146df5b88;
        v7 = f32_fma(v5, 0.05f, -1.0f);
        v8 = v6 >> 32;
        v9 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + v8;
        *(uint64_u *)&g_146df5b88 = v9;
        if (__builtin_expect(!!(!(as_f32((uint32_t)v_select32x4(insert128(0x3d4ccccd, (uint32_t)-(int32_t)(v7 < 0.0f), 0, 32), u128(0x3ea8f5c33ea8f5c3, 0x3ea8f5c33ea8f5c3), insert128(0x3ed70a3d, as_u32(f32_fma(f32_min_x86(1.0f, v7), 0.42f, 0.33f)), 0, 32))) > (float)(int32_t)((uint32_t)v9 & 0x7fff) * 3.051851e-5f)), 0)) {
            v10 = 0;
        } else {
            *(uint16_u *)&local_78[1] = 256;
            *(uint8_t *)&local_78[3] = 0;
            *(uint32_u *)&local_78[4] = 0x3f800000;
            v11 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
            *(uint64_u *)&g_146df5b88 = v11;
            *(uint8_t *)local_78 = 0.33f > (float)(int32_t)((uint32_t)v11 & 0x7fff) * 3.051851e-5f;
            sub_14598b650(a2, local_78);
            v8 = __clobbered_rdx;
            v10 = 1;
        }
    } else {
        v8 = __clobbered_rdx;
        v10 = 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_14572b110() != 0), 0)) {
        v12 = 36;
    } else {
        VCALL(a2, 143)(a2, local_78, 0);
        sub_1452fe1d0(a1, local_68);
        VCALL(a2, 138)(a2, &local_58, 0);
        v13 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)local_68, local_58), *(uint128_u *)local_78), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v8 = __clobbered_rdx;
        v12 = (uint32_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > 0.0f) ^ 0xb;
    }
    v15 = f32_fma(v5, 0.06666667f, -0.33333334f);
    v16 = as_f32((uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(1.0f, v15)));
    v17 = v10 == 0 ? (uint32_t)f32_to_i64_trunc(f32_fma(v16, 450.0f, 300.0f)) : 1250;
    *(uint32_u *)local_78 = v12;
    *(uint32_u *)&local_78[4] = v17;
    *(uint8_t *)&local_78[8] = 0;
    v18 = (struct s_14572ae40_32 *)sub_140379cb0(local_78, (v8 & 0xffffffffffffff00) | 3);
    *(ptr_u *)local_68 = v18;
    sub_1453e5ef0(v18, a1->f0x1d4_32);
    v18->f0x2ac_f32 = f32_fma(v16, 0.25f, 0.1f);
    v19 = (struct s_141157e30_0 *)sub_144fe39f0(a2->f0x9c_32);
    if (v19 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_141157e30(v19, v18) == 0), 0)) {
            sub_14499d8e0(local_68);
        }
    }
    a1->f0x2d4_32 = v17 + *(uint32_u *)&g_14abbef40;
    return;
}

uint64_t sub_14572b110(void)
{
    uint64_t v1, v3, v4;
    float v2;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = *(float_u *)&g_149fefbc0;
    v3 = v1 >> 32;
    v4 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + v3;
    *(uint64_u *)&g_146df5b88 = v4;
    return (v3 & 0xffffffffffffff00) | (uint8_t)(v2 > (float)(int32_t)((uint32_t)v4 & 0x7fff) * 3.051851e-5f);
}
