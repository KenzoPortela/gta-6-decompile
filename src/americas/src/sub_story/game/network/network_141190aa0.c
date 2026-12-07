#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141190aa0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/renderer/renderer_1401134d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/scene/scene_1407fff00.h"
#include "americas/src/sub_story/game/audio/audio_1420f2c30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/physics/physics_1453c2610.h"
#include "americas/src/sub_story/game/physics/physics_1453e6850.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141190aa0(struct s_141190aa0_0 *a1, void *a2, struct s_141190aa0_2 *a3, void *a4)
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
    uint16_t v1, v57, v72;
    uint64_t v2, v3, v4, v5, v6, v10, v15, v16, v19, v20, v21, v24, v25, v26, v29, v37, v39, v40, v41,
        v44, v45, v46, v49, v56, v61, v65, v69, v77, v84, v85, v113;
    uint128_t v7, v13, v23, v28, v31, v43, v48, v60, v75, v78, v79, v80, v81, v87, v88, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110,
        v111;
    v256_t v8, v9, v11, v12, v14, v17, v18, v22, v27, v30, v32, v33, v34, v35, v36, v38, v42, v47, v50,
        v51, v52, v53, v54, v55, v63, v64;
    uint32_t v58, v59, v71, v83, v112, v114;
    void *v62, *v68, *v74, *v76, *v89, *v90;
    struct s_141190aa0_32 *v66;
    struct s_141190aa0_33 *v67;
    float v70;
    struct s_1453e6850_2 *v73;
    struct s_141190aa0_35 *v82, *v86;
    uint128_t local_1a8;
    uint128_t local_198;
    uint64_t local_180;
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
    v1 = a3->f0x9a_16;
    v2 = a3->f0xa0_64;
    *(ptr_u *)&local_178[112] = a4;
    v3 = (uint64_t)v1 << 1;
    v4 = (uint32_t)(v3 + 15) & 0xfffffff0;
    __chkstk();
    v5 = (uint64_t)&local_1a8 - v4;
    *(ptr_u *)&local_178[128] = a1;
    *(uint64_u *)&local_178[120] = v5;
    if (v2 == 0) {
        if (v1 == 0) {
            *(uint32_u *)&local_178[140] = 0;
            return;
        }
        v6 = v5 + v3 - 2;
        v7 = v_eq32x4(xmm7, xmm7);
        v8 = concat256_128(ymm11h, xmm11);
        v9 = v_eq32x8(v8, v8);
        v10 = -(uint64_t)((uint32_t)((uint64_t)v1 + 15) & 0xfffffff0);
        v11 = zext256_64((uint64_t)v1 - 1);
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
                *(uint16_u *)(v6 + (v16 << 1)) = v1 + v16 - 1;
            }
            if (((uint8_t)(v21 >> 8) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 2) = v1 + v16 - 2;
            }
            v22 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14);
            v23 = extract32_256(v_shuffle16x16(v22, v22, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v24 = v_truncsats32to16x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0) ^ v7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v24 << 64) | v24) >> 16) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 4) = v1 + v16 - 3;
            }
            v25 = v_truncsats32to16x4(extract128_256(v22, 128));
            v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v26 << 64) | v26) >> 24) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 6) = v1 + v16 - 4;
            }
            v27 = or256(v17, v256(0x7, 0x6, 0x5, 0x4));
            v28 = v_sgt64x2(trunc128_256(v27) ^ u128(0x8000000000000000, 0x8000000000000000), v13);
            v29 = v_truncsats32to16x4(v28);
            v30 = zext256_128((((uint128_t)v29 << 64) | v29) ^ v7);
            v31 = v_truncsats32to16x8(v12);
            v32 = concat256_128(v31, v_truncsats32to16x8(v_shuffle64x4(v30, v30, 1, 1, 1, 1)));
            if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), 128)) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 8) = v1 + v16 - 5;
            }
            v33 = zext256_128(v_shuffle16x8(v28, v28, 0, 1, 2, 3, 4, 5, 4, 6) ^ v7);
            v34 = concat256_128(v31, v_truncsats32to16x8(v_shuffle64x4(v33, v33, 1, 1, 1, 1)));
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 10) = v1 + v16 - 6;
            }
            v35 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v31);
            v36 = concat256_128(v31, v_truncsats32to16x8(xor256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), v9)));
            v37 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), 128));
            if (((uint8_t)(v37 >> 16) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 12) = v1 + v16 - 7;
            }
            if (((uint8_t)(v37 >> 24) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 14) = v1 + v16 - 8;
            }
            v38 = or256(v17, v256(0xb, 0xa, 0x9, 0x8));
            v39 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v38) ^ u128(0x8000000000000000, 0x8000000000000000), v13));
            v40 = v_truncsats32to16x4((((uint128_t)v39 << 64) | v39) ^ v7);
            v41 = v_truncsats16to8x8(((uint128_t)v40 << 64) | v40);
            if (((uint8_t)(v41 >> 32) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 16) = v1 + v16 - 9;
            }
            if (((uint8_t)(v41 >> 40) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 18) = v1 + v16 - 10;
            }
            v42 = v_sgt64x4(xor256(v38, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14);
            v43 = extract32_256(v_shuffle16x16(v42, v42, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v44 = v_truncsats32to16x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0) ^ v7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v44 << 64) | v44) >> 48) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 20) = v1 + v16 - 11;
            }
            v45 = v_truncsats32to16x4(extract128_256(v42, 128));
            v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v46 << 64) | v46) >> 56) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 22) = v1 + v16 - 12;
            }
            v47 = or256(v17, v256(0xf, 0xe, 0xd, 0xc));
            v48 = v_sgt64x2(trunc128_256(v47) ^ u128(0x8000000000000000, 0x8000000000000000), v13);
            v49 = v_truncsats32to16x4(v48);
            v50 = zext256_128((((uint128_t)v49 << 64) | v49) ^ v7);
            v51 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v50, v50, 1, 1, 1, 1)), v31);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 24) = v1 + v16 - 13;
            }
            v52 = zext256_128(v_shuffle16x8(v48, v48, 0, 1, 2, 3, 4, 5, 4, 6) ^ v7);
            v53 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v52, v52, 1, 1, 1, 1)), v31);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 26) = v1 + v16 - 14;
            }
            v54 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v47, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v31);
            v55 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), v9)), v31);
            v56 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), 128));
            if (((uint8_t)(v56 >> 48) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 28) = v1 + v16 - 15;
            }
            if (((uint8_t)(v56 >> 56) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 30) = v1 + v16 - 16;
            }
            v16 = v16 - 16;
            v15 = v15 + 16;
        } while (v10 != v16);
        v57 = v1;
    } else {
        *(uint32_u *)&local_178[8] = 0;
        *(uint8_t *)&local_178[12] = 0;
        *(uint64_u *)local_178 = v5;
        *(uint16_u *)&local_178[8] = v1;
        local_180 = (uint64_t)local_178;
        v58 = a1->f0x4f0_32;
        v59 = a1->f0x4f4_32;
        v60 = *(uint128_t *)a2;
        local_198 = *(uint128_t *)(a2 + 16);
        local_1a8 = v60;
        *(ptr_u *)(v5 - 8) = &local_180;
        *(uint64_u *)(v5 - 16) = v2;
        sub_1420f2c30(v58, v59, &local_1a8, &local_198, __unset(stack_28), __unset(stack_30));
        v57 = *(uint16_u *)&local_178[10];
        if (*(uint8_t *)&local_178[12] == 1) {
            v61 = *(uint64_u *)local_178;
            if (v61 != 0) {
                sub_144d9c130(v61);
            }
        }
        a1 = *(ptr_u *)&local_178[128];
    }
    v62 = *(ptr_u *)&local_178[112];
    v63 = *(v256_u *)v62;
    v64 = *(v256_u *)(v62 + 32);
    *(v256_u *)&local_178[64] = *(v256_u *)(v62 + 64);
    *(v256_u *)&local_178[32] = v64;
    *(v256_u *)local_178 = v63;
    __chkstk();
    v65 = v5 - 64;
    if (v57 == 0) {
        *(uint32_u *)&local_178[140] = 0;
        return;
    }
    *(ptr_u *)&local_178[104] = a2;
    v66 = (struct s_141190aa0_32 *)sub_144febb80(a1);
    v67 = *(ptr_u *)&local_178[128];
    v68 = *(ptr_u *)&local_178[120];
    *(uint32_u *)&local_178[140] = 0;
    v69 = 0;
    do {
        if ((v66->f0x1f_8 & 3) != 1) {
            v70 = as_f32(v66->f0x24_32);
        } else {
            v71 = v66->f0x20_32;
            v66->f0x24_32 = v71;
            v66->f0x1c_16 = 0xffff;
            v70 = as_f32(v71);
        }
        if (v70 == -3.4028235e38f) {
            return;
        }
        v72 = *(uint16_u *)(v68 + (v69 << 1));
        v73 = *(ptr_u *)(a3->f0x70_64 + ((uint64_t)v72 << 3));
        if (v73 == NULL) goto continue_b62;
        v74 = (void *)a3->f0x88_64;
        if (v74 != NULL) {
            v75 = *(uint128_u *)(v74 + ((uint32_t)v72 << 4));
            v76 = *(ptr_u *)(*(uint64_u *)&local_178[112] + 64);
            if (v76 != NULL) {
                v75 = v75 & *(uint128_u *)(v76 + 248);
            }
            if ((v_eq64x2(v75 & *(uint128_u *)((void *)v67 + 1136), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0 || (v67->f0x480_64 & (uint64_t)v75) != 0) goto continue_b62;
        }
        v77 = a3->f0x78_64 + ((uint32_t)v72 << 6);
        v78 = *(uint128_t *)v77;
        v79 = *(uint128_t *)(v77 + 16);
        v80 = *(uint128_t *)(v77 + 32);
        v81 = *(uint128_t *)(v77 + 48);
        v82 = *(ptr_u *)&local_178[64];
        if (v82 == NULL) {
            v83 = *(uint32_u *)&local_178[72];
            v84 = ((uint64_t)v83 & 0xffffffffffff0000) | 0xffff;
            v85 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v83 << 4);
            if (*(uint16_u *)(v85 + 8) == (uint16_t)(v83 >> 16)) {
                v86 = *(ptr_u *)v85;
                if (v86 != NULL && v86->f0x10_32 != 0) {
                    if (v72 != 0xfffe) {
                        v84 = sub_1401c0010(v86, v72);
                        v67 = *(ptr_u *)&local_178[128];
                    } else {
                        v84 = ((uint64_t)v83 & 0xffffffffffff0000) | 0xfffe;
                    }
                }
            }
        } else {
            v84 = sub_1401c0010(v82, v72);
            v67 = *(ptr_u *)&local_178[128];
        }
        v87 = (uint32_t)v78;
        v88 = (uint32_t)v81;
        v89 = *(ptr_u *)&local_178[112];
        *(uint64_u *)&local_178[72] = ((uint64_t)(uint16_t)v84 << 32) | *(uint32_u *)&local_178[72] | 0xffff000000000000;
        v90 = *(ptr_u *)&local_178[104];
        v91 = *(uint128_t *)v89;
        v92 = *(uint128_t *)(v89 + 16);
        v93 = *(uint128_t *)(v89 + 32);
        v94 = v_fmuladd32x4(v91, v_shuffle32x4(v88, v88, 0, 0, 0, 0), *(uint128_u *)(v89 + 48));
        v95 = (uint32_t)v79;
        v96 = (uint32_t)v80;
        *(uint128_t *)local_178 = v_fmuladd32x4(v93, v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_fmuladd32x4(v92, v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_fmul32x4(v91, v_shuffle32x4(v87, v87, 0, 0, 0, 0))));
        *(uint128_t *)&local_178[16] = v_fmuladd32x4(v93, v_shuffle32x4(v79, v79, 2, 2, 6, 6), v_fmuladd32x4(v92, v_shuffle32x4(v79, v79, 1, 1, 5, 5), v_fmul32x4(v91, v_shuffle32x4(v95, v95, 0, 0, 0, 0))));
        v97 = v_shuffle32x4(v78, v80, 0, 4, 1, 5);
        *(uint128_t *)&local_178[32] = v_fmuladd32x4(v93, v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_fmuladd32x4(v92, v_shuffle32x4(v80, v80, 1, 1, 5, 5), v_fmul32x4(v91, v_shuffle32x4(v96, v96, 0, 0, 0, 0))));
        v98 = v_shuffle32x4(v79, 0, 0, 4, 1, 5);
        v99 = v_shuffle32x4(v_shuffle32x4(v78, v80, 2, 6, 3, 7), v_shuffle32x4(v79, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v100 = v_shuffle32x4(v97, v98, 0, 4, 1, 5);
        v101 = v_shuffle32x4(v97, v98, 2, 6, 3, 7);
        *(uint128_t *)&local_178[48] = v_fmuladd32x4(v93, v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_fmuladd32x4(v92, v_shuffle32x4(v81, v81, 1, 1, 5, 5), v94));
        v102 = v67->f0x4f4_32;
        v103 = v_shuffle32x4(v102, v102, 0, 0, 0, 0);
        v104 = v67->f0x4f0_32;
        v105 = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
        v106 = v_fsub32x4(*(uint128_t *)(v90 + 16), v81);
        v107 = v_fsub32x4(*(uint128_t *)v90, v81);
        v108 = (uint32_t)v106;
        v109 = v_fmuladd32x4(v99, v_shuffle32x4(v106, v106, 2, 2, 6, 6), v_fmuladd32x4(v101, v_shuffle32x4(v106, v106, 1, 1, 5, 5), v_fmul32x4(v100, v_shuffle32x4(v108, v108, 0, 0, 0, 0))));
        v110 = (uint32_t)v107;
        v111 = v_fmuladd32x4(v99, v_shuffle32x4(v107, v107, 2, 2, 6, 6), v_fmuladd32x4(v101, v_shuffle32x4(v107, v107, 1, 1, 5, 5), v_fmul32x4(v100, v_shuffle32x4(v110, v110, 0, 0, 0, 0))));
        v112 = v67->f0x4f0_32;
        *(uint128_t *)v65 = v111;
        *(uint128_t *)(v5 - 48) = v109;
        *(uint128_t *)(v5 - 32) = v_fmin_x86_32x4(v_fsub32x4(v111, v105), v_fsub32x4(v109, v103));
        *(uint128_t *)(v5 - 16) = v_fmax_x86_32x4(v_fadd32x4(v111, v105), v_fadd32x4(v109, v103));
        if ((uint8_t)sub_1453c2610(v112, v103, v65, v73) == 0) {
            v113 = sub_1453e6850(v67, v65, v73, local_178);
            v114 = *(uint32_u *)&local_178[140];
            *(uint32_u *)&local_178[140] = ((uint64_t)v114 & 0xffffffffffffff00) | ((uint8_t)v114 | (uint8_t)v113);
        }
        v68 = *(ptr_u *)&local_178[120];
    continue_b62:
        v69 = v69 + 1;
    } while (v57 != v69);
    return;
}
