#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ea1b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400792d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70270.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/system/system_144dacf70.h"
#include "americas/src/sub_story/game/audio/audio_145564290.h"
#include "americas/src/sub_story/game/audio/audio_1455afff0.h"

int8_t sub_140ea1b00(void)
{
    sub_140ea1b10();
    return 1;
}

void sub_140ea1b10(void)
{
    uint8_t v1;
    uint32_t v2, v14, v15, v16;
    uint128_t v3, v19, v20, v22, v23, v24, v25;
    float v4, v5, v11, v26, v27;
    void *v6, *v7, *v9, *v10, *v17, *v18, *v21;
    struct s_140ea1b10_32 *v8;
    uint64_t v12, v13, v28;
    uint32_t local_fc;
    uint128_t local_f8;

    v1 = (uint8_t)sub_1400ade80();
    if (v1 > 2 || *(uint8_t *)&g_1468bd140 == 0) {
        return;
    }
    local_f8 = *(uint128_t *)&g_148d7a9e0;
    v2 = (uint32_t)sub_145564290(&local_f8);
    if (v2 == 0) {
        return;
    }
    v3 = *(uint128_t *)&g_148d7a9e0;
    v4 = *(float_u *)&g_1468bd180;
    v5 = *(float_u *)&g_1468bd184;
    v6 = *(ptr_u *)&g_1476766d8;
    v7 = *(ptr_u *)&g_1476766f8;
    v8 = *(ptr_u *)&g_14a9ec948;
    v9 = *(ptr_u *)&g_1476766e8;
    v10 = *(ptr_u *)&g_1476765a8;
    v11 = (float)(int32_t)(int8_t)v1 * 0.5f + *(float_u *)&g_147676648 + *(float_u *)&g_1468bd134;
    local_fc = *(uint32_u *)&g_1468bd188;
    v12 = 0;
    do {
        v13 = (uint64_t)*(uint32_u *)(v6 + (v12 << 2)) << 2;
        v14 = *(uint32_u *)(v7 + v13);
        if (v14 == 0x1ffff) goto continue_b12;
        v15 = v14 & 0x1ffff;
        v16 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v15 << 2));
        if ((~v16 & v8->f0x30_32) != 0) goto continue_b12;
        if ((v16 & 0x7fe0000) != (v14 & 0xfffe0000)) goto continue_b12;
        v17 = (void *)v8->f0x0_64;
        if (v17 == NULL) goto continue_b12;
        v18 = v17 + v15 * v8->f0x8_32;
        v19 = *(uint128_t *)(v18 + 240);
        v20 = *(uint128_t *)(v18 + 256);
        v21 = v10 + (uint64_t)*(uint32_u *)(v9 + v13) * 224;
        v22 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v19, v20), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v20, v19), v3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = as_f32(rsqrtss((uint32_t)v25));
        v27 = v11 + as_f32((uint32_t)sub_144dacf70(*(uint8_t *)(v21 + 36), *(uint32_u *)(v21 + 80), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v25)), 0, 32) & insert128(v25, as_u32(f32_fma(f32_fma(-0.5f, v26 * v26 * as_f32((uint32_t)v25), 0.5f), v26, v26) * as_f32((uint32_t)v25)), 0, 32)));
        if (v4 > v27) {
            v28 = (__clobbered_rdx & 0xffffffffffffff00) | 3;
        } else if (v5 > v27) {
            v28 = (__clobbered_rdx & 0xffffffffffffff00) | 2;
        } else {
            v28 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(as_f32(local_fc) > v27);
        }
        sub_1455afff0(v21, v28, __noarg);
    continue_b12:
        v12 = v12 + 1;
    } while (v2 != v12);
    return;
}
