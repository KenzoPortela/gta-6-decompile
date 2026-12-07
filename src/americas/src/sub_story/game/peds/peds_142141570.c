#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142141570.h"
#include "americas/src/sub_story/game/audio/audio_140885a80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa5ec0.h"
#include "americas/src/sub_story/game/peds/peds_140ca40b0.h"
#include "americas/src/sub_story/game/task/ai_140ed5ec0.h"

void sub_142141570(struct s_142141570_0 *a1, void *a2, uint8_t a3, uint128_t a4)
{
    uint64_t v1, v22;
    uint128_t v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v20, v21;
    float v7, v16, v17, v18;
    struct s_142141570_32 *v15;
    uint8_t v19, v23;
    uint128_t local_88;

    v1 = sub_140885d90();
    v2 = *(uint32_u *)&g_14a958394;
    v3 = *(uint128_t *)(a2 + 224);
    v4 = *(uint32_u *)&g_14a95836c;
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v3);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v6, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x4880000046a8c000, 0x4880000048800000)) & v_fcmp_ole32x4(u128(0x4880000046a8c000, 0x4880000048800000), v_fadd32x4(v6, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
        v7 = 0.0f;
    } else {
        v8 = *(uint128_t *)(a2 + 16);
        v9 = v_sub16x8(v8, v3);
        local_88 = v9;
        v10 = v_shuffle32x4(v_fsub32x4(v8, v3), v9, 0, 1, 2, 7);
        v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v12 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    }
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = v4;
    }
    v15 = (struct s_142141570_32 *)a1->f0x10_64;
    v16 = as_f32((uint32_t)v2) * as_f32((uint32_t)v2);
    v17 = v15->f0x24_f32;
    v18 = v15->f0x28_f32;
    v19 = v15->f0x1_8;
    v20 = (uint128_t)as_u32(v17 * v17);
    v21 = (uint128_t)as_u32(v18 * v18);
    v22 = sub_140aa6380(a1->f0xec_32, a1->f0xf0_64);
    v23 = a1->f0x21c_8;
    a1->f0x21c_8 = (v23 & 0xfb) | ((((uint8_t)v22 ^ 1) & v19 & ((v15->f0x3_8 ^ 1) | ((v23 & 2) == 0)) & ((a3 != 0) | (uint8_t)(v_fcmp_ugt32x4(insert128(v2, as_u32(v16 * v7), 0, 32), v20) | v_fcmp_ugt32x4(a4, v21)))) << 2);
    return;
}
