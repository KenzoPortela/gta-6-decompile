#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b750.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bca50.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4c6f0.h"

int32_t sub_144f4b750(struct s_144f4b750_0 *a1, struct s_144f4b750_1 *a2, struct s_144f4b750_2 *a3)
{
    uint32_t v1;
    struct s_144f4b750_32 *v2, *v10;
    uint64_t v3, v5, v6, v27, v29, v31, v32, v33, v34, v56, v58, v60, v61, v62, v63, v85, v87, v89, v90,
        v91, v92, v114, v115, v116, v117;
    uint8_t v4, v30, v59, v88;
    struct s_144f4b750_33 *v7;
    uint128_t v8, v9, v12, v13, v16, v17, v37, v38, v41, v42, v45, v46, v66, v67, v70, v71, v74, v75,
        v95, v96, v99, v100, v103, v104;
    float v11, v14, v15, v18, v40, v43, v44, v47, v69, v72, v73, v76, v98, v101, v102, v105;
    int32_t v19, v20, v21, v22, v23, v24, v25, v26, v48, v49, v50, v51, v52, v53, v54, v55, v77, v78,
        v79, v80, v81, v82, v83, v84, v106, v107, v108, v109, v110, v111, v112, v113;
    struct s_144f4b750_34 *v28, *v39;
    void *v35, *v64, *v93;
    struct s_144f4b750_35 *v36;
    struct s_144f4b750_36 *v57, *v68;
    struct s_144f4b750_37 *v65;
    struct s_144f4b750_38 *v86, *v97;
    struct s_144f4b750_39 *v94;
    uint8_t local_58[10];

    if (a1->f0x118_64 == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_144f4b750_32 *)a1->f0x18_64;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = (uint64_t)v2 + 8;
            v4 = a1->f0x41_8;
            v5 = a1->f0x28_8 == 0 ? v3 : (a1->f0x20_64 == 0 ? v3 : (uint64_t)&a1->f0x20_64);
            *(uint64_u *)local_58 = *(uint64_u *)v5;
            *(uint8_t *)&local_58[8] = *(uint8_t *)(v5 + 8);
            *(uint8_t *)&local_58[9] = *(uint8_t *)(v5 + 9);
            v6 = sub_144f4c6b0(local_58, a3->f0x4_32, a3->f0x8_64);
            if (v4 == 0) {
                v1 = 0;
            } else if (v6 == sub_144f4c6f0(local_58)) {
                v1 = 0;
            } else {
                a2->f0xc_32 = (uint32_t)sub_144f4c680(a1->f0x18_64 + 24, a3->f0x4_32, a3->f0x8_64);
                a2->f0x20_32 = (uint32_t)sub_144f4c680(local_58, a3->f0x4_32, a3->f0x8_64);
                a2->f0x1c_32 = (uint32_t)sub_144f4c680(a1->f0x18_64 + 40, a3->f0x4_32, a3->f0x8_64);
                a2->f0x60_32 = (uint32_t)sub_144f4c680(a1->f0x18_64 + 56, a3->f0x4_32, a3->f0x8_64);
                a2->f0x64_32 = (uint32_t)sub_144f4c680(a1->f0x118_64 + 48, a3->f0x4_32, a3->f0x8_64);
                a2->f0x7c_32 = (uint32_t)sub_144f4c680((void *)a1 + 48, a3->f0x4_32, a3->f0x8_64);
                v7 = (struct s_144f4b750_33 *)a1->f0x118_64;
                v8 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v7->f0x4_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
                a2->f0x0_64 = v8;
                a2->f0x8_32 = (uint32_t)(v8 >> 64);
                v9 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v7->f0x8_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
                a2->f0x10_64 = v9;
                a2->f0x18_32 = (uint32_t)(v9 >> 64);
                v10 = (struct s_144f4b750_32 *)a1->f0x18_64;
                a2->f0x5c_32 = v10->f0x5c_32;
                a2->f0x2c_32 = v10->f0x60_32;
                a2->f0x30_32 = 0x40000000;
                v11 = v10->f0x48_f32;
                v12 = v10->f0x4c_32;
                v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
                v14 = 1.0f / (as_f32((uint32_t)v13) - v11);
                a2->f0x34_f32 = v14;
                a2->f0x38_f32 = v14 * as_f32(as_u32(v11) ^ 0x80000000);
                a2->f0x40_64 = (uint64_t)v_fcmp_une32x4(v13, u128(0x3f80000000000000, 0x3f80000000000000)) & (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v13, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v13)), 0, 32), 0, 4, 2, 3));
                a2->f0x3c_32 = v10->f0x50_32;
                a2->f0x78_32 = ((uint32_t)a1->f0x40_8 << 5) | (((uint32_t)v7->f0x40_8 << 4) | (uint32_t)(v10->f0x6f_8 + ((uint64_t)v10->f0x6c_8 << 1) + ((uint64_t)v10->f0x6d_8 << 2) + ((uint64_t)v10->f0x6e_8 << 3)));
                v15 = v10->f0x54_f32;
                v16 = v10->f0x58_32;
                v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
                v18 = 1.0f / (as_f32((uint32_t)v17) - v15);
                a2->f0x48_f32 = v18;
                a2->f0x4c_f32 = v18 * as_f32(as_u32(v15) ^ 0x80000000);
                a2->f0x50_64 = (uint64_t)v_fcmp_une32x4(v17, u128(0x3f80000000000000, 0x3f80000000000000)) & (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v17, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v17)), 0, 32), 0, 4, 2, 3));
                v19 = f32_to_i32_trunc(f32_fma(v10->f0x68_f32, 255.0f, 0.5f));
                v20 = v19 > 254 ? 255 : v19;
                v21 = f32_to_i32_trunc(f32_fma(v10->f0x64_f32, 255.0f, 0.5f));
                v22 = v21 > 254 ? 255 : v21;
                v23 = f32_to_i32_trunc(f32_fma(v7->f0x20_f32, 255.0f, 0.5f));
                v24 = v23 > 254 ? 255 : v23;
                v25 = f32_to_i32_trunc(f32_fma(255.0f, v7->f0x1c_f32, 0.5f));
                v26 = v25 < 255 ? v25 : 255;
                a2->f0x70_32 = ((~(v20 >> 31) & v20) << 24) | (~(v26 >> 31) & v26) | (((~(v22 >> 31) & v22) << 16) | ((~(v24 >> 31) & v24) << 8));
                v27 = v7->f0x14_64;
                a2->f0x68_64 = ((uint64_t)(uint32_t)v27 << 32) | (uint32_t)(v27 >> 32);
                a2->f0x58_32 = ((uint32_t)f32_to_i64_trunc(f32_fma(v7->f0xc_f32, 65535.0f, 0.5f)) << 16) | (uint32_t)f32_to_i64_trunc(f32_fma(v7->f0x10_f32, 65535.0f, 0.5f));
                a2->f0x24_32 = ((uint32_t)f32_to_i64_trunc(f32_fma(65535.0f, v7->f0x24_f32, 0.5f)) << 16) | (uint32_t)f32_to_i64_trunc(f32_fma(v7->f0x28_f32, 65535.0f, 0.5f));
                v1 = 1;
            }
        }
    }
    if (a1->f0x128_64 != 0) {
        v28 = (struct s_144f4b750_34 *)a1->f0x50_64;
        if (v28 != NULL) {
            v29 = (uint64_t)v28 + 8;
            v30 = a1->f0x79_8;
            v31 = a1->f0x60_8 == 0 ? v29 : (a1->f0x58_64 == 0 ? v29 : (uint64_t)&a1->f0x58_64);
            *(uint64_u *)local_58 = *(uint64_u *)v31;
            *(uint8_t *)&local_58[8] = *(uint8_t *)(v31 + 8);
            *(uint8_t *)&local_58[9] = *(uint8_t *)(v31 + 9);
            v32 = sub_144f4c6b0(local_58, a3->f0x4_32, a3->f0x8_64);
            if (v30 != 0) {
                if (v32 != sub_144f4c6f0(local_58)) {
                    v33 = v1 << 7;
                    v34 = sub_144f4c680(a1->f0x50_64 + 24, a3->f0x4_32, a3->f0x8_64);
                    v35 = (void *)a2 + v33;
                    *(uint32_u *)(v35 + 12) = v34;
                    *(uint32_u *)(v35 + 32) = (uint32_t)sub_144f4c680(local_58, a3->f0x4_32, a3->f0x8_64);
                    *(uint32_u *)(v35 + 28) = (uint32_t)sub_144f4c680(a1->f0x50_64 + 40, a3->f0x4_32, a3->f0x8_64);
                    *(uint32_u *)(v35 + 96) = (uint32_t)sub_144f4c680(a1->f0x50_64 + 56, a3->f0x4_32, a3->f0x8_64);
                    *(uint32_u *)(v35 + 100) = (uint32_t)sub_144f4c680(a1->f0x128_64 + 48, a3->f0x4_32, a3->f0x8_64);
                    *(uint32_u *)(v35 + 124) = (uint32_t)sub_144f4c680((void *)a1 + 104, a3->f0x4_32, a3->f0x8_64);
                    v36 = (struct s_144f4b750_35 *)a1->f0x128_64;
                    v37 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v36->f0x4_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
                    *(uint64_u *)v35 = v37;
                    *(uint32_u *)(v35 + 8) = (uint32_t)(v37 >> 64);
                    v38 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v36->f0x8_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
                    *(uint64_u *)(v35 + 16) = v38;
                    *(uint32_u *)(v35 + 24) = (uint32_t)(v38 >> 64);
                    v39 = (struct s_144f4b750_34 *)a1->f0x50_64;
                    *(uint32_u *)(v35 + 92) = v39->f0x5c_32;
                    *(uint32_u *)(v35 + 44) = v39->f0x60_32;
                    *(uint32_u *)(v35 + 48) = 0x40000000;
                    v40 = v39->f0x48_f32;
                    v41 = v39->f0x4c_32;
                    v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
                    v43 = 1.0f / (as_f32((uint32_t)v42) - v40);
                    *(float_u *)(v35 + 52) = v43;
                    *(float_u *)(v35 + 56) = v43 * as_f32(as_u32(v40) ^ 0x80000000);
                    *(uint64_u *)(v35 + 64) = (uint64_t)v_fcmp_une32x4(v42, u128(0x3f80000000000000, 0x3f80000000000000)) & (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v42, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v42)), 0, 32), 0, 4, 2, 3));
                    *(uint32_u *)(v35 + 60) = v39->f0x50_32;
                    *(uint32_u *)(v35 + 120) = ((uint32_t)a1->f0x78_8 << 5) | (((uint32_t)v36->f0x40_8 << 4) | (uint32_t)(v39->f0x6f_8 + ((uint64_t)v39->f0x6c_8 << 1) + ((uint64_t)v39->f0x6d_8 << 2) + ((uint64_t)v39->f0x6e_8 << 3)));
                    v44 = v39->f0x54_f32;
                    v45 = v39->f0x58_32;
                    v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
                    v47 = 1.0f / (as_f32((uint32_t)v46) - v44);
                    *(float_u *)(v35 + 72) = v47;
                    *(float_u *)(v35 + 76) = v47 * as_f32(as_u32(v44) ^ 0x80000000);
                    *(uint64_u *)(v35 + 80) = (uint64_t)v_fcmp_une32x4(v46, u128(0x3f80000000000000, 0x3f80000000000000)) & (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v46, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v46)), 0, 32), 0, 4, 2, 3));
                    v48 = f32_to_i32_trunc(f32_fma(v39->f0x68_f32, 255.0f, 0.5f));
                    v49 = v48 > 254 ? 255 : v48;
                    v50 = f32_to_i32_trunc(f32_fma(v39->f0x64_f32, 255.0f, 0.5f));
                    v51 = v50 > 254 ? 255 : v50;
                    v52 = f32_to_i32_trunc(f32_fma(v36->f0x20_f32, 255.0f, 0.5f));
                    v53 = v52 > 254 ? 255 : v52;
                    v54 = f32_to_i32_trunc(f32_fma(255.0f, v36->f0x1c_f32, 0.5f));
                    v55 = v54 < 255 ? v54 : 255;
                    *(uint32_u *)(v35 + 112) = ((~(v49 >> 31) & v49) << 24) | (~(v55 >> 31) & v55) | (((~(v51 >> 31) & v51) << 16) | ((~(v53 >> 31) & v53) << 8));
                    v56 = v36->f0x14_64;
                    *(uint32_u *)(v35 + 104) = (uint32_t)(v56 >> 32);
                    *(uint32_u *)(v35 + 108) = v56;
                    *(uint32_u *)(v35 + 88) = ((uint32_t)f32_to_i64_trunc(f32_fma(v36->f0xc_f32, 65535.0f, 0.5f)) << 16) | (uint32_t)f32_to_i64_trunc(f32_fma(v36->f0x10_f32, 65535.0f, 0.5f));
                    *(uint32_u *)(v35 + 36) = ((uint32_t)f32_to_i64_trunc(f32_fma(65535.0f, v36->f0x24_f32, 0.5f)) << 16) | (uint32_t)f32_to_i64_trunc(f32_fma(v36->f0x28_f32, 65535.0f, 0.5f));
                    v1 = v1 + 1;
                }
            }
        }
    }
    if (a1->f0x138_64 != 0) {
        v57 = (struct s_144f4b750_36 *)a1->f0x88_64;
        if (v57 != NULL) {
            v58 = (uint64_t)v57 + 8;
            v59 = a1->f0xb1_8;
            v60 = a1->f0x98_8 == 0 ? v58 : (a1->f0x90_64 == 0 ? v58 : (uint64_t)&a1->f0x90_64);
            *(uint64_u *)local_58 = *(uint64_u *)v60;
            *(uint8_t *)&local_58[8] = *(uint8_t *)(v60 + 8);
            *(uint8_t *)&local_58[9] = *(uint8_t *)(v60 + 9);
            v61 = sub_144f4c6b0(local_58, a3->f0x4_32, a3->f0x8_64);
            if (v59 != 0) {
                if (v61 != sub_144f4c6f0(local_58)) {
                    v62 = v1 << 7;
                    v63 = sub_144f4c680(a1->f0x88_64 + 24, a3->f0x4_32, a3->f0x8_64);
                    v64 = (void *)a2 + v62;
                    *(uint32_u *)(v64 + 12) = v63;
                    *(uint32_u *)(v64 + 32) = (uint32_t)sub_144f4c680(local_58, a3->f0x4_32, a3->f0x8_64);
                    *(uint32_u *)(v64 + 28) = (uint32_t)sub_144f4c680(a1->f0x88_64 + 40, a3->f0x4_32, a3->f0x8_64);
                    *(uint32_u *)(v64 + 96) = (uint32_t)sub_144f4c680(a1->f0x88_64 + 56, a3->f0x4_32, a3->f0x8_64);
                    *(uint32_u *)(v64 + 100) = (uint32_t)sub_144f4c680(a1->f0x138_64 + 48, a3->f0x4_32, a3->f0x8_64);
                    *(uint32_u *)(v64 + 124) = (uint32_t)sub_144f4c680((void *)a1 + 160, a3->f0x4_32, a3->f0x8_64);
                    v65 = (struct s_144f4b750_37 *)a1->f0x138_64;
                    v66 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v65->f0x4_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
                    *(uint64_u *)v64 = v66;
                    *(uint32_u *)(v64 + 8) = (uint32_t)(v66 >> 64);
                    v67 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v65->f0x8_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
                    *(uint64_u *)(v64 + 16) = v67;
                    *(uint32_u *)(v64 + 24) = (uint32_t)(v67 >> 64);
                    v68 = (struct s_144f4b750_36 *)a1->f0x88_64;
                    *(uint32_u *)(v64 + 92) = v68->f0x5c_32;
                    *(uint32_u *)(v64 + 44) = v68->f0x60_32;
                    *(uint32_u *)(v64 + 48) = 0x40000000;
                    v69 = v68->f0x48_f32;
                    v70 = v68->f0x4c_32;
                    v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
                    v72 = 1.0f / (as_f32((uint32_t)v71) - v69);
                    *(float_u *)(v64 + 52) = v72;
                    *(float_u *)(v64 + 56) = v72 * as_f32(as_u32(v69) ^ 0x80000000);
                    *(uint64_u *)(v64 + 64) = (uint64_t)v_fcmp_une32x4(v71, u128(0x3f80000000000000, 0x3f80000000000000)) & (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v71, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v71)), 0, 32), 0, 4, 2, 3));
                    *(uint32_u *)(v64 + 60) = v68->f0x50_32;
                    *(uint32_u *)(v64 + 120) = ((uint32_t)a1->f0xb0_8 << 5) | (((uint32_t)v65->f0x40_8 << 4) | (uint32_t)(v68->f0x6f_8 + ((uint64_t)v68->f0x6c_8 << 1) + ((uint64_t)v68->f0x6d_8 << 2) + ((uint64_t)v68->f0x6e_8 << 3)));
                    v73 = v68->f0x54_f32;
                    v74 = v68->f0x58_32;
                    v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
                    v76 = 1.0f / (as_f32((uint32_t)v75) - v73);
                    *(float_u *)(v64 + 72) = v76;
                    *(float_u *)(v64 + 76) = v76 * as_f32(as_u32(v73) ^ 0x80000000);
                    *(uint64_u *)(v64 + 80) = (uint64_t)v_fcmp_une32x4(v75, u128(0x3f80000000000000, 0x3f80000000000000)) & (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v75, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v75)), 0, 32), 0, 4, 2, 3));
                    v77 = f32_to_i32_trunc(f32_fma(v68->f0x68_f32, 255.0f, 0.5f));
                    v78 = v77 > 254 ? 255 : v77;
                    v79 = f32_to_i32_trunc(f32_fma(v68->f0x64_f32, 255.0f, 0.5f));
                    v80 = v79 > 254 ? 255 : v79;
                    v81 = f32_to_i32_trunc(f32_fma(v65->f0x20_f32, 255.0f, 0.5f));
                    v82 = v81 > 254 ? 255 : v81;
                    v83 = f32_to_i32_trunc(f32_fma(255.0f, v65->f0x1c_f32, 0.5f));
                    v84 = v83 < 255 ? v83 : 255;
                    *(uint32_u *)(v64 + 112) = ((~(v78 >> 31) & v78) << 24) | (~(v84 >> 31) & v84) | (((~(v80 >> 31) & v80) << 16) | ((~(v82 >> 31) & v82) << 8));
                    v85 = v65->f0x14_64;
                    *(uint32_u *)(v64 + 104) = (uint32_t)(v85 >> 32);
                    *(uint32_u *)(v64 + 108) = v85;
                    *(uint32_u *)(v64 + 88) = ((uint32_t)f32_to_i64_trunc(f32_fma(v65->f0xc_f32, 65535.0f, 0.5f)) << 16) | (uint32_t)f32_to_i64_trunc(f32_fma(v65->f0x10_f32, 65535.0f, 0.5f));
                    *(uint32_u *)(v64 + 36) = ((uint32_t)f32_to_i64_trunc(f32_fma(65535.0f, v65->f0x24_f32, 0.5f)) << 16) | (uint32_t)f32_to_i64_trunc(f32_fma(v65->f0x28_f32, 65535.0f, 0.5f));
                    v1 = v1 + 1;
                }
            }
        }
    }
    if (a1->f0x148_64 != 0) {
        v86 = (struct s_144f4b750_38 *)a1->f0xc0_64;
        if (v86 != NULL) {
            v87 = (uint64_t)v86 + 8;
            v88 = a1->f0xe9_8;
            v89 = a1->f0xd0_8 == 0 ? v87 : (a1->f0xc8_64 == 0 ? v87 : (uint64_t)&a1->f0xc8_64);
            *(uint64_u *)local_58 = *(uint64_u *)v89;
            *(uint8_t *)&local_58[8] = *(uint8_t *)(v89 + 8);
            *(uint8_t *)&local_58[9] = *(uint8_t *)(v89 + 9);
            v90 = sub_144f4c6b0(local_58, a3->f0x4_32, a3->f0x8_64);
            if (v88 != 0) {
                if (v90 != sub_144f4c6f0(local_58)) {
                    v91 = v1 << 7;
                    v92 = sub_144f4c680(a1->f0xc0_64 + 24, a3->f0x4_32, a3->f0x8_64);
                    v93 = (void *)a2 + v91;
                    *(uint32_u *)(v93 + 12) = v92;
                    *(uint32_u *)(v93 + 32) = (uint32_t)sub_144f4c680(local_58, a3->f0x4_32, a3->f0x8_64);
                    *(uint32_u *)(v93 + 28) = (uint32_t)sub_144f4c680(a1->f0xc0_64 + 40, a3->f0x4_32, a3->f0x8_64);
                    *(uint32_u *)(v93 + 96) = (uint32_t)sub_144f4c680(a1->f0xc0_64 + 56, a3->f0x4_32, a3->f0x8_64);
                    *(uint32_u *)(v93 + 100) = (uint32_t)sub_144f4c680(a1->f0x148_64 + 48, a3->f0x4_32, a3->f0x8_64);
                    *(uint32_u *)(v93 + 124) = (uint32_t)sub_144f4c680((void *)a1 + 216, a3->f0x4_32, a3->f0x8_64);
                    v94 = (struct s_144f4b750_39 *)a1->f0x148_64;
                    v95 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v94->f0x4_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
                    *(uint64_u *)v93 = v95;
                    *(uint32_u *)(v93 + 8) = (uint32_t)(v95 >> 64);
                    v96 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v94->f0x8_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
                    *(uint64_u *)(v93 + 16) = v96;
                    *(uint32_u *)(v93 + 24) = (uint32_t)(v96 >> 64);
                    v97 = (struct s_144f4b750_38 *)a1->f0xc0_64;
                    *(uint32_u *)(v93 + 92) = v97->f0x5c_32;
                    *(uint32_u *)(v93 + 44) = v97->f0x60_32;
                    *(uint32_u *)(v93 + 48) = 0x40000000;
                    v98 = v97->f0x48_f32;
                    v99 = v97->f0x4c_32;
                    v100 = v_shuffle32x4(v99, v99, 0, 0, 0, 0);
                    v101 = 1.0f / (as_f32((uint32_t)v100) - v98);
                    *(float_u *)(v93 + 52) = v101;
                    *(float_u *)(v93 + 56) = v101 * as_f32(as_u32(v98) ^ 0x80000000);
                    *(uint64_u *)(v93 + 64) = (uint64_t)v_fcmp_une32x4(v100, u128(0x3f80000000000000, 0x3f80000000000000)) & (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v100, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v100)), 0, 32), 0, 4, 2, 3));
                    *(uint32_u *)(v93 + 60) = v97->f0x50_32;
                    *(uint32_u *)(v93 + 120) = ((uint32_t)a1->f0xe8_8 << 5) | (((uint32_t)v94->f0x40_8 << 4) | (uint32_t)(v97->f0x6f_8 + ((uint64_t)v97->f0x6c_8 << 1) + ((uint64_t)v97->f0x6d_8 << 2) + ((uint64_t)v97->f0x6e_8 << 3)));
                    v102 = v97->f0x54_f32;
                    v103 = v97->f0x58_32;
                    v104 = v_shuffle32x4(v103, v103, 0, 0, 0, 0);
                    v105 = 1.0f / (as_f32((uint32_t)v104) - v102);
                    *(float_u *)(v93 + 72) = v105;
                    *(float_u *)(v93 + 76) = v105 * as_f32(as_u32(v102) ^ 0x80000000);
                    *(uint64_u *)(v93 + 80) = (uint64_t)v_fcmp_une32x4(v104, u128(0x3f80000000000000, 0x3f80000000000000)) & (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v104, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v104)), 0, 32), 0, 4, 2, 3));
                    v106 = f32_to_i32_trunc(f32_fma(v97->f0x68_f32, 255.0f, 0.5f));
                    v107 = v106 > 254 ? 255 : v106;
                    v108 = f32_to_i32_trunc(f32_fma(v97->f0x64_f32, 255.0f, 0.5f));
                    v109 = v108 > 254 ? 255 : v108;
                    v110 = f32_to_i32_trunc(f32_fma(v94->f0x20_f32, 255.0f, 0.5f));
                    v111 = v110 > 254 ? 255 : v110;
                    v112 = f32_to_i32_trunc(f32_fma(255.0f, v94->f0x1c_f32, 0.5f));
                    v113 = v112 < 255 ? v112 : 255;
                    *(uint32_u *)(v93 + 112) = ((~(v107 >> 31) & v107) << 24) | (~(v113 >> 31) & v113) | (((~(v109 >> 31) & v109) << 16) | ((~(v111 >> 31) & v111) << 8));
                    v114 = v94->f0x14_64;
                    *(uint32_u *)(v93 + 104) = (uint32_t)(v114 >> 32);
                    *(uint32_u *)(v93 + 108) = v114;
                    *(uint32_u *)(v93 + 88) = ((uint32_t)f32_to_i64_trunc(f32_fma(v94->f0xc_f32, 65535.0f, 0.5f)) << 16) | (uint32_t)f32_to_i64_trunc(f32_fma(v94->f0x10_f32, 65535.0f, 0.5f));
                    *(uint32_u *)(v93 + 36) = ((uint32_t)f32_to_i64_trunc(f32_fma(65535.0f, v94->f0x24_f32, 0.5f)) << 16) | (uint32_t)f32_to_i64_trunc(f32_fma(v94->f0x28_f32, 65535.0f, 0.5f));
                    v1 = v1 + 1;
                }
            }
        }
    }
    if (v1 == 0) {
        *(v256_u *)&a2->f0x60_32 = v256(0, 0, 0, 0);
        *(v256_u *)&a2->f0x40_64 = v256(0, 0, 0, 0);
        *(v256_u *)&a2->f0x20_32 = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        v115 = *(uint64_u *)&g_14a943aa8;
        v116 = *(uint64_u *)(*(uint64_u *)&g_14a958670 + 40) + 24;
        a2->f0xc_32 = (uint32_t)((*(uint64_u *)v116 - v115) >> 5);
        a2->f0x20_32 = (uint32_t)((*(uint64_u *)v116 - v115) >> 5);
        v117 = *(uint64_u *)(*(uint64_u *)&g_14a958678 + 40) + 24;
        a2->f0x1c_32 = (uint32_t)((*(uint64_u *)v117 - v115) >> 5);
        a2->f0x60_32 = (uint32_t)((*(uint64_u *)v117 - v115) >> 5);
        a2->f0x64_32 = (uint32_t)((*(uint64_u *)v116 - v115) >> 5);
        v1 = 1;
    }
    return v1;
}

uint64_t sub_144f4c680(struct s_144f4c6b0_0 *a1, uint32_t a2, void *a3)
{
    struct s_144f4c680_32 *v1;
    uint64_t v2;

    v1 = (struct s_144f4c680_32 *)sub_144f4c6b0(a1, a2, a3);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (*(uint64_u *)(v1->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5;
    }
    return v2;
}

void *sub_144f4c6b0(struct s_144f4c6b0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    void *v2;

    if (a1->f0x8_8 == 1) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            v2 = (void *)sub_1400bca50(v1, a2, a3);
            if (v2 != NULL) {
                return v2;
            }
        }
        return sub_144f4c6f0(a1);
    }
    return NULL;
}
