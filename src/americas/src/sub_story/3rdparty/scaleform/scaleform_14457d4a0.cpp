#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457d4a0.h"
#include "americas/src/sub_story/game/audio/audio_14225be70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457d230.h"

uint64_t class_1466336f0::vf7(void *a2, uint64_t a3)
{
    struct class_1466336f0 *self = this;
    uint32_t v1, v11, v18, v21, v22, v23, v24, v33, v34, v42, v43, v44, v45, v46, v47, v53, v56, v58,
        v59, v60, v61, v62, v66, v67, v70, v71, v73, v74, v76, v98, v99, v101, v102;
    void *v2, *v3, *v4, *v8, *v100;
    struct s_14457d4a0_32 *v5;
    uint64_t v6, v7, v10, v13, v16, v20, v28, v29;
    int64_t v9, v14;
    uint128_t v12, v15, v17, v19, v25, v27, v31, v35, v36, v37, v38, v39, v48, v49, v50, v51, v52, v54,
        v55, v57, v63, v64, v65, v68, v69, v72, v75, v77, v78, v79, v80, v81, v85, v86, v88, v89, v90,
        v91, v92, v93, v94;
    float v26, v30, v40, v82, v83, v84, v87, v95;
    int32_t v32, v41, v96;
    bool v97;
    uint8_t local_2ae;
    uint8_t local_2ad;
    uint32_t local_2ac;
    uint8_t local_2a8[8];
    uint8_t local_2a0[8];
    uint8_t local_298[8];
    uint64_t local_290;
    uint32_t local_288;
    uint32_t local_284;
    uint32_t local_280;
    uint32_t local_27c;
    uint32_t local_278;
    uint32_t local_274;
    uint32_t local_270;
    uint32_t local_26c;
    uint8_t local_268[336];
    uint8_t local_118[48];

    v1 = self->f0x24_32;
    local_288 = self->f0x28_8 == 0 ? v1 : (v1 & 0x7ffffff8) + 1;
    v2 = *(ptr_u *)a2;
    v3 = (void *)VCALL(v2, 37)(v2);
    v4 = (void *)VCALL(v3, 18)(v3);
    *(ptr_u *)local_118 = v4;
    *(uint64_u *)&local_118[8] = 0;
    *(uint64_u *)&local_118[16] = a3;
    *(uint32_u *)&local_118[24] = 0;
    *(uint128_u *)&local_118[32] = 0;
    VCALL(v4, 1)(v4, local_118);
    v5 = (struct s_14457d4a0_32 *)self->f0x8_64;
    v6 = VCALL(v5, 5)(v5, local_268);
    if (*(uint32_u *)&local_268[4] == 0) {
        return v6;
    }
    local_290 = (uint64_t)self;
    *(uint64_u *)&local_268[96] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_268[104] = 0x7fffffff7fffffff;
    v7 = 0;
    do {
        v8 = *(ptr_u *)local_118;
        *(uint64_u *)&local_268[8] = v7;
        v6 = VCALL(v8, 2)(v8, local_118, v7);
        if (*(uint32_u *)local_268 == 0) goto continue_b25;
        v9 = *(uint32_u *)&local_268[8];
        local_2ac = 0;
        *(uint128_t *)&local_268[64] = (uint128_t)as_u32((float)v9);
        do {
            v10 = *(uint8_t *)(self->f0x8_64 + 80);
            v11 = self->f0x18_32;
            if (v11 == 0) {
                local_2ae = 255;
                *(uint64_u *)local_2a8 = 0;
                *(uint64_u *)local_2a0 = 0;
                *(uint64_u *)local_298 = 0;
            } else {
                v12 = self->f0x10_64;
                local_2ae = 255;
                *(uint64_u *)local_298 = 0;
                *(uint64_u *)local_2a0 = 0;
                *(uint64_u *)local_2a8 = 0;
                *(uint64_u *)&local_268[16] = v10;
                local_284 = v10 + 3;
                *(uint64_u *)&local_268[40] = (uint64_t)v11 << 1;
                v13 = self->f0x1c_32;
                *(uint64_u *)&local_268[24] = v13;
                local_2ad = self->f0x28_8;
                v14 = local_2ac;
                *(uint128_t *)&local_268[80] = v_fdiv32x4(u128(0x4000000040000000, 0x4000000040000000), v12);
                v15 = v_shuffle32x4((uint128_t)as_u32((float)v14), (uint128_t)*(uint32_u *)&local_268[64], 0, 4, 2, 3);
                *(uint64_u *)&local_268[48] = self->f0xac_32;
                *(uint128_t *)&local_268[112] = v15;
                v16 = 0;
                v17 = 0;
                do {
                    if (!((local_288 >> ((uint32_t)v16 & 0x1f)) & 1)) goto continue_b14;
                    v18 = *(uint64_u *)&local_268[24];
                    v19 = *(uint128_t *)&local_268[80];
                    *(uint64_u *)&local_268[32] = v16;
                    v20 = (((v18 + (uint32_t)v16) * 5) & 7) << 4;
                    v21 = *(uint32_u *)(g_1466310e0 + v20);
                    v22 = *(uint32_u *)(g_1466310e4 + v20);
                    v23 = *(uint32_u *)(g_1466310e8 + v20);
                    v24 = *(uint32_u *)(g_1466310ec + v20);
                    v25 = insert128(u128(0x1, 0x200000000), v21, 0, 32);
                    local_280 = v24;
                    local_27c = v21;
                    *(uint128_t *)&local_268[176] = v_shuffle32x4(v25, v25, 0, 1, 2, 0);
                    *(uint128_t *)&local_268[160] = v_shuffle32x4((uint128_t)v22, (uint128_t)v22, 0, 0, 0, 0);
                    *(uint128_t *)&local_268[144] = v_shuffle32x4((uint128_t)v23, (uint128_t)v23, 0, 0, 0, 0);
                    *(uint128_t *)&local_268[128] = v_shuffle32x4((uint128_t)v24, (uint128_t)v24, 0, 0, 0, 0);
                    v26 = 0.0f;
                    v27 = 0;
                    v28 = 0;
                    v29 = 0;
                    v30 = 1.0f;
                    do {
                        local_26c = as_u32(v26);
                        v31 = v_fmul32x4(v19, *(uint128_u *)&local_268[112]);
                        *(uint128_t *)&local_268[320] = v27;
                        *(uint64_u *)&local_268[56] = v28;
                        *(uint128_t *)&local_268[304] = v19;
                        if (__builtin_expect(!!(v28 < *(uint64_u *)&local_268[48]), 0)) {
                            v31 = v_fadd32x4((uint128_t)*(uint64_u *)(local_290 + ((uint64_t)((uint32_t)v29 & 0xfffffffe) << 2) + 44), v31);
                        }
                        v32 = f32_to_i32_trunc(as_f32((uint32_t)v31));
                        v33 = local_27c;
                        v34 = local_280;
                        v35 = *(uint128_t *)&local_268[176];
                        v36 = *(uint128_t *)&local_268[160];
                        v37 = *(uint128_t *)&local_268[144];
                        v38 = *(uint128_t *)&local_268[128];
                        v39 = *(uint128_t *)&local_268[96];
                        v40 = as_f32((uint32_t)v_shuffle32x4(v31, v31, 1, 1, 3, 3));
                        v41 = f32_to_i32_trunc(v40);
                        v42 = (v41 - 1) * v33;
                        v43 = v42 + (uint64_t)(uint32_t)v32 - 1;
                        local_274 = as_u32(v40 - f32_round_trunc(v40));
                        v44 = (v43 << 13) ^ v43;
                        v45 = v33 * v41;
                        v46 = v45 + (uint64_t)(uint32_t)v32 - 1;
                        local_270 = as_u32((float)(int32_t)(((v44 * v22 * v44 + v23) * v44 + v34) & 0x7fffffff));
                        v47 = (v46 << 13) ^ v46;
                        v48 = insert128((uint128_t)(uint32_t)(v41 + 1), (uint32_t)v32, 32, 32);
                        v49 = insert128(v48, (uint32_t)(v41 + 2), 96, 32);
                        v50 = v_shuffle32x4(v49, v49, 0, 1, 1, 3);
                        v51 = v_mul32x4(v50, v35);
                        v52 = v_add32x4(v50, v35);
                        v53 = (uint32_t)(v52 >> 64) + v42;
                        v54 = v_shuffle32x4(v51, v52, 0, 5, 6, 3);
                        v55 = v_shuffle32x4(v54, v48, 0, 5, 2, 3);
                        v56 = (v53 << 13) ^ v53;
                        v57 = v_add32x4(v54, insert128(v_shuffle32x4(v55, v55, 1, 0, 2, 2), v45, 64, 32));
                        v58 = v42 + v32;
                        v59 = (v58 << 13) ^ v58;
                        v60 = v59 * v22 * v59 + v23;
                        v61 = v42 + (uint32_t)(v52 >> 32);
                        *(uint128_t *)&local_268[272] = insert128(v17, as_u32((float)(int32_t)(((v56 * v22 * v56 + v23) * v56 + v34) & 0x7fffffff)), 0, 32);
                        v62 = (v61 << 13) ^ v61;
                        v63 = v_shl32x4(v57, 13) ^ v57;
                        v64 = v_sitof32x4(v_add32x4(v38, v_mul32x4(v_add32x4(v37, v_mul32x4(v_mul32x4(v63, v36), v63)), v63)) & v39);
                        v65 = v_shuffle64x2(v64, v64, 1, 2);
                        *(uint128_t *)&local_268[288] = v65;
                        *(uint128_t *)&local_268[240] = insert128(v65, as_u32(as_f32((uint32_t)v65) + (float)(int32_t)(((v47 * v22 * v47 + v23) * v47 + v34) & 0x7fffffff)), 0, 32);
                        v66 = v45 + (uint32_t)(v52 >> 32);
                        v67 = (v66 << 13) ^ v66;
                        local_278 = as_u32((float)(int32_t)(((v62 * v22 * v62 + v23) * v62 + v34) & 0x7fffffff));
                        *(uint128_t *)&local_268[256] = v_shuffle32x4(v64, v64, 1, 1, 3, 3);
                        v68 = (uint32_t)v51;
                        v69 = insert128(insert128(v_shuffle32x4(v68, v68, 0, 0, 0, 0), (uint32_t)(v32 - 1), 0, 32), (uint32_t)v32, 32, 32);
                        v70 = (uint32_t)(v51 >> 96) + (uint64_t)(uint32_t)v32 - 1;
                        v71 = (uint32_t)(v51 >> 96) + (uint32_t)(v52 >> 32);
                        v72 = v_add32x4(insert128(v54, v45, 32, 32), v_shuffle32x4(v69, v69, 0, 1, 2, 1));
                        v73 = (v71 << 13) ^ v71;
                        v74 = (v70 << 13) ^ v70;
                        v75 = v_shl32x4(v72, 13) ^ v72;
                        v76 = v74 * v22 * v74 + v23;
                        v77 = insert128(v31, as_u32((float)(int32_t)(((v73 * v22 * v73 + v23) * v73 + v34) & 0x7fffffff)), 0, 32);
                        v17 = v_sitof32x4(v_add32x4(v38, v_mul32x4(v_add32x4(v37, v_mul32x4(v_mul32x4(v75, v36), v75)), v75)) & v39);
                        v78 = v_shuffle32x4(v17, v17, 1, 1, 3, 3);
                        v79 = insert128(v78, as_u32(as_f32((uint32_t)v78) + (float)(int32_t)(((v67 * v22 * v67 + v23) * v67 + v34) & 0x7fffffff)), 0, 32);
                        v80 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                        *(uint128_t *)&local_268[224] = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                        v81 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                        *(uint128_t *)&local_268[192] = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                        v82 = 0.5f * as_f32((uint32_t)as_u128(cosf(3.1415927f * (as_f32((uint32_t)v31) - f32_round_trunc(as_f32((uint32_t)v31))))));
                        v83 = 0.5f + v82;
                        v84 = 3.1415927f * as_f32(local_274);
                        *(uint128_t *)&local_268[208] = insert128(0x3f000000, as_u32(0.5f - v82), 0, 32);
                        v85 = cosf(v84);
                        v86 = *(uint128_t *)&local_268[240];
                        v87 = 0.5f * as_f32((uint32_t)v85);
                        v29 = v29 + 2;
                        v88 = v_fadd32x4(v_shuffle32x4(v64, v86, 0, 4, 2, 3), v_sitof32x4(v_add32x4(v38, v_mul32x4(insert128((uint128_t)v60, v76, 32, 32), insert128((uint128_t)v59, v74, 32, 32))) & v39));
                        v89 = v_fadd32x4(v_shuffle32x4(*(uint128_t *)&local_268[272], v79, 0, 4, 2, 3), v_shuffle64x2(v17, v17, 1, 2));
                        v90 = v_shuffle32x4(v64, v17, 0, 5, 2, 3);
                        v91 = *(uint32_u *)&local_268[208];
                        v92 = *(uint128_t *)&local_268[320];
                        v93 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xaf000000ae800000, 0xaf000000ae800000), v_shuffle32x4(insert128(v88, as_u32(as_f32((uint32_t)v88) + (as_f32((uint32_t)*(uint128_t *)&local_268[256]) + as_f32(local_278))), 0, 32), *(uint128_u *)&local_268[192], 0, 5, 6, 7), v_fmuladd32x4(u128(0xae800000af000000, 0xae800000af000000), v_fadd32x4(v89, v_shuffle32x4(v79, v77, 0, 4, 2, 3)), v_fmuladd32x4(u128(0xaf800000af800000, 0xaf800000af800000), v_shuffle32x4(*(uint128_t *)&local_268[288], v17, 0, 6, -1, -1), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(u128(0xaf000000ae800000, 0xaf000000ae800000), v_shuffle32x4(insert128(v89, as_u32(as_f32((uint32_t)v89) + (as_f32((uint32_t)v17) + as_f32(local_270))), 0, 32), *(uint128_u *)&local_268[224], 0, 5, 6, 7), v_fmuladd32x4(u128(0xae800000af000000, 0xae800000af000000), v_fadd32x4(v88, v_shuffle32x4(v_shuffle32x4(v64, v64, 0, 3, 6, 7), v86, 4, 1, 2, 3)), v_fmuladd32x4(u128(0xaf800000af800000, 0xaf800000af800000), v_shuffle32x4(v90, v90, 1, 0, 6, 7), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v_shuffle32x4((uint128_t)as_u32(v83), (uint128_t)as_u32(v83), 0, 0, 0, 0))), v_shuffle32x4(insert128(0x3f000000, as_u32(0.5f + v87), 0, 32), insert128(0x3f000000, as_u32(0.5f - v87), 0, 32), 0, 4, 2, 3));
                        v94 = *(uint128_t *)&local_268[304];
                        v95 = f32_fma(v30, f32_fma(0.5f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7))), 0.5f), as_f32((uint32_t)v92));
                        v26 = v30 + as_f32(local_26c);
                        v19 = v_fadd32x4(v94, v94);
                        v27 = insert128(v92, as_u32(v95), 0, 32);
                        v28 = *(uint64_u *)&local_268[56] + 1;
                        v30 = v30 * 0.5f;
                    } while (*(uint64_u *)&local_268[40] != v29);
                    v16 = *(uint64_u *)&local_268[32];
                    v96 = f32_to_i32_trunc(v95 * 255.0f / v26);
                    v97 = (uint32_t)v16 == 3;
                    if (v97 || (local_2ad & 1) == 0) {
                        self = (struct class_1466336f0 *)local_290;
                        v10 = *(uint64_u *)&local_268[16];
                        if (v97) {
                            local_2ae = v96;
                        } else if ((uint32_t)v16 == 2) {
                            *(uint64_u *)local_298 = (uint32_t)v96;
                        } else if ((uint32_t)v16 != 1) {
                            *(uint64_u *)local_2a8 = (uint32_t)v96;
                        } else {
                            *(uint64_u *)local_2a0 = (uint32_t)v96;
                        }
                    } else {
                        self = (struct class_1466336f0 *)local_290;
                        v10 = *(uint64_u *)&local_268[16];
                        *(uint64_u *)local_298 = (uint32_t)v96;
                        *(uint64_u *)local_2a8 = (uint32_t)v96;
                        *(uint64_u *)local_2a0 = (uint32_t)v96;
                    }
                continue_b14:
                    v98 = (uint32_t)v16 + 1;
                    v16 = v98;
                } while (v98 != local_284);
            }
            v99 = local_2ac;
            v100 = *(ptr_u *)local_118;
            v6 = VCALL(v100, 3)(v100, local_118, v99, *(uint8_t *)local_298 | (((uint32_t)*(uint8_t *)local_2a0 << 8) | (((uint32_t)*(uint8_t *)local_2a8 << 16) | ((uint8_t)v10 == 0 ? 0xff000000 : (uint32_t)local_2ae << 24))));
            v101 = v99 + 1;
            local_2ac = v101;
        } while (v101 < *(uint32_u *)local_268);
    continue_b25:
        v102 = (uint32_t)*(uint64_u *)&local_268[8] + 1;
        v7 = v102;
    } while (v102 < *(uint32_u *)&local_268[4]);
    return v6;
}
