#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412be010.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/renderer/renderer_1401134d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6630.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/physics/physics_1408f5390.h"
#include "americas/src/sub_story/game/control/control_140c1d3d0.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1412be010(void *a1, void *a2, struct s_1412be010_2 *a3, void *a4)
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
    struct s_140c1d3d0_2 *v1;
    uint16_t v2, v57, v69;
    uint64_t v3, v4, v5, v6, v10, v15, v16, v19, v20, v21, v24, v25, v26, v29, v37, v39, v40, v41, v44,
        v45, v46, v49, v56, v58, v62, v66, v74, v81, v82, v120;
    uint128_t v7, v13, v23, v28, v31, v43, v48, v72, v75, v76, v77, v78, v85, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119;
    v256_t v8, v9, v11, v12, v14, v17, v18, v22, v27, v30, v32, v33, v34, v35, v36, v38, v42, v47, v50,
        v51, v52, v53, v54, v55, v60, v61;
    void *v59, *v65, *v71, *v73, *v84, *v86;
    struct s_1412be010_32 *v63;
    struct s_1412be010_33 *v64;
    float v67;
    uint32_t v68, v80, v121;
    struct s_1408f5390_2 *v70;
    struct s_1412be010_35 *v79, *v83;
    uint128_t local_1c8;
    uint64_t local_1b0;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[144];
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
    v1 = (struct s_140c1d3d0_2 *)a3->f0xa0_64;
    *(ptr_u *)&local_178[112] = a4;
    v2 = a3->f0x9a_16;
    v3 = (uint64_t)v2 << 1;
    v4 = (uint32_t)(v3 + 15) & 0xfffffff0;
    __chkstk();
    v5 = (uint64_t)&local_1c8 - v4;
    *(ptr_u *)&local_178[128] = a1;
    *(uint64_u *)&local_178[120] = v5;
    if (v1 == NULL) {
        if (v2 == 0) {
            *(uint32_u *)&local_178[140] = 0;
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
        *(uint32_u *)&local_178[8] = 0;
        *(uint8_t *)&local_178[12] = 0;
        *(uint64_u *)local_178 = v5;
        *(uint16_u *)&local_178[8] = v2;
        local_1b0 = (uint64_t)local_178;
        local_1c8 = *(uint128_t *)(a1 + 1296);
        sub_140c1d3d0(&local_1c8, a2, v1, &local_1b0);
        v57 = *(uint16_u *)&local_178[10];
        if (*(uint8_t *)&local_178[12] == 1) {
            v58 = *(uint64_u *)local_178;
            if (v58 != 0) {
                sub_144d9c130(v58);
            }
        }
        a1 = *(ptr_u *)&local_178[128];
    }
    v59 = *(ptr_u *)&local_178[112];
    v60 = *(v256_u *)v59;
    v61 = *(v256_u *)(v59 + 32);
    *(v256_u *)&local_178[64] = *(v256_u *)(v59 + 64);
    *(v256_u *)&local_178[32] = v61;
    *(v256_u *)local_178 = v60;
    __chkstk();
    v62 = v5 - 64;
    if (v57 == 0) {
        *(uint32_u *)&local_178[140] = 0;
        return;
    }
    *(ptr_u *)&local_178[104] = a2;
    v63 = (struct s_1412be010_32 *)sub_144febb80(a1);
    v64 = *(ptr_u *)&local_178[128];
    v65 = *(ptr_u *)&local_178[120];
    *(uint32_u *)&local_178[140] = 0;
    v66 = 0;
    do {
        if ((v63->f0x1f_8 & 3) != 1) {
            v67 = as_f32(v63->f0x24_32);
        } else {
            v68 = v63->f0x20_32;
            v63->f0x24_32 = v68;
            v63->f0x1c_16 = 0xffff;
            v67 = as_f32(v68);
        }
        if (v67 == 3.4028235e38f) {
            return;
        }
        v69 = *(uint16_u *)(v65 + (v66 << 1));
        v70 = *(ptr_u *)(a3->f0x70_64 + ((uint64_t)v69 << 3));
        if (v70 == NULL) goto continue_b62;
        v71 = (void *)a3->f0x88_64;
        if (v71 != NULL) {
            v72 = *(uint128_u *)(v71 + ((uint32_t)v69 << 4));
            v73 = *(ptr_u *)(*(uint64_u *)&local_178[112] + 64);
            if (v73 != NULL) {
                v72 = v72 & *(uint128_u *)(v73 + 248);
            }
            if ((v_eq64x2(v72 & *(uint128_u *)((void *)v64 + 1136), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0 || (v64->f0x480_64 & (uint64_t)v72) != 0) goto continue_b62;
        }
        v74 = a3->f0x78_64 + ((uint32_t)v69 << 6);
        v75 = *(uint128_t *)v74;
        v76 = *(uint128_t *)(v74 + 16);
        v77 = *(uint128_t *)(v74 + 32);
        v78 = *(uint128_t *)(v74 + 48);
        v79 = *(ptr_u *)&local_178[64];
        if (v79 == NULL) {
            v80 = *(uint32_u *)&local_178[72];
            v81 = ((uint64_t)v80 & 0xffffffffffff0000) | 0xffff;
            v82 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v80 << 4);
            if (*(uint16_u *)(v82 + 8) == (uint16_t)(v80 >> 16)) {
                v83 = *(ptr_u *)v82;
                if (v83 != NULL && v83->f0x10_32 != 0) {
                    if (v69 != 0xfffe) {
                        v81 = sub_1401c0010(v83, v69);
                        v64 = *(ptr_u *)&local_178[128];
                    } else {
                        v81 = ((uint64_t)v80 & 0xffffffffffff0000) | 0xfffe;
                    }
                }
            }
        } else {
            v81 = sub_1401c0010(v79, v69);
            v64 = *(ptr_u *)&local_178[128];
        }
        v84 = *(ptr_u *)&local_178[112];
        v85 = (uint32_t)v75;
        *(uint64_u *)&local_178[72] = ((uint64_t)(uint16_t)v81 << 32) | *(uint32_u *)&local_178[72] | 0xffff000000000000;
        v86 = *(ptr_u *)&local_178[104];
        v87 = *(uint128_t *)v84;
        v88 = *(uint128_t *)(v84 + 16);
        v89 = *(uint128_t *)(v84 + 32);
        v90 = (uint32_t)v76;
        v91 = (uint32_t)v77;
        v92 = (uint32_t)v78;
        v93 = v_fmuladd32x4(v87, v_shuffle32x4(v92, v92, 0, 0, 0, 0), *(uint128_u *)(v84 + 48));
        *(uint128_t *)local_178 = v_fmuladd32x4(v89, v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_fmul32x4(v87, v_shuffle32x4(v85, v85, 0, 0, 0, 0))));
        *(uint128_t *)&local_178[16] = v_fmuladd32x4(v89, v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_fmul32x4(v87, v_shuffle32x4(v90, v90, 0, 0, 0, 0))));
        *(uint128_t *)&local_178[32] = v_fmuladd32x4(v89, v_shuffle32x4(v77, v77, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v77, v77, 1, 1, 5, 5), v_fmul32x4(v87, v_shuffle32x4(v91, v91, 0, 0, 0, 0))));
        *(uint128_t *)&local_178[48] = v_fmuladd32x4(v89, v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v78, v78, 1, 1, 5, 5), v93));
        v94 = *(uint128_t *)v86;
        v95 = *(uint128_t *)(v86 + 16);
        v96 = *(uint128_t *)(v86 + 32);
        v97 = v_fsub32x4(*(uint128_t *)(v86 + 48), v78);
        v98 = v_shuffle32x4(v_fmul32x4(v75, v94), 0, 0, 1, 2, 7);
        v99 = v_shuffle32x4(v_fmul32x4(v76, v94), 0, 0, 1, 2, 7);
        v100 = v_shuffle32x4(v_fmul32x4(v77, v94), 0, 0, 1, 2, 7);
        v101 = v_shuffle32x4(v_fmul32x4(v75, v95), 0, 0, 1, 2, 7);
        v102 = v_shuffle32x4(v_fmul32x4(v76, v95), 0, 0, 1, 2, 7);
        v103 = v_shuffle32x4(v_fmul32x4(v77, v95), 0, 0, 1, 2, 7);
        v104 = v_shuffle32x4(v_fmul32x4(v75, v96), 0, 0, 1, 2, 7);
        v105 = v_shuffle32x4(v_fmul32x4(v76, v96), 0, 0, 1, 2, 7);
        v106 = v_shuffle32x4(v_fmul32x4(v77, v96), 0, 0, 1, 2, 7);
        v107 = v_fadd32x4(v_shuffle32x4(v100, v99, 0, 2, 4, 6), v_shuffle32x4(v100, v99, 1, 3, 5, 7));
        v108 = v_fadd32x4(v_shuffle32x4(v98, v99, 0, 2, 4, 6), v_shuffle32x4(v98, v99, 1, 3, 5, 7));
        v109 = v_shuffle32x4(v_fmul32x4(v75, v97), 0, 0, 1, 2, 7);
        v110 = v_shuffle32x4(v_fmul32x4(v76, v97), 0, 0, 1, 2, 7);
        v111 = v_shuffle32x4(v_fmul32x4(v77, v97), 0, 0, 1, 2, 7);
        *(uint128_t *)v62 = v_fadd32x4(v_shuffle32x4(v108, v107, 0, 2, 4, 6), v_shuffle32x4(v108, v107, 1, 3, 5, 7));
        v112 = v_fadd32x4(v_shuffle32x4(v103, v102, 0, 2, 4, 6), v_shuffle32x4(v103, v102, 1, 3, 5, 7));
        v113 = v_fadd32x4(v_shuffle32x4(v101, v102, 0, 2, 4, 6), v_shuffle32x4(v101, v102, 1, 3, 5, 7));
        v114 = v_fadd32x4(v_shuffle32x4(v104, v105, 0, 2, 4, 6), v_shuffle32x4(v104, v105, 1, 3, 5, 7));
        *(uint128_t *)(v5 - 48) = v_fadd32x4(v_shuffle32x4(v113, v112, 0, 2, 4, 6), v_shuffle32x4(v113, v112, 1, 3, 5, 7));
        v115 = v_fadd32x4(v_shuffle32x4(v106, v105, 0, 2, 4, 6), v_shuffle32x4(v106, v105, 1, 3, 5, 7));
        v116 = v_fadd32x4(v_shuffle32x4(v109, v110, 0, 2, 4, 6), v_shuffle32x4(v109, v110, 1, 3, 5, 7));
        *(uint128_t *)(v5 - 32) = v_fadd32x4(v_shuffle32x4(v114, v115, 0, 2, 4, 6), v_shuffle32x4(v114, v115, 1, 3, 5, 7));
        v117 = v_fadd32x4(v_shuffle32x4(v111, v110, 0, 2, 4, 6), v_shuffle32x4(v111, v110, 1, 3, 5, 7));
        *(uint128_t *)(v5 - 16) = v_fadd32x4(v_shuffle32x4(v116, v117, 0, 2, 4, 6), v_shuffle32x4(v116, v117, 1, 3, 5, 7));
        v118 = *(uint128_t *)((void *)v64 + 1296);
        v119 = *(uint128_t *)((void *)v70 + 48);
        local_198 = *(uint128_t *)((void *)v70 + 32);
        local_1a8 = v118;
        local_188 = v119;
        if ((uint8_t)sub_14443bf50(&local_1a8, v62, &local_198, &local_188) == 0) {
            v120 = sub_1408f5390(v64, v62, v70, local_178);
            v121 = *(uint32_u *)&local_178[140];
            *(uint32_u *)&local_178[140] = ((uint64_t)v121 & 0xffffffffffffff00) | ((uint8_t)v121 | (uint8_t)v120);
        }
        v65 = *(ptr_u *)&local_178[120];
    continue_b62:
        v66 = v66 + 1;
    } while (v57 != v66);
    return;
}
