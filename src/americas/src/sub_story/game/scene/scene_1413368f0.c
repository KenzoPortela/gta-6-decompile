#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1413368f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14455f6a0.h"

void *sub_1413368f0(void *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint64_t v1, v5, v6, v9, v11, v37, v38, v42, v44, v45, v49, v50, v53, v54, v55, v57, v60;
    float v2, v14, v51;
    uint128_t v3, v7, v8, v17, v18, v20, v21, v22, v23, v24, v25, v28, v29, v30, v31, v34, v35, v46, v48,
        v52, v56;
    uint8_t v4;
    uint32_t v10, v12, v13, v15, v16, v26, v27, v32, v39, v40, v41, v43, v59;
    int32_t v19;
    bool v33;
    uint16_t v36, v47;
    void *v58;
    uint32_t local_160;
    uint32_t local_15c;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[8];
    uint8_t local_130;
    uint8_t local_12c[68];

    local_130 = 0;
    if (a2 == 0 || (uint32_t)a3 == 0) {
        *(uint32_u *)local_12c = 0xff000000;
        v1 = (uint64_t)local_12c;
        v2 = 0.0f;
        a3 = 1;
        a2 = (uint64_t)&local_130;
    } else {
        v1 = a2 + 4;
        v2 = (float)(int32_t)(uint32_t)*(uint8_t *)v1 * 0.003921569f;
    }
    v3 = v_sitof32x4(v_zext8to32x4((uint32_t)*(uint16_u *)(v1 + 1)));
    *(uint64_u *)local_158 = v_fmul32x4(v_shuffle32x4(v3, v3, 1, 0, 6, 7), u128(0x3b8080813b808081, 0x3b8080813b808081));
    *(float_u *)&local_158[8] = v2;
    *(float_u *)&local_158[12] = (float)(int32_t)(uint32_t)*(uint8_t *)(v1 + 3) * 0.003921569f;
    if ((uint32_t)a3 >= 2) {
        v4 = *(uint8_t *)a2;
        if (v4 != 0) {
            v5 = (uint32_t)v4 << 4;
            v6 = 0;
            do {
                *(uint128_u *)(a1 + v6) = *(uint128_t *)local_158;
                v6 = v6 + 16;
            } while (v5 != v6);
        }
        *(uint128_t *)&local_12c[4] = a4;
        *(uint64_u *)&local_12c[28] = (uint32_t)a3;
        *(float_u *)&local_148[12] = 1.0f / as_f32((uint32_t)a4);
        v7 = (uint32_t)a4;
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        *(uint128_t *)&local_12c[36] = v8;
        *(uint128_t *)&local_12c[52] = v_shuffle32x4(v8, v8, 1, 1, 3, 3);
        v9 = 1;
        v10 = v4;
        do {
            v11 = a2 + (v9 << 3);
            v12 = *(uint8_t *)v11;
            v13 = *(uint8_t *)(v11 - 1);
            v14 = (float)(int32_t)(uint32_t)*(uint8_t *)(v11 - 4);
            local_15c = v12;
            v15 = v10 > v12 ? v10 : v12;
            v16 = (v13 << 8) | v13;
            v17 = powf(0.003921569f * v14, a4);
            v18 = *(uint128_t *)&local_12c[36];
            v19 = f32_to_i32_trunc(f32_round_floor(f32_fma(65535.0f, as_f32((uint32_t)v17), 0.5f)));
            v20 = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(v_zext8to32x4((uint32_t)*(uint16_u *)(v11 - 3))));
            v21 = powf(v20, v18);
            v22 = *(uint128_t *)&local_12c[52];
            v23 = v_shuffle32x4(v21, as_u128(powf(v_shuffle32x4(v20, v20, 1, 1, 3, 3), v22)), 0, 4, 2, 3);
            v24 = *(uint128_t *)&local_12c[4];
            local_160 = v19;
            v25 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmuladd32x4(u128(0x477fff00477fff00, 0x477fff00477fff00), v23, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            *(uint32_u *)local_138 = v_shuffle16x8(v25, v25, 2, 0, 2, 3, 4, 5, 6, 7);
            *(uint16_u *)&local_138[4] = v19;
            *(uint16_u *)&local_138[6] = v16;
            v26 = *(uint8_t *)(v11 + 7);
            v27 = (v26 << 8) | v26;
            v28 = powf(0.003921569f * (float)(int32_t)(uint32_t)*(uint8_t *)(v11 + 4), v24);
            a4 = *(uint128_t *)&local_12c[4];
            v29 = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(v_zext8to32x4((uint32_t)*(uint16_u *)(v11 + 5))));
            v30 = powf(v_shuffle32x4(v29, v29, 1, 1, 3, 3), v22);
            v31 = powf(v29, v18);
            v32 = v15 - v10;
            v33 = f32_unordered(as_f32((uint32_t)a4), 1.0f);
            v34 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmuladd32x4(u128(0x477fff00477fff00, 0x477fff00477fff00), v_shuffle32x4(v31, v30, 0, 4, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v35 = v_shuffle16x8(v34, v34, 2, 0, 2, 3, 4, 5, 6, 7);
            *(uint32_u *)local_148 = v35;
            v36 = f32_to_i32_trunc(f32_round_floor(f32_fma(65535.0f, as_f32((uint32_t)v28), 0.5f)));
            *(uint16_u *)&local_148[4] = v36;
            *(uint16_u *)&local_148[6] = v27;
            v37 = insert128(insert128(v35, v36, 32, 16), (uint16_t)v27, 48, 16);
            if (f32_lessgreater(as_f32((uint32_t)a4), 1.0f) || v33) {
                local_160 = v15;
                if (v10 >= local_15c) {
                    a4 = *(uint128_t *)&local_12c[4];
                    v38 = v37;
                    v39 = v10;
                } else {
                    v40 = v32 - 1;
                    v41 = 0;
                    v42 = (uint64_t)v10 << 2;
                    do {
                        sub_1445609e0(local_158, local_138, local_148, v41, v40, *(uint32_u *)&local_148[12]);
                        v43 = v41 + 1;
                        *(uint128_u *)(a1 + ((uint64_t)((uint32_t)v42 & 0xfffffffc) << 2)) = *(uint128_t *)local_158;
                        v41 = v43;
                        v42 = v42 + 4;
                    } while (v32 != v41);
                    v38 = *(uint64_u *)local_148;
                    v39 = local_160;
                    a4 = *(uint128_t *)&local_12c[4];
                }
            } else if (v10 >= local_15c) {
                v38 = v37;
                v39 = v10;
            } else {
                v44 = v_truncsatsu32to16x4(v34);
                v45 = v_truncsatsu32to16x4(v25);
                v46 = ((uint128_t)v45 << 64) | v45;
                v47 = local_160;
                v48 = v_sitof32x4(v_zext16to32x4((uint64_t)insert128(insert128(v_shuffle16x8(v46, v46, 1, 0, 2, 3, 4, 5, 6, 7), v47, 32, 16), (uint16_t)v16, 48, 16)));
                v49 = v10;
                v50 = v15 - v49;
                v51 = 1.0f / (float)(int32_t)(v32 - 1);
                v52 = v_sitof32x4(v_sub32x4(insert128(insert128(pshufb(((uint128_t)v44 << 64) | v44, u128(0x8080070680800504, 0x8080010080800302)), (uint32_t)v36, 64, 32), v27, 96, 32), insert128(insert128(pshufb(v46, u128(0x8080070680800504, 0x8080010080800302)), (uint32_t)v47, 64, 32), v16, 96, 32)));
                v53 = 0;
                v54 = v49 << 2;
                do {
                    v55 = v53 + 1;
                    v56 = (uint128_t)as_u32((float)(int32_t)v53 * v51);
                    *(uint128_t *)local_158 = v_fmul32x4(u128(0x3780008037800080, 0x3780008037800080), v_fmuladd32x4(v52, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v48));
                    *(uint128_u *)(a1 + ((uint64_t)((uint32_t)v54 & 0xfffffffc) << 2)) = *(uint128_t *)local_158;
                    v53 = v55;
                    v54 = v54 + 4;
                } while (v50 != v53);
                v38 = v37;
                v39 = v15;
            }
            v9 = v9 + 1;
            *(uint128_t *)local_158 = v_fmul32x4(u128(0x3780008037800080, 0x3780008037800080), v_sitof32x4(v_zext16to32x4(v38)));
            v10 = v39;
        } while (v9 != *(uint64_u *)&local_12c[28]);
        v57 = (uint64_t)v15 + 1;
        v58 = a1 + ((uint64_t)v15 << 4);
        v59 = v57;
        for (;;) {
            v57 = v57 + 1;
            *(uint128_u *)v58 = *(uint128_t *)local_158;
            if (v59 == 256) {
                return a1;
            }
            v58 = v58 + 16;
            v59 = v57;
        }
    }
    v60 = 0;
    do {
        *(uint128_u *)(a1 + v60) = *(uint128_t *)local_158;
        v60 = v60 + 16;
    } while (v60 != 4096);
    return a1;
}
