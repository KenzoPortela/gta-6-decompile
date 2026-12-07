#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14210ce80.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/system/system_140b268c0.h"
#include "americas/src/sub_story/game/stats/stats_140d9b320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fca250.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

void sub_14210ce80(struct class_146669e00 *a1, void *a2)
{
    struct s_14210ce80_32 *v1, *v2, *v3;
    void *v4;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v28, v29, v30,
        v31, v32, v33, v34, v35;
    uint64_t v6;
    float v22, v23, v24, v25, v26, v27;

    v1 = (struct s_14210ce80_32 *)sub_144fca250(sub_145073c10());
    v2 = (struct s_14210ce80_32 *)sub_140d9b440(sub_145073c10());
    v3 = v1 != NULL ? v1 : v2;
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)a1 + 288;
    v5 = *(uint128_t *)v4;
    v6 = (v3->f0x29c_8 & 2) == 0 ? (uint64_t)v3 + 32 : (uint64_t)v3 + 208;
    v7 = *(uint128_t *)(v6 + 48);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
    v10 = v_fsub32x4(*(uint128_t *)a2, v9);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) == 0) {
        v5 = v9;
    }
    v15 = *(uint128_t *)((void *)a1 + 432);
    v16 = *(uint128_t *)(v6 + 16);
    *(uint128_t *)v4 = v9;
    v17 = v_fsub32x4(v15, v5);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13));
    v23 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20));
    v24 = v23 - v22;
    v25 = f32_max_x86(as_f32(as_u32(v24) ^ 0x80000000), v24);
    v26 = f32_fma(v25, 0.0050251256f, -0.0050251256f);
    v27 = f32_min_x86(as_f32((uint32_t)v_select32x4(insert128(0x3ba4a9cf, (uint32_t)-(int32_t)(v26 < 0.0f), 0, 32), u128(0x4080000040800000, 0x4080000040800000), insert128(0x41300000, as_u32(f32_fma(f32_min_x86(1.0f, v26), 11.0f, 4.0f)), 0, 32))), 1.0f / *(float_u *)&g_14abbef4c);
    if (__builtin_expect(!!(!(v25 > v27)), 1)) {
        return;
    }
    v28 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    v32 = (uint128_t)as_u32(v25 - v27);
    v33 = v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v16));
    v34 = *(uint128_t *)a2;
    if (v22 > v23) {
        v35 = v_fsub32x4(v34, v33);
    } else {
        v35 = v_fadd32x4(v34, v33);
    }
    *(uint128_t *)a2 = v35;
    return;
}
