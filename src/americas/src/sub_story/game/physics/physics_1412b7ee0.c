#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1412b7ee0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/renderer/renderer_1401134d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/control/control_140c1d3d0.h"
#include "americas/src/sub_story/game/network/network_140d5ac00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/physics/physics_1453184d0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1412b7ee0(void *a1, void *a2, struct s_1412b7ee0_2 *a3, void *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t ymm11h;
    struct s_140d5ac00_2 *v1;
    uint16_t v2, v57, v70;
    uint64_t v3, v4, v5, v6, v10, v15, v16, v19, v20, v21, v24, v25, v26, v29, v37, v39, v40, v41, v44,
        v45, v46, v49, v56, v58, v62, v63, v67, v75, v82, v83, v85, v171;
    uint128_t v7, v13, v23, v28, v31, v43, v48, v73, v76, v77, v78, v79, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109,
        v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125,
        v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141,
        v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157,
        v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170;
    v256_t v8, v9, v11, v12, v14, v17, v18, v22, v27, v30, v32, v33, v34, v35, v36, v38, v42, v47, v50,
        v51, v52, v53, v54, v55, v60, v61;
    void *v59, *v66, *v72, *v74, *v96;
    struct s_1412b7ee0_32 *v64;
    struct s_1412b7ee0_33 *v65;
    float v68;
    uint32_t v69, v81, v172;
    struct s_1453184d0_2 *v71;
    struct s_1412b7ee0_35 *v80, *v84;
    uint8_t local_268[8];
    uint64_t local_260;
    uint128_t local_258;
    uint8_t local_248[128];
    uint8_t local_1c8[224];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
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

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (struct s_140d5ac00_2 *)a3->f0xa0_64;
    *(ptr_u *)&local_1c8[192] = a4;
    v2 = a3->f0x9a_16;
    v3 = (uint64_t)v2 << 1;
    v4 = (uint32_t)(v3 + 15) & 0xfffffff0;
    __chkstk();
    v5 = (uint64_t)local_268 - v4;
    *(ptr_u *)&local_1c8[208] = a1;
    *(uint64_u *)&local_1c8[200] = v5;
    if (v1 == NULL) {
        if (v2 == 0) {
            *(uint32_u *)&local_1c8[220] = 0;
            return;
        }
        v6 = v5 + v3 - 2;
        v7 = v_eq32x4(xmm7, xmm7);
        v8 = concat256_128(ymm11h, xmm11);
        v9 = v_eq32x8(v8, v8);
        v10 = -(uint64_t)((uint32_t)((uint64_t)v2 + 15) & 0xfffffff0);
        v11 = zext256_64((uint64_t)v2 - 1);
        v12 = v_shuffle64x4(v11, v11, 0, 0, 0, 0);
        v13 = trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000);
        v14 = xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v15 = 0;
        v16 = 0;
        do {
            v17 = v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0);
            v18 = or256(v17, v256(0x3, 0x2, 0x1, 0x0));
            v19 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), v13));
            v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v7);
            v21 = v_truncsats16to8x8(((uint128_t)v20 << 64) | v20);
            if (((uint8_t)v21 & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1)) = v2 + v16 - 1;
            }
            if (((uint8_t)(v21 >> 8) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 2) = v2 + v16 - 2;
            }
            v22 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14);
            v23 = extract32_256(v_shuffle16x16(v22, v22, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v24 = v_truncsats32to16x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0) ^ v7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v24 << 64) | v24) >> 16) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 4) = v2 + v16 - 3;
            }
            v25 = v_truncsats32to16x4(extract128_256(v22, 128));
            v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v26 << 64) | v26) >> 24) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 6) = v2 + v16 - 4;
            }
            v27 = or256(v17, v256(0x7, 0x6, 0x5, 0x4));
            v28 = v_sgt64x2(trunc128_256(v27) ^ u128(0x8000000000000000, 0x8000000000000000), v13);
            v29 = v_truncsats32to16x4(v28);
            v30 = zext256_128((((uint128_t)v29 << 64) | v29) ^ v7);
            v31 = v_truncsats32to16x8(v12);
            v32 = concat256_128(v31, v_truncsats32to16x8(v_shuffle64x4(v30, v30, 1, 1, 1, 1)));
            if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), 128)) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 8) = v2 + v16 - 5;
            }
            v33 = zext256_128(v_shuffle16x8(v28, v28, 0, 1, 2, 3, 4, 5, 4, 6) ^ v7);
            v34 = concat256_128(v31, v_truncsats32to16x8(v_shuffle64x4(v33, v33, 1, 1, 1, 1)));
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 10) = v2 + v16 - 6;
            }
            v35 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v31);
            v36 = concat256_128(v31, v_truncsats32to16x8(xor256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), v9)));
            v37 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), 128));
            if (((uint8_t)(v37 >> 16) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 12) = v2 + v16 - 7;
            }
            if (((uint8_t)(v37 >> 24) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 14) = v2 + v16 - 8;
            }
            v38 = or256(v17, v256(0xb, 0xa, 0x9, 0x8));
            v39 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v38) ^ u128(0x8000000000000000, 0x8000000000000000), v13));
            v40 = v_truncsats32to16x4((((uint128_t)v39 << 64) | v39) ^ v7);
            v41 = v_truncsats16to8x8(((uint128_t)v40 << 64) | v40);
            if (((uint8_t)(v41 >> 32) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 16) = v2 + v16 - 9;
            }
            if (((uint8_t)(v41 >> 40) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 18) = v2 + v16 - 10;
            }
            v42 = v_sgt64x4(xor256(v38, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14);
            v43 = extract32_256(v_shuffle16x16(v42, v42, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v44 = v_truncsats32to16x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0) ^ v7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v44 << 64) | v44) >> 48) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 20) = v2 + v16 - 11;
            }
            v45 = v_truncsats32to16x4(extract128_256(v42, 128));
            v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v46 << 64) | v46) >> 56) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 22) = v2 + v16 - 12;
            }
            v47 = or256(v17, v256(0xf, 0xe, 0xd, 0xc));
            v48 = v_sgt64x2(trunc128_256(v47) ^ u128(0x8000000000000000, 0x8000000000000000), v13);
            v49 = v_truncsats32to16x4(v48);
            v50 = zext256_128((((uint128_t)v49 << 64) | v49) ^ v7);
            v51 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v50, v50, 1, 1, 1, 1)), v31);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 24) = v2 + v16 - 13;
            }
            v52 = zext256_128(v_shuffle16x8(v48, v48, 0, 1, 2, 3, 4, 5, 4, 6) ^ v7);
            v53 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v52, v52, 1, 1, 1, 1)), v31);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 26) = v2 + v16 - 14;
            }
            v54 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v47, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v31);
            v55 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), v9)), v31);
            v56 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), 128));
            if (((uint8_t)(v56 >> 48) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 28) = v2 + v16 - 15;
            }
            if (((uint8_t)(v56 >> 56) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 30) = v2 + v16 - 16;
            }
            v16 = v16 - 16;
            v15 = v15 + 16;
        } while (v10 != v16);
        v57 = v2;
    } else {
        *(uint32_u *)&local_1c8[8] = 0;
        *(uint8_t *)&local_1c8[12] = 0;
        *(uint64_u *)local_1c8 = v5;
        *(uint16_u *)&local_1c8[8] = v2;
        local_260 = (uint64_t)local_1c8;
        sub_140d5ac00(a1 + 1184, a2, v1, &local_260);
        v57 = *(uint16_u *)&local_1c8[10];
        if (*(uint8_t *)&local_1c8[12] == 1) {
            v58 = *(uint64_u *)local_1c8;
            if (v58 != 0) {
                sub_144d9c130(v58);
            }
        }
        a1 = *(ptr_u *)&local_1c8[208];
    }
    v59 = *(ptr_u *)&local_1c8[192];
    v60 = *(v256_u *)v59;
    v61 = *(v256_u *)(v59 + 32);
    *(v256_u *)&local_1c8[64] = *(v256_u *)(v59 + 64);
    *(v256_u *)&local_1c8[32] = v61;
    *(v256_u *)local_1c8 = v60;
    __chkstk();
    v62 = v5 - 256;
    if (v57 == 0) {
        *(uint32_u *)&local_1c8[220] = 0;
        return;
    }
    v63 = v57;
    v64 = (struct s_1412b7ee0_32 *)sub_144febb80(a1);
    v65 = *(ptr_u *)&local_1c8[208];
    v66 = *(ptr_u *)&local_1c8[200];
    *(uint32_u *)&local_1c8[220] = 0;
    *(uint64_u *)&local_1c8[184] = v63;
    v67 = 0;
    do {
        if ((v64->f0x1f_8 & 3) != 1) {
            v68 = as_f32(v64->f0x24_32);
        } else {
            v69 = v64->f0x20_32;
            v64->f0x24_32 = v69;
            v64->f0x1c_16 = 0xffff;
            v68 = as_f32(v69);
        }
        if (v68 == -3.4028235e38f) {
            return;
        }
        v70 = *(uint16_u *)(v66 + (v67 << 1));
        v71 = *(ptr_u *)(a3->f0x70_64 + ((uint64_t)v70 << 3));
        if (v71 == NULL) goto continue_b63;
        v72 = (void *)a3->f0x88_64;
        if (v72 != NULL) {
            v73 = *(uint128_u *)(v72 + ((uint32_t)v70 << 4));
            v74 = *(ptr_u *)(*(uint64_u *)&local_1c8[192] + 64);
            if (v74 != NULL) {
                v73 = v73 & *(uint128_u *)(v74 + 248);
            }
            if ((v_eq64x2(v73 & *(uint128_u *)((void *)v65 + 1136), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0 || (v65->f0x480_64 & (uint64_t)v73) != 0) goto continue_b63;
        }
        v75 = a3->f0x78_64 + ((uint32_t)v70 << 6);
        v76 = *(uint128_t *)v75;
        v77 = *(uint128_t *)(v75 + 16);
        v78 = *(uint128_t *)(v75 + 32);
        v79 = *(uint128_t *)(v75 + 48);
        v80 = *(ptr_u *)&local_1c8[64];
        if (v80 == NULL) {
            v81 = *(uint32_u *)&local_1c8[72];
            v82 = ((uint64_t)v81 & 0xffffffffffff0000) | 0xffff;
            v83 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v81 << 4);
            if (*(uint16_u *)(v83 + 8) == (uint16_t)(v81 >> 16)) {
                v84 = *(ptr_u *)v83;
                if (v84 != NULL && v84->f0x10_32 != 0) {
                    if (v70 != 0xfffe) {
                        v82 = sub_1401c0010(v84, v70);
                    } else {
                        v82 = ((uint64_t)v81 & 0xffffffffffff0000) | 0xfffe;
                    }
                }
            }
        } else {
            v82 = sub_1401c0010(v80, v70);
        }
        v85 = *(uint32_u *)&local_1c8[72];
        v86 = (uint32_t)v76;
        v87 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
        v88 = (uint32_t)v77;
        v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
        v90 = (uint32_t)v78;
        v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
        v92 = (uint32_t)v79;
        v93 = v_shuffle32x4(v92, v92, 0, 0, 0, 0);
        v94 = v_shuffle32x4(v76, v76, 1, 1, 5, 5);
        v95 = v_shuffle32x4(v79, v79, 1, 1, 5, 5);
        *(uint128_t *)&local_1c8[112] = v87;
        *(uint128_t *)&local_1c8[96] = v94;
        *(uint128_t *)&local_1c8[128] = v89;
        *(uint128_t *)&local_248[48] = v91;
        *(uint128_t *)&local_248[80] = v95;
        *(uint128_t *)&local_248[64] = v93;
        *(uint64_u *)&local_1c8[72] = ((uint64_t)(uint16_t)v82 << 32) | v85 | 0xffff000000000000;
        v96 = *(ptr_u *)&local_1c8[192];
        v97 = *(uint128_t *)v96;
        v98 = *(uint128_t *)(v96 + 16);
        v99 = *(uint128_t *)(v96 + 32);
        v100 = v_fmuladd32x4(v93, v97, *(uint128_u *)(v96 + 48));
        v101 = v_shuffle32x4(v77, v77, 1, 1, 5, 5);
        *(uint128_t *)&local_248[16] = v101;
        v102 = v_shuffle32x4(v78, v78, 1, 1, 5, 5);
        *(uint128_t *)&local_248[32] = v102;
        v103 = v_shuffle32x4(v76, v76, 2, 2, 6, 6);
        v104 = *(uint128_t *)&local_248[16];
        *(uint128_t *)&local_248[96] = v103;
        v105 = v_shuffle32x4(v77, v77, 2, 2, 6, 6);
        *(uint128_t *)&local_1c8[144] = v105;
        v106 = v_shuffle32x4(v78, v78, 2, 2, 6, 6);
        *(uint128_t *)local_1c8 = v_fmuladd32x4(v103, v99, v_fmuladd32x4(v94, v98, v_fmul32x4(v97, v87)));
        *(uint128_t *)&local_1c8[160] = v106;
        v107 = v_shuffle32x4(v79, v79, 2, 2, 6, 6);
        *(uint128_t *)&local_248[112] = v107;
        *(uint128_t *)&local_1c8[16] = v_fmuladd32x4(v105, v99, v_fmuladd32x4(v101, v98, v_fmul32x4(v97, v89)));
        *(uint128_t *)&local_1c8[32] = v_fmuladd32x4(v106, v99, v_fmuladd32x4(v102, v98, v_fmul32x4(v97, v91)));
        *(uint128_t *)&local_1c8[48] = v_fmuladd32x4(v107, v99, v_fmuladd32x4(v95, v98, v100));
        v108 = *(uint128_t *)a2;
        v109 = *(uint128_t *)(a2 + 48);
        v110 = v_shuffle32x4(v_fmul32x4(v76, v108), 0, 0, 1, 2, 7);
        v111 = v_shuffle32x4(v_fmul32x4(v77, v108), 0, 0, 1, 2, 7);
        v112 = v_shuffle32x4(v_fmul32x4(v78, v108), 0, 0, 1, 2, 7);
        v113 = v_fadd32x4(v_shuffle32x4(v112, v111, 0, 2, 4, 6), v_shuffle32x4(v112, v111, 1, 3, 5, 7));
        v114 = v_fadd32x4(v_shuffle32x4(v110, v111, 0, 2, 4, 6), v_shuffle32x4(v110, v111, 1, 3, 5, 7));
        v115 = *(uint128_t *)(a2 + 32);
        v116 = *(uint128_t *)(a2 + 16);
        *(uint128_t *)v62 = v_fadd32x4(v_shuffle32x4(v114, v113, 0, 2, 4, 6), v_shuffle32x4(v114, v113, 1, 3, 5, 7));
        v117 = v_shuffle32x4(v_fmul32x4(v76, v116), 0, 0, 1, 2, 7);
        v118 = v_shuffle32x4(v_fmul32x4(v77, v116), 0, 0, 1, 2, 7);
        v119 = v_shuffle32x4(v_fmul32x4(v78, v116), 0, 0, 1, 2, 7);
        v120 = v_fadd32x4(v_shuffle32x4(v119, v118, 0, 2, 4, 6), v_shuffle32x4(v119, v118, 1, 3, 5, 7));
        v121 = v_fadd32x4(v_shuffle32x4(v117, v118, 0, 2, 4, 6), v_shuffle32x4(v117, v118, 1, 3, 5, 7));
        v122 = v_shuffle32x4(v_fmul32x4(v115, v77), 0, 0, 1, 2, 7);
        *(uint128_t *)(v5 - 240) = v_fadd32x4(v_shuffle32x4(v121, v120, 0, 2, 4, 6), v_shuffle32x4(v121, v120, 1, 3, 5, 7));
        v123 = v_shuffle32x4(v_fmul32x4(v115, v76), 0, 0, 1, 2, 7);
        v124 = v_shuffle32x4(v_fmul32x4(v115, v78), 0, 0, 1, 2, 7);
        v125 = v_fadd32x4(v_shuffle32x4(v124, v122, 0, 2, 4, 6), v_shuffle32x4(v124, v122, 1, 3, 5, 7));
        v126 = v_fadd32x4(v_shuffle32x4(v123, v122, 0, 2, 4, 6), v_shuffle32x4(v123, v122, 1, 3, 5, 7));
        *(uint128_t *)(v5 - 224) = v_fadd32x4(v_shuffle32x4(v126, v125, 0, 2, 4, 6), v_shuffle32x4(v126, v125, 1, 3, 5, 7));
        v127 = v_fsub32x4(v109, v79);
        v128 = v_shuffle32x4(v_fmul32x4(v76, v127), 0, 0, 1, 2, 7);
        v129 = v_shuffle32x4(v_fmul32x4(v77, v127), 0, 0, 1, 2, 7);
        v130 = v_shuffle32x4(v_fmul32x4(v78, v127), 0, 0, 1, 2, 7);
        v131 = v_fadd32x4(v_shuffle32x4(v130, v129, 0, 2, 4, 6), v_shuffle32x4(v130, v129, 1, 3, 5, 7));
        v132 = v_fadd32x4(v_shuffle32x4(v128, v129, 0, 2, 4, 6), v_shuffle32x4(v128, v129, 1, 3, 5, 7));
        *(uint128_t *)(v5 - 208) = v_fadd32x4(v_shuffle32x4(v132, v131, 0, 2, 4, 6), v_shuffle32x4(v132, v131, 1, 3, 5, 7));
        v133 = *(uint128_t *)(a2 + 64);
        v134 = *(uint128_t *)(a2 + 80);
        v135 = *(uint128_t *)&local_248[32];
        v136 = *(uint128_t *)(a2 + 96);
        v137 = v_fmuladd32x4(v136, *(uint128_u *)&local_1c8[144], v_fmuladd32x4(v104, v134, v_fmul32x4(v133, *(uint128_u *)&local_1c8[128])));
        v138 = v_fmuladd32x4(v136, *(uint128_u *)&local_1c8[160], v_fmuladd32x4(v135, v134, v_fmul32x4(v133, v91)));
        v139 = v_fmuladd32x4(v107, v136, v_fmuladd32x4(v95, v134, v_fmuladd32x4(v93, v133, *(uint128_u *)(a2 + 112))));
        *(uint128_t *)(v5 - 192) = v_fmuladd32x4(v103, v136, v_fmuladd32x4(v134, *(uint128_u *)&local_1c8[96], v_fmul32x4(v133, *(uint128_u *)&local_1c8[112])));
        *(uint128_t *)(v5 - 176) = v137;
        *(uint128_t *)(v5 - 160) = v138;
        *(uint128_t *)(v5 - 144) = v139;
        v140 = *(uint128_t *)(a2 + 128);
        v141 = *(uint128_t *)(a2 + 160);
        v142 = *(uint128_t *)(a2 + 144);
        v143 = v_fsub32x4(*(uint128_t *)(a2 + 176), v79);
        v144 = v_shuffle32x4(v_fmul32x4(v76, v140), 0, 0, 1, 2, 7);
        v145 = v_shuffle32x4(v_fmul32x4(v77, v140), 0, 0, 1, 2, 7);
        v146 = v_shuffle32x4(v_fmul32x4(v78, v140), 0, 0, 1, 2, 7);
        v147 = v_shuffle32x4(v_fmul32x4(v142, v77), 0, 0, 1, 2, 7);
        v148 = v_fadd32x4(v_shuffle32x4(v146, v145, 0, 2, 4, 6), v_shuffle32x4(v146, v145, 1, 3, 5, 7));
        v149 = v_fadd32x4(v_shuffle32x4(v144, v145, 0, 2, 4, 6), v_shuffle32x4(v144, v145, 1, 3, 5, 7));
        v150 = v_shuffle32x4(v_fmul32x4(v78, v143), 0, 0, 1, 2, 7);
        v151 = v_shuffle32x4(v_fmul32x4(v142, v78), 0, 0, 1, 2, 7);
        v152 = v_fadd32x4(v_shuffle32x4(v151, v147, 0, 2, 4, 6), v_shuffle32x4(v151, v147, 1, 3, 5, 7));
        *(uint128_t *)(v5 - 128) = v_fadd32x4(v_shuffle32x4(v149, v148, 0, 2, 4, 6), v_shuffle32x4(v149, v148, 1, 3, 5, 7));
        v153 = v_shuffle32x4(v_fmul32x4(v142, v76), 0, 0, 1, 2, 7);
        v154 = v_fadd32x4(v_shuffle32x4(v153, v147, 0, 2, 4, 6), v_shuffle32x4(v153, v147, 1, 3, 5, 7));
        v155 = v_shuffle32x4(v_fmul32x4(v77, v141), 0, 0, 1, 2, 7);
        *(uint128_t *)(v5 - 112) = v_fadd32x4(v_shuffle32x4(v154, v152, 0, 2, 4, 6), v_shuffle32x4(v154, v152, 1, 3, 5, 7));
        v156 = v_shuffle32x4(v_fmul32x4(v76, v141), 0, 0, 1, 2, 7);
        v157 = v_shuffle32x4(v_fmul32x4(v78, v141), 0, 0, 1, 2, 7);
        v158 = v_fadd32x4(v_shuffle32x4(v157, v155, 0, 2, 4, 6), v_shuffle32x4(v157, v155, 1, 3, 5, 7));
        v159 = v_fadd32x4(v_shuffle32x4(v156, v155, 0, 2, 4, 6), v_shuffle32x4(v156, v155, 1, 3, 5, 7));
        v160 = v_shuffle32x4(v_fmul32x4(v77, v143), 0, 0, 1, 2, 7);
        v161 = v_fadd32x4(v_shuffle32x4(v150, v160, 0, 2, 4, 6), v_shuffle32x4(v150, v160, 1, 3, 5, 7));
        *(uint128_t *)(v5 - 96) = v_fadd32x4(v_shuffle32x4(v159, v158, 0, 2, 4, 6), v_shuffle32x4(v159, v158, 1, 3, 5, 7));
        v162 = v_shuffle32x4(v_fmul32x4(v76, v143), 0, 0, 1, 2, 7);
        v163 = v_fadd32x4(v_shuffle32x4(v162, v160, 0, 2, 4, 6), v_shuffle32x4(v162, v160, 1, 3, 5, 7));
        *(uint128_t *)(v5 - 80) = v_fadd32x4(v_shuffle32x4(v163, v161, 0, 2, 4, 6), v_shuffle32x4(v163, v161, 1, 3, 5, 7));
        v164 = *(uint128_t *)(a2 + 192);
        v165 = *(uint128_t *)(a2 + 208);
        v166 = *(uint128_t *)(a2 + 224);
        v167 = v_fmuladd32x4(v166, *(uint128_u *)&local_1c8[144], v_fmuladd32x4(v165, v104, v_fmul32x4(v164, *(uint128_u *)&local_1c8[128])));
        v168 = v_fmuladd32x4(v166, *(uint128_u *)&local_1c8[160], v_fmuladd32x4(v165, v135, v_fmul32x4(v164, *(uint128_u *)&local_248[48])));
        v169 = v_fmuladd32x4(v166, *(uint128_u *)&local_248[112], v_fmuladd32x4(v165, *(uint128_u *)&local_248[80], v_fmuladd32x4(*(uint128_t *)&local_248[64], v164, *(uint128_u *)(a2 + 240))));
        *(uint128_t *)(v5 - 64) = v_fmuladd32x4(v166, *(uint128_u *)&local_248[96], v_fmuladd32x4(v165, *(uint128_u *)&local_1c8[96], v_fmul32x4(v164, *(uint128_u *)&local_1c8[112])));
        *(uint128_t *)(v5 - 48) = v167;
        *(uint128_t *)(v5 - 32) = v168;
        *(uint128_t *)(v5 - 16) = v169;
        v170 = *(uint128_t *)((void *)v71 + 32);
        *(uint128_t *)local_248 = *(uint128_t *)((void *)v71 + 48);
        local_258 = v170;
        if ((uint8_t)sub_145319990(v62, &local_258, local_248) == 0) {
            v65 = *(ptr_u *)&local_1c8[208];
            v171 = sub_1453184d0(v65, v62, v71, local_1c8);
            v172 = *(uint32_u *)&local_1c8[220];
            *(uint32_u *)&local_1c8[220] = ((uint64_t)v172 & 0xffffffffffffff00) | ((uint8_t)v172 | (uint8_t)v171);
        } else {
            v65 = *(ptr_u *)&local_1c8[208];
        }
        v63 = *(uint64_u *)&local_1c8[184];
        v66 = *(ptr_u *)&local_1c8[200];
    continue_b63:
        v67 = v67 + 1;
    } while (v63 != v67);
    return;
}
