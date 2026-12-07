#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140f1f4e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"

int8_t sub_140f1f4e0(void)
{
    sub_140f1f500();
    sub_140f1f510();
    return 1;
}

void sub_140f1f500(void)
{
    sub_140f1f540(); return;
}

void sub_140f1f510(void)
{
    *(float_u *)&g_149e3f100 = *(float_u *)&g_149e3f100 - *(float_u *)&g_14abbef4c;
    *(uint8_t *)&g_149e3f10b = 0;
    (void)(atomic_xchg8((uint64_t)&g_149e3f10a, 0));
    return;
}

void sub_140f1f540(void)
{
    int32_t v1;
    uint32_t v2, v7, v27;
    uint128_t v3, v4, v6, v10, v11, v12, v13, v14, v15, v17, v18, v20, v25;
    void *v5, *v9, *v23;
    uint64_t v8, v28;
    float v16, v19, v21, v22, v24;
    bool v26;
    struct s_140f1f540_32 *v29;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = *(uint32_u *)&g_14a02d3e0;
    if (__builtin_expect(!!(v1 == 1), 1)) {
        *(uint64_u *)&g_14a02d408 = *(uint8_t *)&g_14a02d337 != 0 ? (uint64_t)g_14a02d320 : 0;
    } else {
        if (v1 <= 1) {
            return;
        }
        v2 = *(uint32_u *)&g_14abbef40;
        if (v2 - *(uint32_u *)&g_14a02d400 < 101) {
            return;
        }
        *(uint32_u *)&g_14a02d400 = v2;
        sub_144f2b0e0(&local_e8);
        sub_1451fccf0(&local_f8);
        v3 = local_e8;
        v4 = local_f8;
        v5 = (void *)&g_14a02d337;
        v6 = 0;
        v7 = 0xffffffff;
        v8 = 0;
        do {
            *(uint8_t *)(v5 - 2) = 1;
            v9 = *(ptr_u *)(v5 - 23);
            if (v9 == NULL) goto continue_b14;
            local_118 = *(uint128_t *)(v9 + 112);
            sub_144dc3790(&local_118, &local_108);
            v10 = v_fsub32x4(local_108, v3);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = rsqrtps(v13);
            v15 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14);
            v16 = f32_fma(0.008403362f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v13)) & as_u32(as_f32((uint32_t)v15) * as_f32((uint32_t)v13))), -0.008403362f);
            v17 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v13), v_fmul32x4(v15, v10), 0x3f800000), v4), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))), 7.142858f, -6.142858f);
            if (*(uint8_t *)(v5 - 1) != 0) {
                v20 = 0xc2c80000;
            } else {
                v20 = 0x42c80000;
            }
            if (*(uint8_t *)v5 != 0) {
                v21 = 1000.0f;
            } else {
                v21 = 0.0f;
            }
            v22 = f32_max_x86(v16, 0.0f);
            v23 = v5 - 15;
            v24 = as_f32((uint32_t)-(int32_t)(v22 < 1.0f) & as_u32(1.0f - v22));
            v25 = insert128(v20, as_u32(f32_fma(v24, v24, as_f32((uint32_t)v20) + *(float_u *)v23 + v21 + f32_min_x86(f32_max_x86(v19, 0.0f), 1.0f))), 0, 32);
            v26 = ((uint8_t)((uint32_t)v_fcmp_olt32x4(v6, v25) & (uint32_t)v_fcmp_olt32x4(0x44610000, v25)) & 1) != 0;
            if (__builtin_expect(!!(!v26), 0)) {
                v25 = v6;
            }
            *(uint32_u *)v23 = 0;
            v6 = v25;
            v7 = v26 ? (uint32_t)v8 : v7;
        continue_b14:
            v8 = v8 + 1;
            v5 = v5 + 24;
        } while ((uint32_t)v1 != v8);
        if (v7 == -1) {
            return;
        }
        v27 = *(uint32_u *)&g_14abbef40;
        v28 = (uint64_t)v7 * 24;
        *(uint32_u *)(g_14a02d328 + v28) = 0x3d99999a;
        *(uint32_u *)(g_14a02d330 + v28) = v27;
        v29 = *(ptr_u *)&g_14a02d408;
        if (v29 == NULL || v27 - v29->f0x10_32 >= 3001) {
            v29 = (void *)g_14a02d320 + v28;
            *(ptr_u *)&g_14a02d408 = v29;
        }
        v29->f0x15_8 = 0;
    }
    return;
}
