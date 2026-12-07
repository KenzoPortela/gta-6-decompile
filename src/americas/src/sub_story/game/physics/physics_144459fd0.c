#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144459fd0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/physics/physics_14010a570.h"
#include "americas/src/sub_story/game/renderer/renderer_1401134d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/audio/audio_14066be70.h"
#include "americas/src/sub_story/game/control/control_140c1d3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1590.h"
#include "americas/src/sub_story/game/physics/physics_141b0c230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145007150.h"
#include "americas/src/sub_story/game/task/ai_1452585d0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144459fd0(void *a1, void *a2, struct s_144459fd0_2 *a3, void *a4)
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
    struct s_1452585d0_2 *v1;
    uint16_t v2, v57, v70;
    uint64_t v3, v4, v5, v6, v10, v15, v16, v19, v20, v21, v24, v25, v26, v29, v37, v39, v40, v41, v44,
        v45, v46, v49, v56, v59, v63, v67, v75, v82, v83, v105;
    uint128_t v7, v13, v23, v28, v31, v43, v48, v58, v73, v76, v77, v78, v79, v86, v87, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104;
    v256_t v8, v9, v11, v12, v14, v17, v18, v22, v27, v30, v32, v33, v34, v35, v36, v38, v42, v47, v50,
        v51, v52, v53, v54, v55, v61, v62;
    void *v60, *v66, *v72, *v74, *v85, *v88;
    struct s_144459fd0_32 *v64;
    struct s_144459fd0_33 *v65;
    float v68;
    uint32_t v69, v81, v106;
    struct s_141b0c230_2 *v71;
    struct s_144459fd0_35 *v80, *v84;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint64_t local_1a0;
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
    v1 = (struct s_1452585d0_2 *)a3->f0xa0_64;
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
        local_1a0 = (uint64_t)local_178;
        v58 = *(uint128_t *)a2;
        local_1b8 = *(uint128_t *)(a2 + 16);
        local_1c8 = v58;
        sub_1452585d0(&local_1c8, &local_1b8, v1, &local_1a0);
        v57 = *(uint16_u *)&local_178[10];
        if (*(uint8_t *)&local_178[12] == 1) {
            v59 = *(uint64_u *)local_178;
            if (v59 != 0) {
                sub_144d9c130(v59);
            }
        }
        a1 = *(ptr_u *)&local_178[128];
    }
    v60 = *(ptr_u *)&local_178[112];
    v61 = *(v256_u *)v60;
    v62 = *(v256_u *)(v60 + 32);
    *(v256_u *)&local_178[64] = *(v256_u *)(v60 + 64);
    *(v256_u *)&local_178[32] = v62;
    *(v256_u *)local_178 = v61;
    __chkstk();
    v63 = v5 - 32;
    if (v57 == 0) {
        *(uint32_u *)&local_178[140] = 0;
        return;
    }
    *(ptr_u *)&local_178[104] = a2;
    v64 = (struct s_144459fd0_32 *)sub_14010a570(a1);
    v65 = *(ptr_u *)&local_178[128];
    v66 = *(ptr_u *)&local_178[120];
    *(uint32_u *)&local_178[140] = 0;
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
            v74 = *(ptr_u *)(*(uint64_u *)&local_178[112] + 64);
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
        v80 = *(ptr_u *)&local_178[64];
        if (v80 == NULL) {
            v81 = *(uint32_u *)&local_178[72];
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
        v85 = *(ptr_u *)&local_178[112];
        v86 = (uint32_t)v76;
        v87 = (uint32_t)v79;
        *(uint64_u *)&local_178[72] = ((uint64_t)(uint16_t)v82 << 32) | *(uint32_u *)&local_178[72] | 0xffff000000000000;
        v88 = *(ptr_u *)&local_178[104];
        v89 = *(uint128_t *)v85;
        v90 = *(uint128_t *)(v85 + 16);
        v91 = *(uint128_t *)(v85 + 32);
        v92 = v_fmuladd32x4(v89, v_shuffle32x4(v87, v87, 0, 0, 0, 0), *(uint128_u *)(v85 + 48));
        v93 = (uint32_t)v77;
        v94 = (uint32_t)v78;
        *(uint128_t *)local_178 = v_fmuladd32x4(v91, v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_fmuladd32x4(v90, v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_fmul32x4(v89, v_shuffle32x4(v86, v86, 0, 0, 0, 0))));
        v95 = v_shuffle32x4(v77, 0, 0, 4, 1, 5);
        *(uint128_t *)&local_178[16] = v_fmuladd32x4(v91, v_shuffle32x4(v77, v77, 2, 2, 6, 6), v_fmuladd32x4(v90, v_shuffle32x4(v77, v77, 1, 1, 5, 5), v_fmul32x4(v89, v_shuffle32x4(v93, v93, 0, 0, 0, 0))));
        v96 = v_shuffle32x4(v76, v78, 0, 4, 1, 5);
        *(uint128_t *)&local_178[32] = v_fmuladd32x4(v91, v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_fmuladd32x4(v90, v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_fmul32x4(v89, v_shuffle32x4(v94, v94, 0, 0, 0, 0))));
        v97 = v_shuffle32x4(v_shuffle32x4(v76, v78, 2, 6, 3, 7), v_shuffle32x4(v77, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v98 = v_shuffle32x4(v96, v95, 0, 4, 1, 5);
        v99 = v_shuffle32x4(v96, v95, 2, 6, 3, 7);
        *(uint128_t *)&local_178[48] = v_fmuladd32x4(v91, v_shuffle32x4(v79, v79, 2, 2, 6, 6), v_fmuladd32x4(v90, v_shuffle32x4(v79, v79, 1, 1, 5, 5), v92));
        v100 = v_fsub32x4(*(uint128_t *)(v88 + 16), v79);
        v101 = v_fsub32x4(*(uint128_t *)v88, v79);
        v102 = (uint32_t)v100;
        v103 = (uint32_t)v101;
        *(uint128_t *)v63 = v_fmuladd32x4(v97, v_shuffle32x4(v101, v101, 2, 2, 6, 6), v_fmuladd32x4(v99, v_shuffle32x4(v101, v101, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v98)));
        *(uint128_t *)(v5 - 16) = v_fmuladd32x4(v97, v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_fmuladd32x4(v99, v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v98)));
        v104 = *(uint128_t *)((void *)v71 + 32);
        local_188 = *(uint128_t *)((void *)v71 + 48);
        local_198 = v104;
        if ((uint8_t)sub_145007150(v63, &local_198, &local_188) == 0) {
            v65 = *(ptr_u *)&local_178[128];
            v105 = sub_141b0c230(v65, v63, v71, local_178);
            v106 = *(uint32_u *)&local_178[140];
            *(uint32_u *)&local_178[140] = ((uint64_t)v106 & 0xffffffffffffff00) | ((uint8_t)v106 | (uint8_t)v105);
        } else {
            v65 = *(ptr_u *)&local_178[128];
        }
        v66 = *(ptr_u *)&local_178[120];
    continue_b63:
        v67 = v67 + 1;
    } while (v57 != v67);
    return;
}
