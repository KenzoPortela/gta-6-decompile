#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6bd10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/audio/audio_1400921b0.h"
#include "americas/src/sub_story/game/system/system_140126950.h"
#include "americas/src/sub_story/game/peds/peds_140264220.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/system/system_144ad8d90.h"
#include "americas/src/sub_story/game/peds/peds_144adad00.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3d9c0.h"

void sub_140c6bd10(struct s_140c6bd10_0 *a1, struct s_140c6bd10_1 *a2, struct s_140c6bd10_2 *a3, struct s_140c6bd10_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    v256_t v1, v65;
    struct s_140c6bd10_32 *v2;
    uint32_t v3, v5, v59, v68, v73, v80, v82;
    struct s_140c6bd10_33 *v4;
    struct s_140c6bd10_34 *v6;
    uint64_t v7, v60, v67, v70, v71, v72, v74, v75, v76, v84, v85;
    void *v8, *v9, *v62, *v66;
    uint128_t v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v63, v64;
    uint8_t v12, v69;
    int64_t v61;
    int32_t v77, v79, v81;
    float v78;
    struct s_144f3da30_2 *v83;
    uint32_t local_370;
    uint32_t local_36c;
    uint64_t local_368;
    uint32_t local_35c;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint8_t local_328[104];
    uint8_t local_2b1[89];
    uint128_t local_258;
    uint8_t local_248[64];
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1b1[89];
    uint8_t local_158[64];
    uint8_t local_118[64];

    local_368 = (uint64_t)a2;
    v1 = *(v256_u *)((void *)a1 + 32);
    *(v256_u *)&local_158[32] = *(v256_u *)((void *)a1 + 64);
    *(v256_u *)local_158 = v1;
    v2 = (struct s_140c6bd10_32 *)a1->f0x90_64;
    v3 = v2->f0x180_64;
    if ((v3 >> 27) & 1) {
        v4 = *(ptr_u *)(v2->f0x188_64 + ((uint64_t)popcnt32(v3 & 0x7ffffff) << 3));
        if (v4 == NULL) {
            local_370 = 0;
        } else if (v4->f0x39_8 != 1) {
            local_370 = 0;
        } else {
            v5 = v4->f0x1c_32;
            if (v5 > 11) {
                local_370 = 0;
            } else {
                local_370 = (uint32_t)3312 >> ((uint8_t)v5 & 0x1f);
            }
        }
    } else {
        local_370 = 0;
    }
    v6 = (struct s_140c6bd10_34 *)a1->f0x88_64;
    v7 = a5;
    v8 = (void *)v6->f0x30_64;
    if (v8 != NULL) {
        VCALL(v8, 6)(v8, (void *)a1 + 192, v7);
        v6 = (struct s_140c6bd10_34 *)a1->f0x88_64;
    }
    v9 = (void *)v6->f0x38_64;
    if (v9 != NULL) {
        VCALL(v9, 6)(v9, (void *)a1 + 352, v7);
    }
    if ((int32_t)a3->f0x8_32 < 1) {
        return;
    }
    v10 = *(uint128_t *)((void *)a2 + 592);
    v11 = *(uint128_t *)((void *)a2 + 528);
    v12 = a2->f0x388_8;
    if ((v12 & 1) != 0) {
        v10 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
        v11 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v13 = *(uint128_t *)((void *)a2 + 608);
    v14 = *(uint128_t *)((void *)a2 + 544);
    if ((v12 & 2) != 0) {
        v13 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
        v14 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v15 = *(uint128_t *)((void *)a2 + 624);
    v16 = *(uint128_t *)((void *)a2 + 560);
    v17 = *(uint128_t *)((void *)a2 + 640);
    v18 = *(uint128_t *)((void *)a2 + 576);
    if ((v12 & 4) != 0) {
        v15 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
        v16 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v19 = v_shuffle32x4(v15, v_shuffle32x4(v10, v13, 0, 5, 2, 3), 4, 5, 2, 3);
    local_1d8 = v17;
    local_1e8 = v18;
    v20 = v_shuffle32x4(v_shuffle32x4(v10, v13, 4, 5, 2, 3), v15, 0, 5, 2, 3);
    *(ptr_u *)local_118 = &local_1f8;
    *(ptr_u *)&local_118[8] = &local_208;
    *(ptr_u *)&local_118[16] = &local_1d8;
    *(ptr_u *)&local_118[24] = &local_1e8;
    v21 = v_shuffle32x4(v20, v20, 1, 2, 4, 4);
    *(ptr_u *)&local_118[32] = &local_368;
    *(ptr_u *)&local_118[40] = a1;
    *(ptr_u *)&local_118[48] = a4;
    v22 = v_fadd32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 6), v_shuffle32x4(v19, v19, 1, 2, 4, 5));
    *(ptr_u *)&local_118[56] = local_158;
    v23 = v_fadd32x4(v22, v_shuffle32x4(v19, v19, 0, 1, 6, 4));
    v24 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v19, v22), v23, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v25 = rsqrtps(v24);
    v26 = v_shuffle32x4(v13, v13, 1, 1, 5, 5);
    v27 = v_shuffle32x4(v15, v15, 2, 2, 6, 6);
    v28 = v_shuffle32x4(v_shuffle32x4(v13, v15, 4, 5, 2, 3), v10, 2, 0, 5, 4);
    v29 = (uint32_t)v10;
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = v_fadd32x4(v28, v21);
    v32 = v_fsub32x4(v28, v21);
    v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v24, v_fmul32x4(v25, v25)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v34 = v_shuffle32x4(v31, v32, 4, 1, 2, 3);
    v35 = v_shuffle32x4(v31, v32, 0, 5, 2, 3);
    v36 = (uint32_t)v33;
    v37 = (uint32_t)v_fcmp_olt32x4(0, v23);
    local_1f8 = v_select32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v33, v33, 3, 3, 7, 7), v_shuffle32x4(v32, v24, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v30, v27) & v_fcmp_olt32x4(v26, v27), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v31, v32, 1, 0, 6, 6), v24, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v30, v26), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v35, v35, 1, 2), v24, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v34, v34, 0, 2, 5, 4), v24, 4, 1, 2, 3)))));
    v38 = v_shuffle32x4(v16, v_shuffle32x4(v11, v14, 0, 5, 2, 3), 4, 5, 2, 3);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 6), v_shuffle32x4(v38, v38, 1, 2, 4, 5));
    v40 = v_shuffle32x4(v_shuffle32x4(v11, v14, 4, 5, 2, 3), v16, 0, 5, 2, 3);
    v41 = v_shuffle32x4(v40, v40, 1, 2, 4, 4);
    v42 = v_fadd32x4(v39, v_shuffle32x4(v38, v38, 0, 1, 6, 4));
    v43 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v38, v39), v42, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v44 = rsqrtps(v43);
    v45 = v_shuffle32x4(v14, v14, 1, 1, 5, 5);
    v46 = v_shuffle32x4(v16, v16, 2, 2, 6, 6);
    v47 = v_shuffle32x4(v_shuffle32x4(v14, v16, 4, 5, 2, 3), v11, 2, 0, 5, 4);
    v48 = (uint32_t)v11;
    v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
    v50 = v_fadd32x4(v41, v47);
    v51 = v_fsub32x4(v47, v41);
    v52 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v53 = v_shuffle32x4(v50, v51, 4, 1, 2, 3);
    v54 = v_shuffle32x4(v50, v51, 0, 5, 2, 3);
    v55 = (uint32_t)v52;
    v56 = (uint32_t)v_fcmp_olt32x4(0, v42);
    local_208 = v_select32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v52, v52, 3, 3, 7, 7), v_shuffle32x4(v51, v43, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v49, v46) & v_fcmp_olt32x4(v45, v46), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v50, v51, 1, 0, 6, 6), v43, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v49, v45), v_fmul32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v54, v54, 1, 2), v43, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v53, v53, 0, 2, 5, 4), v43, 4, 1, 2, 3), v_shuffle32x4(v55, v55, 0, 0, 0, 0)))));
    v57 = a4->f0x8_32;
    v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
    local_258 = v58;
    sub_144e35ec0(local_118, local_248, &local_258);
    if ((int32_t)a3->f0x8_32 >= 1) {
        v59 = local_370;
        local_370 = ((uint64_t)v59 & 0xffffffffffffff00) | ((uint8_t)v59 & 1);
        v60 = 0;
        v61 = 0;
        do {
            v62 = (void *)(a3->f0x0_64 + v60);
            if (*(uint8_t *)(a1->f0x88_64 + 752) != 0) goto continue_b23;
            v63 = v_shuffle32x4(insert128(0x3f800000, as_u32(1.0f - a4->f0x18_f32 + (float)(int32_t)(a6 + (uint64_t)v61)), 0, 32), (uint128_t)a4->f0x1c_32, 0, 4, 2, 3);
            if (a4->f0x29_8 != 0) {
                v63 = v_fmax_x86_32x4(v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v63), 0x3f80000000000000);
            }
            v64 = (uint128_t)as_u32(as_f32((uint32_t)v63) * a4->f0xc_f32 / as_f32((uint32_t)v_shuffle32x4(v63, v63, 1, 1, 3, 3)) + a4->f0x8_f32);
            v58 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
            local_358 = v58;
            sub_144e35ec0(local_118, local_328, &local_358);
            v65 = *(v256_u *)local_328;
            *(v256_u *)&local_248[32] = *(v256_u *)&local_328[32];
            *(v256_u *)local_248 = v65;
        continue_b23:
            v66 = (void *)a7;
            local_338 = v58;
            v67 = local_368;
            v68 = a4->f0x14_32;
            v69 = local_370;
            local_348 = *(uint128_t *)v66;
            sub_144ad9dd0(a1, v67, v62, v7, &local_348, v68, &local_338, local_248, 0, v69);
            v61 = v61 + 1;
            v60 = v60 + 176;
        } while (v61 < (int32_t)a3->f0x8_32);
    }
    if (!(a4->f0x20_f32 > 0.0f)) {
        return;
    }
    v70 = (uint64_t)local_2b1 & 0xfffffffffffffff0;
    v71 = (uint64_t)&local_328[15] & 0xfffffffffffffff0;
    v72 = (uint64_t)local_1b1 & 0xfffffffffffffff0;
    v73 = *(uint32_u *)(local_368 + 892);
    local_36c = 0;
    local_35c = v73;
    do {
        if (v70 != 0) {
            *(ptr_u *)v70 = &local_36c;
            *(ptr_u *)(v70 + 8) = &local_35c;
        }
        *(ptr_u *)&local_2b1[65] = (void *)sub_144adad00;
        *(ptr_u *)&local_2b1[73] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_2b1[81] = (void *)sub_140004380;
        if (v71 == 0) {
            v74 = (uint64_t)sub_144adad00;
            v75 = (uint64_t)sub_140004380;
        } else {
            *(uint128_t *)v71 = *(uint128_t *)v70;
            v74 = *(uint64_u *)&local_2b1[65];
            v75 = *(uint64_u *)&local_2b1[81];
        }
        *(uint64_u *)&local_328[80] = v74;
        *(ptr_u *)&local_328[88] = (void *)sub_1408d04c0;
        *(uint64_u *)&local_328[96] = v75;
        if (v72 != 0) {
            *(uint128_t *)v72 = *(uint128_t *)v71;
            v74 = *(uint64_u *)&local_328[80];
            v75 = *(uint64_u *)&local_328[96];
        }
        *(uint64_u *)&local_1b1[65] = v74;
        *(ptr_u *)&local_1b1[73] = (void *)sub_1408d04c0;
        *(uint64_u *)&local_1b1[81] = v75;
        if (v75 != 0) {
            ((fn_t)v75)(v71);
        }
        v76 = *(uint64_u *)&local_2b1[81];
        if (v76 != 0) {
            ((fn_t)v76)(v70);
        }
        v77 = a3->f0x8_32;
        v78 = as_f32(local_36c) / a4->f0x20_f32;
        v79 = v77 - f32_to_i32_trunc(f32_round_ceil(as_f32((uint32_t)~(int32_t)-(int32_t)(v78 < 0.0f) & as_u32(f32_min_x86(1.0f, v78))) * (float)v77));
        if (v79 < v77) {
            v80 = v79;
        } else {
            v80 = v77;
        }
        if (v79 < 0) {
            v81 = 0;
        } else {
            v81 = v80;
        }
        v82 = local_35c;
        v83 = (struct s_144f3da30_2 *)local_368;
        v84 = a5;
        *(uint128_t *)local_328 = *(uint128_u *)a3;
        *(uint64_u *)local_328 = *(uint64_u *)local_328 + (int64_t)v81 * 176;
        *(uint32_u *)&local_328[8] = *(uint32_u *)&local_328[8] - v81;
        sub_140126950(a1->f0x90_64, v83, a1, v84, v82, local_328, 512, 1);
        ((fn_t)*(uint64_u *)&local_1b1[65])(v72);
        v85 = *(uint64_u *)&local_1b1[81];
        if (v85 != 0) {
            ((fn_t)v85)(v72);
        }
    } while (a4->f0x20_f32 > as_f32(local_36c));
    sub_140126950(a1->f0x90_64, local_368, a1, a5, 0, a3, 3, 0);
    return;
}
