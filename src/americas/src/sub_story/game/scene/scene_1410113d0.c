#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1410113d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1370.h"
#include "americas/src/sub_story/game/scene/scene_141011860.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_1410113d0(struct s_1410113d0_0 *a1, struct s_144dc7690_0 *a2, void *a3, void *a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1;
    uint128_t v2, v8, v13, v15, v25, v26, v27, v36, v37, v38, v46, v47, v50;
    float v3, v4, v5, v6, v7, v10, v16, v17, v19, v20, v21, v22, v23, v28, v29, v31, v32, v33, v34, v35,
        v39, v40, v41, v42, v43, v44, v45, v48, v49, v51, v52, v53;
    void *v9, *v14, *v18, *v30;
    uint64_t v11, v12, v24;
    uint32_t local_170;
    uint8_t local_16c[4];
    uint8_t local_168[64];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a5;
    sub_144dc8a90(a2, local_168, 1.0f);
    local_a8 = *(uint128_t *)a2;
    v2 = sub_141011860(a1, &local_a8);
    sub_144dc7690(a2, local_16c, &local_170);
    *(uint32_u *)a3 = a1->f0x98_32;
    *(uint32_u *)a4 = 0;
    if (v1 == 0) {
        local_b8 = *(uint128_t *)local_168;
        v3 = as_f32((uint32_t)sub_141011860(a1, &local_b8));
        *(float_u *)a3 = f32_min_x86(*(float_u *)a3, v3);
        *(float_u *)a4 = f32_max_x86(*(float_u *)a4, v3);
        local_c8 = *(uint128_t *)&local_168[16];
        v4 = as_f32((uint32_t)sub_141011860(a1, &local_c8));
        *(float_u *)a3 = f32_min_x86(*(float_u *)a3, v4);
        *(float_u *)a4 = f32_max_x86(*(float_u *)a4, v4);
        local_d8 = *(uint128_t *)&local_168[32];
        v5 = as_f32((uint32_t)sub_141011860(a1, &local_d8));
        *(float_u *)a3 = f32_min_x86(*(float_u *)a3, v5);
        *(float_u *)a4 = f32_max_x86(*(float_u *)a4, v5);
        local_e8 = *(uint128_t *)&local_168[48];
        v6 = as_f32((uint32_t)sub_141011860(a1, &local_e8));
        v7 = v6;
    } else {
        v6 = as_f32((uint32_t)v2) + -0.25f;
        v7 = as_f32((uint32_t)v2) + 0.25f;
        v8 = *(uint128_t *)local_168;
        v9 = (void *)a6;
        v10 = as_f32(local_170) * 0.5f;
        v11 = (uint32_t)a1->f0xe0_8 << 3;
        v12 = v11 + 16;
        local_f8 = v8;
        v13 = sub_141011860(a1, &local_f8);
        v14 = (void *)a1 + 16;
        v15 = v_fmul32x4(v_fsub32x4(v8, *(uint128_u *)v14), (uint128_t)a1->f0x60_64);
        v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
        v17 = f32_max_x86(as_f32(as_u32(v16) ^ 0x80000000), v16);
        v18 = v9 + v11;
        v19 = *(float_u *)(v18 + 16);
        v20 = v10 + v19;
        if (v20 >= v17) {
            v21 = as_f32((uint32_t)v13);
            v22 = as_f32((uint32_t)v13);
        } else {
            v23 = *(float_u *)(v18 + 20);
            if (!(v17 >= v10 + v23)) {
                v21 = (v17 - v20) * (as_f32((uint32_t)v2) - as_f32((uint32_t)v13)) / (v23 - v19) + as_f32((uint32_t)v13);
                v22 = v21;
            } else {
                v21 = v6;
                v22 = v7;
            }
        }
        v24 = v11 | 0x14;
        *(float_u *)a3 = f32_min_x86(*(float_u *)a3, v21);
        *(float_u *)a4 = f32_max_x86(*(float_u *)a4, v22);
        v25 = *(uint128_t *)&local_168[16];
        local_108 = v25;
        v26 = sub_141011860(a1, &local_108);
        v27 = v_fmul32x4(v_fsub32x4(v25, *(uint128_u *)v14), (uint128_t)a1->f0x60_64);
        v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
        v29 = f32_max_x86(as_f32(as_u32(v28) ^ 0x80000000), v28);
        v30 = v9 + v12;
        v31 = *(float_u *)v30;
        v32 = v10 + v31;
        if (v32 >= v29) {
            v33 = as_f32((uint32_t)v26);
            v34 = as_f32((uint32_t)v26);
        } else {
            v35 = *(float_u *)(v9 + v24);
            if (!(v29 >= v10 + v35)) {
                v33 = (v29 - v32) * (as_f32((uint32_t)v2) - as_f32((uint32_t)v26)) / (v35 - v31) + as_f32((uint32_t)v26);
                v34 = v33;
            } else {
                v33 = v6;
                v34 = v7;
            }
        }
        *(float_u *)a3 = f32_min_x86(*(float_u *)a3, v33);
        *(float_u *)a4 = f32_max_x86(*(float_u *)a4, v34);
        v36 = *(uint128_t *)&local_168[32];
        local_118 = v36;
        v37 = sub_141011860(a1, &local_118);
        v38 = v_fmul32x4(v_fsub32x4(v36, *(uint128_u *)v14), (uint128_t)a1->f0x60_64);
        v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
        v40 = f32_max_x86(as_f32(as_u32(v39) ^ 0x80000000), v39);
        v41 = *(float_u *)v30;
        v42 = v10 + v41;
        if (v42 >= v40) {
            v43 = as_f32((uint32_t)v37);
            v44 = as_f32((uint32_t)v37);
        } else {
            v45 = *(float_u *)(v9 + v24);
            if (!(v40 >= v10 + v45)) {
                v43 = (v40 - v42) * (as_f32((uint32_t)v2) - as_f32((uint32_t)v37)) / (v45 - v41) + as_f32((uint32_t)v37);
                v44 = v43;
            } else {
                v43 = v6;
                v44 = v7;
            }
        }
        *(float_u *)a3 = f32_min_x86(*(float_u *)a3, v43);
        *(float_u *)a4 = f32_max_x86(*(float_u *)a4, v44);
        v46 = *(uint128_t *)&local_168[48];
        local_128 = v46;
        v47 = sub_141011860(a1, &local_128);
        v48 = *(float_u *)v30;
        v49 = v10 + v48;
        v50 = v_fmul32x4(v_fsub32x4(v46, *(uint128_u *)v14), (uint128_t)a1->f0x60_64);
        v51 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)));
        v52 = f32_max_x86(as_f32(as_u32(v51) ^ 0x80000000), v51);
        if (v49 >= v52) {
            v6 = as_f32((uint32_t)v47);
            v7 = as_f32((uint32_t)v47);
        } else {
            v53 = *(float_u *)(v9 + v24);
            if (!(v52 >= v10 + v53)) {
                v6 = (v52 - v49) * (as_f32((uint32_t)v2) - as_f32((uint32_t)v47)) / (v53 - v48) + as_f32((uint32_t)v47);
                v7 = v6;
            }
        }
    }
    *(float_u *)a3 = f32_min_x86(*(float_u *)a3, v6);
    *(float_u *)a4 = f32_max_x86(*(float_u *)a4, v7);
    return;
}
