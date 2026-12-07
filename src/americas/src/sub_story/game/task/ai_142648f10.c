#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142648f10.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"

int8_t sub_142648f10(struct s_142648f10_0 *a1, void *a2, void *a3, float a4, uint8_t a5, uint32_t a6)
{
    int32_t v1, v3, v4, v5, v7, v8;
    uint64_t v2, v6, v16;
    float v9, v15, v24, v25, v26, v27, v31, v38, v39, v40, v41;
    uint128_t v10, v18, v21, v22, v23, v33, v35, v36, v37;
    uint8_t v11, v19;
    void *v12, *v17, *v32;
    uint32_t v13, v14, v20, v28, v29, v30, v42;
    uint16_t v34;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1->f0x14_32 - 1;
    local_98 = *(uint128_t *)a2;
    v2 = sub_1409828c0(a1, &local_98, 0);
    v3 = v2 + 1;
    v4 = (int32_t)v2 < -1 ? 0 : (v3 < v1 ? v3 : v1);
    v5 = a1->f0x14_32 - 1;
    local_a8 = *(uint128_t *)a3;
    v6 = sub_1409828c0(a1, &local_a8, 0);
    v7 = v6 + 1;
    v8 = (int32_t)v6 < -1 ? 0 : (v7 < v5 ? v7 : v5);
    if (v4 > v8) {
        return 0.0f > a4;
    }
    v9 = as_f32(a6);
    v10 = *(uint128_t *)a2;
    v11 = a5;
    v12 = (void *)a1 + 32;
    if (!(v9 > 0.0f)) {
        v13 = v8 + 1;
        v14 = v4;
        v15 = 0.0f;
        do {
            v16 = (uint64_t)v14 << 6;
            v17 = v12 + v16;
            v18 = *(uint128_t *)v17;
            v19 = (*(uint8_t *)(v17 + 40) & 4) >> 2;
            v20 = (v16 & 0xffffffffffffff00) | v19;
            v21 = v_fsub32x4(v10, v18);
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
            v25 = as_f32(rsqrtss(as_u32(v24)));
            v26 = f32_fma(-0.5f, v25 * v25 * v24, 0.5f);
            if (v19 != 0) {
                v27 = as_f32(as_u32(f32_fma(v26, v25, v25) * v24) & (uint32_t)-(int32_t)(1.1754944e-38f <= v24)) + v15;
            } else {
                v27 = v15;
            }
            if ((v11 & 1) != 0) {
                v15 = v27;
            }
            v28 = v14 + 1;
            v14 = v28;
            v10 = v18;
            v11 = v20;
        } while (v13 != v14);
    } else {
        v29 = v8 + 1;
        v30 = v4;
        v31 = v9;
        v15 = 0.0f;
        for (;;) {
            v32 = v12 + ((uint64_t)v30 << 6);
            v33 = *(uint128_t *)v32;
            v34 = *(uint16_u *)(v32 + 40);
            v35 = v_fsub32x4(v10, v33);
            v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
            v39 = as_f32(rsqrtss(as_u32(v38)));
            v40 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v38) & as_u32(f32_fma(f32_fma(-0.5f, v39 * v39 * v38, 0.5f), v39, v39) * v38));
            if (!(v31 > v40)) break;
            if (((uint8_t)v34 & 4) != 0) {
                v41 = v40 + v15;
            } else {
                v41 = v15;
            }
            if ((v11 & 1) != 0) {
                v15 = v41;
            }
            v42 = v30 + 1;
            if (v29 == v42) {
                return v15 > a4;
            }
            v30 = v42;
            v10 = v33;
            v31 = v31 - v40;
            v11 = ((uint32_t)v34 & 4) >> 2;
        }
        if (((uint8_t)v34 & 4) != 0 && (v11 & 1) != 0) {
            v15 = v15 + v31;
        }
    }
    return v15 > a4;
}
