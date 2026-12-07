#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ea23c0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/task/ai_140062af0.h"
#include "americas/src/sub_story/game/task/ai_140062b00.h"
#include "americas/src/sub_story/game/system/system_144e9e380.h"

void sub_144ea23c0(struct s_144ea23c0_0 *a1)
{
    void *v1, *v6;
    int64_t v2;
    uint8_t v3;
    uint64_t v4, v5, v7, v8, v10, v12, v14, v16, v22;
    uint128_t v9, v11, v13, v15, v17, v18, v19, v23, v24, v25;
    float v20, v21, v26, v27;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (void *)a1 + 160;
    v2 = 1;
    v3 = 0;
    for (;;) {
        v4 = *(uint64_u *)(a1->f0x0_64 + 120);
        if (v4 != (uint64_t)class_1465261f0__vf15) {
            v5 = ((fn_t)v4)(a1);
        } else {
            v5 = a1->f0x94_32;
        }
        if (__builtin_expect(!!(v2 >= (int32_t)v5), 0)) {
            if ((v3 & 1) == 0) {
                return;
            }
            v2 = 1;
            v3 = 0;
        } else {
            v6 = (void *)a1->f0x0_64;
            v7 = v2 - 1;
            v8 = *(uint64_u *)(v6 + 72);
            if (v8 != (uint64_t)class_1465261f0__vf9) {
                v9 = ((fn_t)v8)(a1, (uint32_t)v7);
                v6 = (void *)a1->f0x0_64;
            } else {
                v9 = *(uint32_u *)(v1 + (v7 << 6) + 40);
            }
            v10 = *(uint64_u *)(v6 + 80);
            if (v10 != (uint64_t)class_1465261f0__vf10) {
                v11 = ((fn_t)v10)(a1, (uint32_t)v7);
                v6 = (void *)a1->f0x0_64;
            } else {
                v11 = *(uint32_u *)(v1 + (v7 << 6) + 44);
            }
            v12 = *(uint64_u *)(v6 + 72);
            if (v12 != (uint64_t)class_1465261f0__vf9) {
                v13 = ((fn_t)v12)(a1, (uint32_t)v2);
                v6 = (void *)a1->f0x0_64;
            } else {
                v13 = *(uint32_u *)(v1 + (v2 << 6) + 40);
            }
            v14 = *(uint64_u *)(v6 + 80);
            if (v14 != (uint64_t)class_1465261f0__vf10) {
                v15 = ((fn_t)v14)(a1, (uint32_t)v2);
            } else {
                v15 = *(uint32_u *)(v1 + (v2 << 6) + 44);
            }
            if (__builtin_expect(!!(as_f32((uint32_t)v9) > as_f32((uint32_t)v13) + 0.25f), 0)) {
                VCALL(a1, 5)(a1, &local_118, (uint32_t)v2);
                v16 = (uint32_t)v7;
                VCALL(a1, 5)(a1, &local_f8, v16);
                v17 = v_fsub32x4(local_118, local_f8);
                v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
                v21 = as_f32(rsqrtss(as_u32(v20)));
                if ((as_f32((uint32_t)v9) - as_f32((uint32_t)v13)) / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v20) & as_u32(f32_fma(f32_fma(-0.5f, v21 * v21 * v20, 0.5f), v21, v21) * v20)) > 1.0f) {
                    VCALL(a1, 11)(a1, v16, insert128(0x3f000000, as_u32(0.5f * (as_f32((uint32_t)v13) + as_f32((uint32_t)v9))), 0, 32));
                    v3 = 1;
                }
            }
            if (as_f32((uint32_t)v11) > as_f32((uint32_t)v15) + 0.25f) {
                VCALL(a1, 5)(a1, &local_118, (uint32_t)v2);
                v22 = (uint32_t)v7;
                VCALL(a1, 5)(a1, &local_108, v22);
                v23 = v_fsub32x4(local_118, local_108);
                v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
                v27 = as_f32(rsqrtss(as_u32(v26)));
                if ((as_f32((uint32_t)v11) - as_f32((uint32_t)v15)) / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v26) & as_u32(f32_fma(f32_fma(-0.5f, v27 * v27 * v26, 0.5f), v27, v27) * v26)) > 1.0f) {
                    VCALL(a1, 12)(a1, v22, insert128(0x3f000000, as_u32(0.5f * (as_f32((uint32_t)v15) + as_f32((uint32_t)v11))), 0, 32));
                    v3 = 1;
                }
            }
            v2 = v2 + 1;
        }
    }
}
