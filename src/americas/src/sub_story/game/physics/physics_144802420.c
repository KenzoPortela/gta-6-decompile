#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144802420.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdeb0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/stats/stats_1403559d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141991e20.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5af80.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5b230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/physics/physics_1453fbfb0.h"
#include "americas/src/sub_story/game/peds/peds_1455d2680.h"

void sub_144802420(struct s_144802420_0 *a1, void *a2, uint32_t a3, struct s_144802420_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm11;
    struct s_144802420_33 *v1;
    struct s_144802420_34 *v2;
    uint8_t v3;
    uint32_t v4, v11, v60, v69, v70, v71, v73, v78, v80, v82, v85, v86, v88, v91, v92, v94, v97, v98,
        v100, v111;
    uint64_t v5, v6, v7, v13, v14, v17, v20, v22, v24, v29, v47, v62, v63, v64, v74, v75, v77, v83, v84,
        v89, v90, v95, v96, v101, v102, v105, v106, v112, v113;
    v256_t v8, v23, v25, v26, v30, v31, v32, v33, v35, v40, v41, v42, v43, v46, v48, v49, v50, v52, v57,
        v65, v66, v67;
    uint16_t v9, v10, v12, v58, v104, v108, v110;
    struct s_1455d2680_1 *v15;
    void *v16, *v19, *v59, *v61, *v68, *v72, *v81, *v87, *v93, *v99, *v107, *v109;
    float v18;
    int32_t v21;
    uint128_t v27, v28, v34, v36, v37, v38, v39, v44, v45, v51, v53, v54, v55, v56, v79;
    struct s_144802420_35 *v76;
    struct s_144802420_32 *v103;
    uint8_t local_188[44];
    uint8_t local_15c[68];
    uint8_t local_118[32];
    uint8_t local_f8[64];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    a1->f0x300_32 = a1->f0x300_32 + 1;
    v1 = (struct s_144802420_33 *)sub_144f70230(a1->f0x108_64, *(uint64_u *)(a1->f0x2f8_64 + 8), a3);
    *(uint32_u *)local_15c = 0;
    v2 = (struct s_144802420_34 *)sub_141b5af80(local_15c, (void *)a1 + 552, (void *)a1 + 568);
    *(uint64_u *)&local_f8[48] = 0;
    *(uint128_t *)&local_f8[32] = 0;
    *(uint64_u *)&local_f8[56] = 0x7cf0bdc27e967699;
    v3 = a4->f0x0_8;
    v4 = (uint32_t)v3 & 0xf;
    *(uint16_u *)&local_15c[6] = a4->f0x2_16;
    *(uint16_u *)&local_15c[4] = (((uint32_t)a4->f0x1_8 << 4) & 0x70) | v4;
    if (__builtin_expect(!!(v4 != 0), 1)) {
        v5 = 20;
        for (;;) {
            v6 = v5 << 1;
            *(uint16_u *)(local_188 + v6 + 12) = *(uint16_u *)((void *)a4 + v6 - 32);
            v7 = v5 << 2;
            *(uint8_t *)(local_188 + v5 + 48) = f32_to_i32_trunc(255.0f * *(float_u *)((void *)a4 + v7 - 56));
            *(uint32_u *)(local_188 + v7) = 0;
            if (v5 - v4 != 19) {
                v5 = v5 + 1;
            } else {
                break;
            }
        }
    }
    *(uint32_u *)&local_15c[32] = 0;
    v8 = *(v256_u *)&local_15c[36];
    v9 = *(uint16_u *)&local_15c[4];
    v10 = *(uint16_u *)&local_15c[6];
    v11 = *(uint32_u *)&local_15c[32];
    *(uint64_u *)&local_118[20] = *(uint64_u *)&local_15c[24];
    *(uint32_u *)&local_118[28] = v11;
    *(uint16_u *)local_118 = v9;
    *(uint16_u *)&local_118[2] = v10;
    *(v256_u *)local_f8 = v8;
    *(uint128_u *)&local_118[4] = *(uint128_u *)&local_15c[8];
    if (v3 != 0) {
        v12 = v1->f0x38_16;
        v13 = 0;
        do {
            v14 = (uint64_t)local_188 + (v13 << 1) + 116;
            *(uint16_u *)v14 = *(uint16_u *)v14 + v12;
            v13 = v13 + 1;
        } while (v3 != v13);
    }
    v15 = (struct s_1455d2680_1 *)a6;
    v16 = (void *)a5;
    v17 = (uint64_t)*(uint16_u *)local_118 & 0xf;
    if (__builtin_expect(!!(v17 == 0), 1)) {
        v18 = 0.0f;
    } else {
        v19 = (void *)a1->f0x190_64;
        v20 = 0;
        do {
            v21 = *(uint8_t *)(local_188 + v20 + 132);
            v22 = (uint64_t)local_188 + (v20 << 2);
            *(uint32_u *)(v22 + 48) = *(uint32_u *)(v19 + ((uint64_t)*(uint16_u *)(local_188 + (v20 << 1) + 116) << 2));
            *(float_u *)(v22 + 208) = (float)v21 * 0.003921569f;
            v20 = v20 + 1;
        } while (v17 != v20);
        v23 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v24 = (uint32_t)(v17 + 7) & 0xfffffff8;
        v25 = zext256_64(v17 - 1);
        v26 = xor256(v_shuffle64x4(v25, v25, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v27 = 0;
        v28 = 0;
        v29 = 0;
        do {
            v30 = v_shuffle64x4(zext256_64(v29), zext256_64(v29), 0, 0, 0, 0);
            v31 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v30, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v30, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)));
            v32 = v_shuffle64x4(v31, v31, 0, 2, 1, 3);
            v33 = xor256(v32, v_eq32x8(v23, v23));
            v34 = ((uint128_t)v_truncsats32to16x4(extract128_256(v33, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v33));
            v35 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v34, v34, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   local_188,   v29,   trunc128_256(v35),   extract128_256(v35, 128),   &v36,   &v37);
            __unknown("unlifted vmaskmovps mem=read",   local_188,   v29,   trunc128_256(v35),   extract128_256(v35, 128),   &v38,   &v39);
            v29 = v29 + 8;
            v40 = concat256_128(v36, v37);
            v41 = concat256_128(v28, v27);
            v42 = v_fmuladd32x8(v_fmul32x8(v40, v40), concat256_128(v38, v39), v41);
            v27 = trunc128_256(v42);
            v28 = extract128_256(v42, 128);
        } while (v24 != v29);
        v43 = v_select32x8(v_shuffle64x4(v32, v32, 0, 2, 1, 3), v41, v42);
        v44 = v_fadd32x4(v_shuffle32x4(extract128_256(v43, 128), trunc128_256(v43), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v43, 128), trunc128_256(v43), 1, 3, 5, 7));
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
        v46 = zext256_32(as_u32(1.0f / v18));
        v47 = 0;
        do {
            v48 = v_shuffle64x4(zext256_64(v47), zext256_64(v47), 0, 0, 0, 0);
            v49 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v48, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v48, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)));
            v50 = xor256(v_shuffle64x4(v49, v49, 0, 2, 1, 3), v_eq32x8(v42, v42));
            v51 = ((uint128_t)v_truncsats32to16x4(extract128_256(v50, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v50));
            v52 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v51, v51, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   local_188,   v47,   trunc128_256(v52),   extract128_256(v52, 128),   &v53,   &v54);
            __unknown("unlifted vmaskmovps mem=read",   local_188,   v47,   trunc128_256(v52),   extract128_256(v52, 128),   &v55,   &v56);
            v57 = v_fmul32x8(v_fmul32x8(concat256_128(v55, v56), concat256_128(v53, v54)), v_shuffle32x8(v46, v46, 0, 0, 0, 0, 0, 0, 0, 0));
            __unknown("unlifted vmaskmovps mem=rw",   local_f8,   v47,   trunc128_256(v52),   trunc128_256(v57),   extract128_256(v52, 128),   extract128_256(v57, 128));
            v47 = v47 + 8;
        } while (v24 != v47);
    }
    *(float_u *)&local_118[28] = v18;
    *(uint128_t *)&local_f8[32] = *(uint128_t *)v16;
    sub_1455d2680(local_118, v15);
    v58 = v2->f0x10_16;
    v59 = (void *)v2->f0x8_64;
    if (__builtin_expect(!!(v58 == v2->f0x12_16), 0)) {
        v60 = (uint32_t)v58 + 16;
        v61 = (void *)sub_144d9c140(16, (uint64_t)(v60 << 5) * 3);
        v62 = (uint64_t)((uint32_t)v58 << 5) * 3;
        memcpy(v61, v59, v62);
        v63 = v62 + (uint64_t)v61;
        if (v61 != NULL) {
            *(uint64_u *)(v63 + 80) = 0;
            *(uint128_t *)(v63 + 64) = 0;
            *(uint64_u *)(v63 + 88) = 0x7cf0bdc27e967699;
        }
        *(uint128_t *)(v63 + 160) = 0;
        *(uint64_u *)(v63 + 176) = 0;
        *(uint64_u *)(v63 + 184) = 0x7cf0bdc27e967699;
        *(uint128_t *)(v63 + 256) = 0;
        *(uint64_u *)(v63 + 272) = 0;
        *(uint64_u *)(v63 + 280) = 0x7cf0bdc27e967699;
        *(uint128_t *)(v63 + 352) = 0;
        *(uint64_u *)(v63 + 368) = 0;
        *(uint64_u *)(v63 + 376) = 0x7cf0bdc27e967699;
        *(uint128_t *)(v63 + 448) = 0;
        *(uint64_u *)(v63 + 464) = 0;
        *(uint64_u *)(v63 + 472) = 0x7cf0bdc27e967699;
        *(uint128_t *)(v63 + 544) = 0;
        *(uint64_u *)(v63 + 560) = 0;
        *(uint64_u *)(v63 + 568) = 0x7cf0bdc27e967699;
        *(uint128_t *)(v63 + 640) = 0;
        *(uint64_u *)(v63 + 656) = 0;
        *(uint64_u *)(v63 + 664) = 0x7cf0bdc27e967699;
        *(uint128_t *)(v63 + 736) = 0;
        *(uint64_u *)(v63 + 752) = 0;
        *(uint64_u *)(v63 + 760) = 0x7cf0bdc27e967699;
        *(uint128_t *)(v63 + 832) = 0;
        *(uint64_u *)(v63 + 848) = 0;
        *(uint64_u *)(v63 + 856) = 0x7cf0bdc27e967699;
        *(uint128_t *)(v63 + 928) = 0;
        *(uint64_u *)(v63 + 944) = 0;
        *(uint64_u *)(v63 + 952) = 0x7cf0bdc27e967699;
        *(uint128_t *)(v63 + 1024) = 0;
        *(uint64_u *)(v63 + 1040) = 0;
        *(uint64_u *)(v63 + 1048) = 0x7cf0bdc27e967699;
        *(uint128_t *)(v63 + 1120) = 0;
        *(uint64_u *)(v63 + 1136) = 0;
        *(uint64_u *)(v63 + 1144) = 0x7cf0bdc27e967699;
        *(uint128_t *)(v63 + 1216) = 0;
        *(uint64_u *)(v63 + 1232) = 0;
        *(uint64_u *)(v63 + 1240) = 0x7cf0bdc27e967699;
        *(uint128_t *)(v63 + 1312) = 0;
        *(uint64_u *)(v63 + 1328) = 0;
        *(uint64_u *)(v63 + 1336) = 0x7cf0bdc27e967699;
        *(uint128_t *)(v63 + 1408) = 0;
        *(uint64_u *)(v63 + 1424) = 0;
        *(uint64_u *)(v63 + 1432) = 0x7cf0bdc27e967699;
        *(uint128_t *)(v63 + 1504) = 0;
        *(uint64_u *)(v63 + 1520) = 0;
        *(uint64_u *)(v63 + 1528) = 0x7cf0bdc27e967699;
        if (v59 != NULL) {
            sub_144d9c130(v59);
        }
        v2->f0x12_16 = v60;
        v2->f0x8_64 = (uint64_t)v61;
        v64 = v2->f0x10_16;
        v59 = v61;
    } else {
        v64 = v58;
    }
    v2->f0x10_16 = v64 + 1;
    v65 = *(v256_u *)local_118;
    v66 = *(v256_u *)local_f8;
    v67 = *(v256_u *)&local_f8[32];
    v68 = v59 + ((uint32_t)((uint64_t)(uint16_t)v64 * 3) << 5);
    *(v256_u *)(v68 + 64) = v67;
    *(v256_u *)(v68 + 32) = v66;
    *(v256_u *)v68 = v65;
    v69 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 2))(v2, trunc128_256(v66), trunc128_256(v67));
    v70 = v2->f0x1c_32;
    if (v70 < v69) {
        if (__builtin_expect(!!(v2->f0x18_32 >= v69), 0)) {
            v71 = v70;
            v72 = (void *)v2->f0x20_64;
        } else {
            v72 = (void *)sub_144d9c140(4, (uint64_t)v69 << 4);
            v73 = v2->f0x1c_32;
            if (v73 != 0) {
                memcpy(v72, v2->f0x20_64, (uint64_t)v73 << 4);
            }
            v74 = v2->f0x20_64;
            if (v74 != 0) {
                sub_144d9c130(v74);
            }
            v2->f0x20_64 = (uint64_t)v72;
            v2->f0x18_32 = v69;
            v71 = v2->f0x1c_32;
        }
        if (v71 != v69) {
            v75 = (uint64_t)v71 << 4;
            v76 = v72 + v75;
            v77 = ((uint64_t)v69 << 4) - v75;
            do {
                if (v76 != NULL) {
                    v76->f0x0_64 = 0;
                    v76->f0x8_32 = 0;
                }
                v76 = (void *)v76 + 16;
                v77 = v77 - 16;
            } while (v77 != 0);
        }
    }
    v2->f0x1c_32 = v69;
    v78 = v2->f0x2c_32;
    v79 = v_shuffle32x4(*(uint128_t *)&local_f8[32], insert128(xmm11, as_u32(f32_sqrt(*(float_u *)&local_f8[60])), 0, 32), 0, 1, 2, 4);
    if (v78 == v2->f0x28_32) {
        v80 = (v78 > 1 ? v78 >> 1 : 1) + v78;
        v81 = (void *)sub_144d9c140(16, (uint64_t)v80 << 4);
        v82 = v2->f0x2c_32;
        if (v82 != 0) {
            memcpy(v81, v2->f0x30_64, (uint64_t)v82 << 4);
        }
        v83 = v2->f0x30_64;
        if (v83 != 0) {
            sub_144d9c130(v83);
        }
        v2->f0x30_64 = (uint64_t)v81;
        v2->f0x28_32 = v80;
        v84 = v2->f0x2c_32;
    } else {
        v84 = v78;
        v81 = (void *)v2->f0x30_64;
    }
    v2->f0x2c_32 = v84 + 1;
    *(uint128_t *)(v81 + ((uint64_t)(uint32_t)v84 << 4)) = v79;
    v85 = v2->f0x3c_32;
    if (v85 == v2->f0x38_32) {
        v86 = (v85 > 1 ? v85 >> 1 : 1) + v85;
        v87 = (void *)sub_144d9c140(16, (uint64_t)v86 << 4);
        v88 = v2->f0x3c_32;
        if (v88 != 0) {
            memcpy(v87, v2->f0x40_64, (uint64_t)v88 << 4);
        }
        v89 = v2->f0x40_64;
        if (v89 != 0) {
            sub_144d9c130(v89);
        }
        v2->f0x40_64 = (uint64_t)v87;
        v2->f0x38_32 = v86;
        v90 = v2->f0x3c_32;
    } else {
        v90 = v85;
        v87 = (void *)v2->f0x40_64;
    }
    v2->f0x3c_32 = v90 + 1;
    *(uint128_t *)(v87 + ((uint64_t)(uint32_t)v90 << 4)) = v79;
    v91 = v2->f0x4c_32;
    if (v91 == v2->f0x48_32) {
        v92 = (v91 > 1 ? v91 >> 1 : 1) + v91;
        v93 = (void *)sub_144d9c140(16, (uint64_t)v92 << 4);
        v94 = v2->f0x4c_32;
        if (v94 != 0) {
            memcpy(v93, v2->f0x50_64, (uint64_t)v94 << 4);
        }
        v95 = v2->f0x50_64;
        if (v95 != 0) {
            sub_144d9c130(v95);
        }
        v2->f0x50_64 = (uint64_t)v93;
        v2->f0x48_32 = v92;
        v96 = v2->f0x4c_32;
    } else {
        v96 = v91;
        v93 = (void *)v2->f0x50_64;
    }
    v2->f0x4c_32 = v96 + 1;
    *(uint128_t *)(v93 + ((uint64_t)(uint32_t)v96 << 4)) = v79;
    v97 = v2->f0x5c_32;
    if (v97 == v2->f0x58_32) {
        v98 = (v97 > 1 ? v97 >> 1 : 1) + v97;
        v99 = (void *)sub_144d9c140(16, (uint64_t)v98 << 5);
        v100 = v2->f0x5c_32;
        if (v100 != 0) {
            memcpy(v99, v2->f0x60_64, (uint64_t)v100 << 5);
        }
        v101 = v2->f0x60_64;
        if (v101 != 0) {
            sub_144d9c130(v101);
        }
        v2->f0x60_64 = (uint64_t)v99;
        v2->f0x58_32 = v98;
        v102 = v2->f0x5c_32;
    } else {
        v102 = v97;
        v99 = (void *)v2->f0x60_64;
    }
    v2->f0x5c_32 = v102 + 1;
    *(v256_u *)(v99 + ((uint64_t)(uint32_t)v102 << 5)) = v256(0, 0, 0, 0);
    v103 = (struct s_144802420_32 *)a1->f0x2f8_64;
    if (v103->f0x10_16 == 0) {
        sub_1453fbfb0(v103);
    }
    v104 = v103->f0x12_16;
    v105 = (uint64_t)v104 << 3;
    v106 = v103->f0x8_64 + v105;
    *(uint16_u *)v106 = ((uint32_t)*(uint16_u *)v106 & 0xfffffff0) + 21;
    v107 = (void *)(v106 + 2);
    v108 = *(uint16_u *)v107;
    v109 = (void *)(v106 + 4);
    *(uint16_u *)(v103->f0x8_64 + ((uint64_t)*(uint16_u *)v109 << 3) + 2) = v108;
    *(uint16_u *)(v103->f0x8_64 + ((uint64_t)v108 << 3) + 4) = *(uint16_u *)v109;
    v103->f0x12_16 = *(uint16_u *)v107;
    v103->f0x10_16 = v103->f0x10_16 - 1;
    v110 = *(uint16_u *)local_15c;
    v111 = ((uint32_t)*(uint16_u *)v106 & 0xfffffff0) + (uint64_t)((uint32_t)v104 << 16) + 5;
    *(uint32_u *)a2 = v111;
    v112 = *(uint64_u *)(a1->f0x2f8_64 + 8) + v105;
    *(uint16_u *)(v112 + 4) = v110;
    *(uint16_u *)(v112 + 2) = v69 - 1;
    v113 = ((int64_t)(int32_t)v69 << 4) + v2->f0x20_64;
    *(uint32_u *)(v113 - 16) = v111;
    *(uint32_u *)(v113 - 12) = a3;
    *(uint32_u *)(v113 - 8) = 0;
    return;
}

uint64_t sub_144802db0(struct s_144802db0_0 *a1, void *a2, uint32_t a3, struct s_144802db0_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v8, v15, v63, v70, v117, v122, v123, v124, v125, v127, v133, v134, v136, v139, v140,
        v142, v145, v146, v148, v151, v152, v154, v166;
    void *v2, *v3, *v20, *v116, *v118, *v126, *v135, *v141, *v147, *v153, *v162, *v164;
    struct s_144802db0_33 *v4;
    struct s_144802db0_34 *v5;
    struct s_144802db0_35 *v6;
    uint8_t v7, v62;
    uint64_t v9, v10, v11, v17, v18, v21, v24, v26, v28, v33, v51, v64, v65, v66, v72, v73, v75, v77,
        v79, v81, v86, v104, v119, v120, v121, v128, v129, v131, v137, v138, v143, v144, v149, v150, v155,
        v156, v159, v160, v161, v167, v168;
    v256_t v12, v27, v29, v30, v34, v35, v36, v37, v39, v44, v45, v46, v47, v50, v52, v53, v54, v56, v61,
        v67, v80, v82, v83, v87, v88, v89, v90, v92, v97, v98, v99, v100, v103, v105, v106, v107, v109,
        v114;
    uint16_t v13, v14, v16, v68, v69, v71, v115, v158, v163, v165;
    struct s_144802db0_36 *v19;
    uint128_t v22, v23, v31, v32, v38, v40, v41, v42, v43, v48, v49, v55, v57, v58, v59, v60, v84, v85,
        v91, v93, v94, v95, v96, v101, v102, v108, v110, v111, v112, v113;
    int32_t v25, v78;
    struct s_1448038c0_1 *v74;
    float v76, v132;
    struct s_144802db0_37 *v130;
    struct s_144802db0_32 *v157;
    uint8_t local_1b8[44];
    uint8_t local_18c[68];
    uint8_t local_148[32];
    uint8_t local_128[64];
    uint8_t local_e8[48];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    a1->f0x300_32 = a1->f0x300_32 + 1;
    v1 = a5;
    v2 = (void *)a1->f0x108_64;
    v3 = *(ptr_u *)(a1->f0x2f8_64 + 8);
    v4 = (struct s_144802db0_33 *)sub_144f70230(v2, v3, a3);
    v5 = (struct s_144802db0_34 *)sub_144f70230(v2, v3, v1);
    *(uint32_u *)local_18c = 0;
    v6 = (struct s_144802db0_35 *)sub_141b5b230(local_18c, (void *)a1 + 552, (void *)a1 + 568);
    *(uint64_u *)&local_e8[32] = 0;
    *(uint64_u *)&local_e8[40] = 0x7cf0bdc27e967699;
    v7 = a4->f0x0_8;
    v8 = (uint32_t)v7 & 0xf;
    *(uint16_u *)&local_18c[4] = (((uint32_t)a4->f0x1_8 << 4) & 0x70) | v8;
    *(uint16_u *)&local_18c[6] = a4->f0x2_16;
    if (__builtin_expect(!!(v8 != 0), 1)) {
        v9 = 20;
        for (;;) {
            v10 = v9 << 1;
            *(uint16_u *)(local_1b8 + v10 + 12) = *(uint16_u *)((void *)a4 + v10 - 32);
            v11 = v9 << 2;
            *(uint8_t *)(local_1b8 + v9 + 48) = f32_to_i32_trunc(255.0f * *(float_u *)((void *)a4 + v11 - 56));
            *(uint32_u *)(local_1b8 + v11) = 0;
            if (!(v9 - v8 != 19)) {
                break;
            } else {
                v9 = v9 + 1;
            }
        }
    }
    *(uint32_u *)&local_18c[32] = 0;
    v12 = *(v256_u *)&local_18c[36];
    v13 = *(uint16_u *)&local_18c[4];
    v14 = *(uint16_u *)&local_18c[6];
    v15 = *(uint32_u *)&local_18c[32];
    *(uint64_u *)&local_148[20] = *(uint64_u *)&local_18c[24];
    *(uint32_u *)&local_148[28] = v15;
    *(uint16_u *)local_148 = v13;
    *(uint16_u *)&local_148[2] = v14;
    *(v256_u *)local_128 = v12;
    *(uint128_u *)&local_148[4] = *(uint128_u *)&local_18c[8];
    if (v7 != 0) {
        v16 = v4->f0x38_16;
        v17 = 0;
        do {
            v18 = (uint64_t)local_1b8 + (v17 << 1) + 116;
            *(uint16_u *)v18 = *(uint16_u *)v18 + v16;
            v17 = v17 + 1;
        } while (v7 != v17);
    }
    v19 = (struct s_144802db0_36 *)a6;
    v20 = (void *)a1->f0x190_64;
    v21 = (uint64_t)*(uint16_u *)local_148 & 0xf;
    if (v21 == 0) {
        v22 = 0;
        v23 = 0;
    } else {
        v24 = 0;
        do {
            v25 = *(uint8_t *)(local_1b8 + v24 + 132);
            v26 = (uint64_t)local_1b8 + (v24 << 2);
            *(uint32_u *)(v26 + 48) = *(uint32_u *)(v20 + ((uint64_t)*(uint16_u *)(local_1b8 + (v24 << 1) + 116) << 2));
            *(float_u *)(v26 + 256) = (float)v25 * 0.003921569f;
            v24 = v24 + 1;
        } while (v21 != v24);
        v27 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v28 = (uint32_t)(v21 + 7) & 0xfffffff8;
        v29 = zext256_64(v21 - 1);
        v30 = xor256(v_shuffle64x4(v29, v29, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v31 = 0;
        v32 = 0;
        v33 = 0;
        do {
            v34 = v_shuffle64x4(zext256_64(v33), zext256_64(v33), 0, 0, 0, 0);
            v35 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v34, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v34, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30)));
            v36 = v_shuffle64x4(v35, v35, 0, 2, 1, 3);
            v37 = xor256(v36, v_eq32x8(v27, v27));
            v38 = ((uint128_t)v_truncsats32to16x4(extract128_256(v37, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v37));
            v39 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v38, v38, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   local_1b8,   v33,   trunc128_256(v39),   extract128_256(v39, 128),   &v40,   &v41);
            __unknown("unlifted vmaskmovps mem=read",   local_1b8,   v33,   trunc128_256(v39),   extract128_256(v39, 128),   &v42,   &v43);
            v33 = v33 + 8;
            v44 = concat256_128(v40, v41);
            v45 = concat256_128(v32, v31);
            v46 = v_fmuladd32x8(v_fmul32x8(v44, v44), concat256_128(v42, v43), v45);
            v31 = trunc128_256(v46);
            v32 = extract128_256(v46, 128);
        } while (v28 != v33);
        v47 = v_select32x8(v_shuffle64x4(v36, v36, 0, 2, 1, 3), v45, v46);
        v48 = v_fadd32x4(v_shuffle32x4(extract128_256(v47, 128), trunc128_256(v47), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v47, 128), trunc128_256(v47), 1, 3, 5, 7));
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v50 = zext256_32(as_u32(1.0f / as_f32((uint32_t)v22)));
        v51 = 0;
        do {
            v52 = v_shuffle64x4(zext256_64(v51), zext256_64(v51), 0, 0, 0, 0);
            v53 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v52, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v52, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30)));
            v54 = xor256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), v_eq32x8(v46, v46));
            v55 = ((uint128_t)v_truncsats32to16x4(extract128_256(v54, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v54));
            v56 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v55, v55, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   local_1b8,   v51,   trunc128_256(v56),   extract128_256(v56, 128),   &v57,   &v58);
            __unknown("unlifted vmaskmovps mem=read",   local_1b8,   v51,   trunc128_256(v56),   extract128_256(v56, 128),   &v59,   &v60);
            v61 = v_fmul32x8(v_fmul32x8(concat256_128(v59, v60), concat256_128(v57, v58)), v_shuffle32x8(v50, v50, 0, 0, 0, 0, 0, 0, 0, 0));
            __unknown("unlifted vmaskmovps mem=rw",   local_128,   v51,   trunc128_256(v56),   trunc128_256(v61),   extract128_256(v56, 128),   extract128_256(v61, 128));
            v51 = v51 + 8;
        } while (v28 != v51);
        v23 = 0;
    }
    *(uint32_u *)&local_148[28] = v22;
    v62 = v19->f0x0_8;
    v63 = (uint32_t)v62 & 0xf;
    *(uint16_u *)&local_18c[6] = v19->f0x2_16;
    *(uint16_u *)&local_18c[4] = (((uint32_t)v19->f0x1_8 << 4) & 0x70) | v63;
    if (v63 != 0) {
        v64 = 20;
        for (;;) {
            v65 = v64 << 1;
            *(uint16_u *)(local_1b8 + v65 + 12) = *(uint16_u *)((void *)v19 + v65 - 32);
            v66 = v64 << 2;
            *(uint8_t *)(local_1b8 + v64 + 48) = f32_to_i32_trunc(255.0f * *(float_u *)((void *)v19 + v66 - 56));
            *(uint32_u *)(local_1b8 + v66) = 0;
            if (__builtin_expect(!!(v64 - v63 != 19), 1)) {
                v64 = v64 + 1;
            } else {
                break;
            }
        }
    }
    *(uint32_u *)&local_18c[32] = 0;
    v67 = *(v256_u *)&local_18c[36];
    v68 = *(uint16_u *)&local_18c[4];
    v69 = *(uint16_u *)&local_18c[6];
    v70 = *(uint32_u *)&local_18c[32];
    *(uint64_u *)&local_128[52] = *(uint64_u *)&local_18c[24];
    *(uint32_u *)&local_128[60] = v70;
    *(uint16_u *)&local_128[32] = v68;
    *(uint16_u *)&local_128[34] = v69;
    *(v256_u *)local_e8 = v67;
    *(uint128_u *)&local_128[36] = *(uint128_u *)&local_18c[8];
    if (v62 != 0) {
        v71 = v5->f0x38_16;
        v72 = 0;
        do {
            v73 = (uint64_t)local_1b8 + (v72 << 1) + 180;
            *(uint16_u *)v73 = *(uint16_u *)v73 + v71;
            v72 = v72 + 1;
        } while (v62 != v72);
    }
    v74 = (struct s_1448038c0_1 *)a7;
    v75 = (uint64_t)*(uint16_u *)&local_128[32] & 0xf;
    if (v75 == 0) {
        v76 = 0.0f;
    } else {
        v77 = 0;
        do {
            v78 = *(uint8_t *)(local_1b8 + v77 + 196);
            v79 = (uint64_t)local_1b8 + (v77 << 2);
            *(uint32_u *)(v79 + 48) = *(uint32_u *)(v20 + ((uint64_t)*(uint16_u *)(local_1b8 + (v77 << 1) + 180) << 2));
            *(float_u *)(v79 + 256) = (float)v78 * 0.003921569f;
            v77 = v77 + 1;
        } while (v75 != v77);
        v80 = concat256_128(v23, v22);
        v81 = (uint32_t)(v75 + 7) & 0xfffffff8;
        v82 = zext256_64(v75 - 1);
        v83 = xor256(v_shuffle64x4(v82, v82, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v84 = 0;
        v85 = 0;
        v86 = 0;
        do {
            v87 = v_shuffle64x4(zext256_64(v86), zext256_64(v86), 0, 0, 0, 0);
            v88 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v87, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v83)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v87, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v83)));
            v89 = v_shuffle64x4(v88, v88, 0, 2, 1, 3);
            v90 = xor256(v89, v_eq32x8(v80, v80));
            v91 = ((uint128_t)v_truncsats32to16x4(extract128_256(v90, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v90));
            v92 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v91, v91, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   v86,   local_1b8,   trunc128_256(v92),   extract128_256(v92, 128),   &v93,   &v94);
            __unknown("unlifted vmaskmovps mem=read",   v86,   local_1b8,   trunc128_256(v92),   extract128_256(v92, 128),   &v95,   &v96);
            v86 = v86 + 8;
            v97 = concat256_128(v93, v94);
            v98 = concat256_128(v85, v84);
            v99 = v_fmuladd32x8(v_fmul32x8(v97, v97), concat256_128(v95, v96), v98);
            v84 = trunc128_256(v99);
            v85 = extract128_256(v99, 128);
        } while (v81 != v86);
        v100 = v_select32x8(v_shuffle64x4(v89, v89, 0, 2, 1, 3), v98, v99);
        v101 = v_fadd32x4(v_shuffle32x4(extract128_256(v100, 128), trunc128_256(v100), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v100, 128), trunc128_256(v100), 1, 3, 5, 7));
        v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
        v76 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7)));
        v103 = zext256_32(as_u32(1.0f / v76));
        v104 = 0;
        do {
            v105 = v_shuffle64x4(zext256_64(v104), zext256_64(v104), 0, 0, 0, 0);
            v106 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v105, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v83)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v105, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v83)));
            v107 = xor256(v_shuffle64x4(v106, v106, 0, 2, 1, 3), v_eq32x8(v99, v99));
            v108 = ((uint128_t)v_truncsats32to16x4(extract128_256(v107, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v107));
            v109 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v108, v108, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   local_1b8,   v104,   trunc128_256(v109),   extract128_256(v109, 128),   &v110,   &v111);
            __unknown("unlifted vmaskmovps mem=read",   local_1b8,   v104,   trunc128_256(v109),   extract128_256(v109, 128),   &v112,   &v113);
            v114 = v_fmul32x8(v_fmul32x8(concat256_128(v112, v113), concat256_128(v110, v111)), v_shuffle32x8(v103, v103, 0, 0, 0, 0, 0, 0, 0, 0));
            __unknown("unlifted vmaskmovps mem=rw",   local_e8,   v104,   trunc128_256(v109),   trunc128_256(v114),   extract128_256(v109, 128),   extract128_256(v114, 128));
            v104 = v104 + 8;
        } while (v81 != v104);
    }
    *(float_u *)&local_128[60] = v76;
    sub_1448038c0(local_148, v74);
    v115 = v6->f0x10_16;
    v116 = (void *)v6->f0x8_64;
    if (__builtin_expect(!!(v115 == v6->f0x12_16), 0)) {
        v117 = (uint32_t)v115 + 16;
        v118 = (void *)sub_144d9c140(4, (uint64_t)(v117 << 4) * 9);
        v119 = (uint64_t)((uint32_t)v115 << 4) * 9;
        memcpy(v118, v116, v119);
        v120 = v119 + (uint64_t)v118;
        if (v118 != NULL) {
            *(uint64_u *)(v120 + 128) = 0;
            *(uint64_u *)((void *)(v120 + 128) + 8) = 0x7cf0bdc27e967699;
        }
        *(uint64_u *)(v120 + 272) = 0;
        *(uint64_u *)((void *)(v120 + 272) + 8) = 0x7cf0bdc27e967699;
        *(uint64_u *)(v120 + 416) = 0;
        *(uint64_u *)((void *)(v120 + 416) + 8) = 0x7cf0bdc27e967699;
        *(uint64_u *)(v120 + 560) = 0;
        *(uint64_u *)((void *)(v120 + 560) + 8) = 0x7cf0bdc27e967699;
        *(uint64_u *)(v120 + 704) = 0;
        *(uint64_u *)((void *)(v120 + 704) + 8) = 0x7cf0bdc27e967699;
        *(uint64_u *)(v120 + 848) = 0;
        *(uint64_u *)((void *)(v120 + 848) + 8) = 0x7cf0bdc27e967699;
        *(uint64_u *)(v120 + 992) = 0;
        *(uint64_u *)((void *)(v120 + 992) + 8) = 0x7cf0bdc27e967699;
        *(uint64_u *)(v120 + 1136) = 0;
        *(uint64_u *)((void *)(v120 + 1136) + 8) = 0x7cf0bdc27e967699;
        *(uint64_u *)(v120 + 1280) = 0;
        *(uint64_u *)((void *)(v120 + 1280) + 8) = 0x7cf0bdc27e967699;
        *(uint64_u *)(v120 + 1424) = 0;
        *(uint64_u *)((void *)(v120 + 1424) + 8) = 0x7cf0bdc27e967699;
        *(uint64_u *)(v120 + 1568) = 0;
        *(uint64_u *)((void *)(v120 + 1568) + 8) = 0x7cf0bdc27e967699;
        *(uint64_u *)(v120 + 1712) = 0;
        *(uint64_u *)((void *)(v120 + 1712) + 8) = 0x7cf0bdc27e967699;
        *(uint64_u *)(v120 + 1856) = 0;
        *(uint64_u *)((void *)(v120 + 1856) + 8) = 0x7cf0bdc27e967699;
        *(uint64_u *)(v120 + 2000) = 0;
        *(uint64_u *)((void *)(v120 + 2000) + 8) = 0x7cf0bdc27e967699;
        *(uint64_u *)(v120 + 2144) = 0;
        *(uint64_u *)((void *)(v120 + 2144) + 8) = 0x7cf0bdc27e967699;
        *(uint64_u *)(v120 + 2288) = 0;
        *(uint64_u *)((void *)(v120 + 2288) + 8) = 0x7cf0bdc27e967699;
        if (v116 != NULL) {
            sub_144d9c130(v116);
        }
        v6->f0x12_16 = v117;
        v6->f0x8_64 = (uint64_t)v118;
        v121 = v6->f0x10_16;
        v116 = v118;
        v122 = a5;
    } else {
        v121 = v115;
        v122 = v1;
    }
    v6->f0x10_16 = v121 + 1;
    memcpy(v116 + ((uint32_t)((uint64_t)(uint16_t)v121 * 9) << 4), local_148, 144);
    v123 = ((uint32_t (*)(FD_ANYARGS))VCALL(v6, 2))(v6);
    v124 = v6->f0x1c_32;
    if (v124 < v123) {
        if (v6->f0x18_32 >= v123) {
            v125 = v124;
            v126 = (void *)v6->f0x20_64;
        } else {
            v126 = (void *)sub_144d9c140(4, (uint64_t)v123 << 4);
            v127 = v6->f0x1c_32;
            if (v127 != 0) {
                memcpy(v126, v6->f0x20_64, (uint64_t)v127 << 4);
            }
            v128 = v6->f0x20_64;
            if (v128 != 0) {
                sub_144d9c130(v128);
            }
            v6->f0x20_64 = (uint64_t)v126;
            v6->f0x18_32 = v123;
            v125 = v6->f0x1c_32;
        }
        if (v125 != v123) {
            v129 = (uint64_t)v125 << 4;
            v130 = v126 + v129;
            v131 = ((uint64_t)v123 << 4) - v129;
            do {
                if (v130 != NULL) {
                    v130->f0x0_64 = 0;
                    v130->f0x8_32 = 0;
                }
                v130 = (void *)v130 + 16;
                v131 = v131 - 16;
            } while (v131 != 0);
        }
    }
    v6->f0x1c_32 = v123;
    v132 = f32_sqrt(*(float_u *)&local_e8[44]);
    v133 = v6->f0x2c_32;
    if (v133 == v6->f0x28_32) {
        v134 = (v133 > 1 ? v133 >> 1 : 1) + v133;
        v135 = (void *)sub_144d9c140(4, (uint64_t)v134 << 2);
        v136 = v6->f0x2c_32;
        if (v136 != 0) {
            memcpy(v135, v6->f0x30_64, (uint64_t)v136 << 2);
        }
        v137 = v6->f0x30_64;
        if (v137 != 0) {
            sub_144d9c130(v137);
        }
        v6->f0x30_64 = (uint64_t)v135;
        v6->f0x28_32 = v134;
        v138 = v6->f0x2c_32;
        v122 = v122;
    } else {
        v138 = v133;
        v135 = (void *)v6->f0x30_64;
    }
    v6->f0x2c_32 = v138 + 1;
    *(float_u *)(v135 + ((uint64_t)(uint32_t)v138 << 2)) = v132;
    v139 = v6->f0x3c_32;
    if (v139 == v6->f0x38_32) {
        v140 = (v139 > 1 ? v139 >> 1 : 1) + v139;
        v141 = (void *)sub_144d9c140(4, (uint64_t)v140 << 2);
        v142 = v6->f0x3c_32;
        if (v142 != 0) {
            memcpy(v141, v6->f0x40_64, (uint64_t)v142 << 2);
        }
        v143 = v6->f0x40_64;
        if (v143 != 0) {
            sub_144d9c130(v143);
        }
        v6->f0x40_64 = (uint64_t)v141;
        v6->f0x38_32 = v140;
        v144 = v6->f0x3c_32;
        v122 = v122;
    } else {
        v144 = v139;
        v141 = (void *)v6->f0x40_64;
    }
    v6->f0x3c_32 = v144 + 1;
    *(float_u *)(v141 + ((uint64_t)(uint32_t)v144 << 2)) = v132;
    v145 = v6->f0x4c_32;
    if (v145 == v6->f0x48_32) {
        v146 = (v145 > 1 ? v145 >> 1 : 1) + v145;
        v147 = (void *)sub_144d9c140(4, (uint64_t)v146 << 2);
        v148 = v6->f0x4c_32;
        if (v148 != 0) {
            memcpy(v147, v6->f0x50_64, (uint64_t)v148 << 2);
        }
        v149 = v6->f0x50_64;
        if (v149 != 0) {
            sub_144d9c130(v149);
        }
        v6->f0x50_64 = (uint64_t)v147;
        v6->f0x48_32 = v146;
        v150 = v6->f0x4c_32;
        v122 = v122;
    } else {
        v150 = v145;
        v147 = (void *)v6->f0x50_64;
    }
    v6->f0x4c_32 = v150 + 1;
    *(float_u *)(v147 + ((uint64_t)(uint32_t)v150 << 2)) = v132;
    v151 = v6->f0x5c_32;
    if (v151 == v6->f0x58_32) {
        v152 = (v151 > 1 ? v151 >> 1 : 1) + v151;
        v153 = (void *)sub_144d9c140(16, (uint64_t)v152 << 5);
        v154 = v6->f0x5c_32;
        if (v154 != 0) {
            memcpy(v153, v6->f0x60_64, (uint64_t)v154 << 5);
        }
        v155 = v6->f0x60_64;
        if (v155 != 0) {
            sub_144d9c130(v155);
        }
        v6->f0x60_64 = (uint64_t)v153;
        v6->f0x58_32 = v152;
        v156 = v6->f0x5c_32;
        v122 = v122;
    } else {
        v156 = v151;
        v153 = (void *)v6->f0x60_64;
    }
    v6->f0x5c_32 = v156 + 1;
    *(v256_u *)(v153 + ((uint64_t)(uint32_t)v156 << 5)) = v256(0, 0, 0, 0);
    v157 = (struct s_144802db0_32 *)a1->f0x2f8_64;
    if (v157->f0x10_16 == 0) {
        sub_1453fbfb0(v157);
    }
    v158 = v157->f0x12_16;
    v159 = (int64_t)(int32_t)v123 << 4;
    v160 = (uint64_t)v158 << 3;
    v161 = v157->f0x8_64 + v160;
    *(uint16_u *)v161 = ((uint32_t)*(uint16_u *)v161 & 0xfffffff0) + 21;
    v162 = (void *)(v161 + 2);
    v163 = *(uint16_u *)v162;
    v164 = (void *)(v161 + 4);
    *(uint16_u *)(v157->f0x8_64 + ((uint64_t)*(uint16_u *)v164 << 3) + 2) = v163;
    *(uint16_u *)(v157->f0x8_64 + ((uint64_t)v163 << 3) + 4) = *(uint16_u *)v164;
    v157->f0x12_16 = *(uint16_u *)v162;
    v157->f0x10_16 = v157->f0x10_16 - 1;
    v165 = *(uint16_u *)local_18c;
    v166 = ((uint32_t)*(uint16_u *)v161 & 0xfffffff0) + (uint64_t)((uint32_t)v158 << 16) + 5;
    *(uint32_u *)a2 = v166;
    v167 = *(uint64_u *)(a1->f0x2f8_64 + 8) + v160;
    *(uint16_u *)(v167 + 4) = v165;
    *(uint16_u *)(v167 + 2) = v123 - 1;
    v168 = v159 + v6->f0x20_64;
    *(uint32_u *)(v168 - 16) = v166;
    *(uint32_u *)(v168 - 12) = a3;
    *(uint32_u *)(v168 - 8) = v122;
    return v159;
}

void sub_1448038c0(struct s_1448038c0_0 *a1, struct s_1448038c0_1 *a2)
{
    float v1, v2, v3;
    uint32_t v4;

    a1->f0x80_64 = a2->f0x0_64;
    v1 = a2->f0x8_f32;
    v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < 3.4028235e38f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 != -1.0f), (uint128_t)as_u32(v1 * v1), 0x7f7fffff), 0x7f7fffff));
    a1->f0x88_f32 = v2;
    if (__builtin_expect(!!(v2 != 3.4028235e38f), 1)) {
        v3 = a2->f0xc_f32;
        v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < 3.4028235e38f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 != -1.0f), (uint128_t)as_u32(v3 * v3), 0x7f7fffff), 0x7f7fffff);
    } else {
        v4 = 0x7effffff;
    }
    a1->f0x8c_32 = v4;
    return;
}

void sub_144803940(struct s_144802420_0 *a1, void *a2, uint32_t a3, uint16_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    uint128_t v2;
    uint128_t local_48;
    uint8_t local_38[28];

    v1 = a6;
    v2 = *(uint128_t *)a5;
    *(uint32_u *)local_38 = 0xffff0001;
    *(uint16_u *)&local_38[8] = a4;
    *(uint32_u *)&local_38[24] = 0x3f800000;
    local_48 = v2;
    sub_144802420(a1, a2, a3, local_38, &local_48, v1);
    return;
}

uint64_t sub_1448039a0(struct s_144802db0_0 *a1, void *a2, uint32_t a3, uint16_t a4, uint32_t a5, uint16_t a6, uint64_t a7)
{
    uint16_t v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_88[28];
    uint8_t local_50[28];

    v1 = a6;
    v2 = a5;
    v3 = a7;
    *(uint32_u *)local_50 = 0xffff0001;
    *(uint16_u *)&local_50[8] = v1;
    *(uint32_u *)&local_50[24] = 0x3f800000;
    *(uint32_u *)local_88 = 0xffff0001;
    *(uint16_u *)&local_88[8] = a4;
    *(uint32_u *)&local_88[24] = 0x3f800000;
    return sub_144802db0(a1, a2, a3, local_88, v2, local_50, v3);
}
