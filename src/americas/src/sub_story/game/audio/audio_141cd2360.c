#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cd2360.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/physics/physics_14010a570.h"
#include "americas/src/sub_story/game/renderer/renderer_1401134d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/control/control_140c1d3d0.h"
#include "americas/src/sub_story/game/physics/physics_1414f08c0.h"
#include "americas/src/sub_story/game/system/system_1420f0110.h"
#include "americas/src/sub_story/game/audio/audio_1420f2ae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141cd2360(void *a1, struct s_141cd2360_1 *a2, struct s_141cd2360_2 *a3, void *a4)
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
    struct s_1420f2ae0_3 *v2;
    uint64_t v3, v4, v5, v6, v10, v15, v16, v19, v20, v21, v24, v25, v26, v29, v37, v39, v40, v41, v44,
        v45, v46, v49, v56, v60, v64, v69, v77, v84, v85, v114;
    uint128_t v7, v13, v23, v28, v31, v43, v48, v58, v59, v75, v78, v79, v80, v81, v87, v88, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113;
    v256_t v8, v9, v11, v12, v14, v17, v18, v22, v27, v30, v32, v33, v34, v35, v36, v38, v42, v47, v50,
        v51, v52, v53, v54, v55, v62, v63;
    void *v61, *v68, *v74, *v76, *v89;
    struct s_141cd2360_32 *v65;
    struct s_141cd2360_33 *v66;
    struct s_141cd2360_34 *v67;
    float v70;
    uint32_t v71, v83, v115;
    struct s_1414f08c0_2 *v73;
    struct s_141cd2360_36 *v82, *v86;
    uint128_t local_1b8;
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
    *(ptr_u *)&local_178[104] = a4;
    v2 = (struct s_1420f2ae0_3 *)a3->f0xa0_64;
    v3 = (uint64_t)v1 << 1;
    v4 = (uint32_t)(v3 + 15) & 0xfffffff0;
    __chkstk();
    v5 = (uint64_t)&local_1b8 - v4;
    *(ptr_u *)&local_178[128] = a1;
    *(ptr_u *)&local_178[112] = a3;
    *(uint64_u *)&local_178[120] = v5;
    if (v2 == NULL) {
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
        v58 = *(uint128_t *)(a1 + 1344);
        v59 = *(uint128_t *)((void *)a2 + 64);
        local_1a8 = *(uint128_t *)((void *)a2 + 48);
        local_1b8 = v58;
        local_198 = v59;
        *(ptr_u *)(v5 - 16) = &local_180;
        sub_1420f2ae0(&local_1b8, &local_1a8, &local_198, v2, __unset(stack_28));
        v57 = *(uint16_u *)&local_178[10];
        if (*(uint8_t *)&local_178[12] == 1) {
            v60 = *(uint64_u *)local_178;
            if (v60 != 0) {
                sub_144d9c130(v60);
            }
        }
        a1 = *(ptr_u *)&local_178[128];
    }
    v61 = *(ptr_u *)&local_178[104];
    v62 = *(v256_u *)v61;
    v63 = *(v256_u *)(v61 + 32);
    *(v256_u *)&local_178[64] = *(v256_u *)(v61 + 64);
    *(v256_u *)&local_178[32] = v63;
    *(v256_u *)local_178 = v62;
    __chkstk();
    v64 = v5 - 80;
    if (v57 == 0) {
        *(uint32_u *)&local_178[140] = 0;
        return;
    }
    *(ptr_u *)&local_178[96] = a1 + 1184;
    v65 = (struct s_141cd2360_32 *)sub_14010a570(a1);
    v66 = *(ptr_u *)&local_178[128];
    v67 = *(ptr_u *)&local_178[112];
    v68 = *(ptr_u *)&local_178[120];
    *(uint32_u *)&local_178[140] = 0;
    v69 = 0;
    do {
        if ((v65->f0x1f_8 & 3) != 1) {
            v70 = as_f32(v65->f0x24_32);
        } else {
            v71 = v65->f0x20_32;
            v65->f0x24_32 = v71;
            v65->f0x1c_16 = 0xffff;
            v70 = as_f32(v71);
        }
        if (v70 == -3.4028235e38f) {
            return;
        }
        v72 = *(uint16_u *)(v68 + (v69 << 1));
        v73 = *(ptr_u *)(v67->f0x70_64 + ((uint64_t)v72 << 3));
        if (v73 == NULL) goto continue_b63;
        v74 = (void *)v67->f0x88_64;
        if (v74 != NULL) {
            v75 = *(uint128_u *)(v74 + ((uint32_t)v72 << 4));
            v76 = *(ptr_u *)(*(uint64_u *)&local_178[104] + 64);
            if (v76 != NULL) {
                v75 = v75 & *(uint128_u *)(v76 + 248);
            }
            if ((v_eq64x2(v75 & *(uint128_u *)((void *)v66 + 1136), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0 || (v66->f0x480_64 & (uint64_t)v75) != 0) goto continue_b63;
        }
        v77 = v67->f0x78_64 + ((uint32_t)v72 << 6);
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
                    } else {
                        v84 = ((uint64_t)v83 & 0xffffffffffff0000) | 0xfffe;
                    }
                }
            }
        } else {
            v84 = sub_1401c0010(v82, v72);
        }
        v87 = (uint32_t)v78;
        v88 = (uint32_t)v81;
        *(uint64_u *)&local_178[72] = ((uint64_t)(uint16_t)v84 << 32) | *(uint32_u *)&local_178[72] | 0xffff000000000000;
        v89 = *(ptr_u *)&local_178[104];
        v90 = *(uint128_t *)v89;
        v91 = *(uint128_t *)(v89 + 16);
        v92 = *(uint128_t *)(v89 + 32);
        v93 = v_fmuladd32x4(v90, v_shuffle32x4(v88, v88, 0, 0, 0, 0), *(uint128_u *)(v89 + 48));
        v94 = (uint32_t)v79;
        v95 = (uint32_t)v80;
        v96 = v_shuffle32x4(v78, v80, 0, 4, 1, 5);
        *(uint128_t *)local_178 = v_fmuladd32x4(v92, v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_fmuladd32x4(v91, v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_fmul32x4(v90, v_shuffle32x4(v87, v87, 0, 0, 0, 0))));
        *(uint128_t *)&local_178[16] = v_fmuladd32x4(v92, v_shuffle32x4(v79, v79, 2, 2, 6, 6), v_fmuladd32x4(v91, v_shuffle32x4(v79, v79, 1, 1, 5, 5), v_fmul32x4(v90, v_shuffle32x4(v94, v94, 0, 0, 0, 0))));
        *(uint128_t *)&local_178[32] = v_fmuladd32x4(v92, v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_fmuladd32x4(v91, v_shuffle32x4(v80, v80, 1, 1, 5, 5), v_fmul32x4(v90, v_shuffle32x4(v95, v95, 0, 0, 0, 0))));
        v97 = v_shuffle32x4(v79, 0, 0, 4, 1, 5);
        *(uint128_t *)&local_178[48] = v_fmuladd32x4(v92, v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_fmuladd32x4(v91, v_shuffle32x4(v81, v81, 1, 1, 5, 5), v93));
        v98 = v_fsub32x4(*(uint128_t *)((void *)a2 + 64), v81);
        v99 = v_fsub32x4(*(uint128_t *)((void *)a2 + 48), v81);
        v100 = v_shuffle32x4(v_shuffle32x4(v78, v80, 2, 6, 3, 7), v_shuffle32x4(v79, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v101 = v_shuffle32x4(v96, v97, 0, 4, 1, 5);
        v102 = v_shuffle32x4(v96, v97, 2, 6, 3, 7);
        v103 = (uint32_t)v98;
        v104 = (uint32_t)v99;
        *(uint128_t *)(v5 - 32) = v_fmuladd32x4(v100, v_shuffle32x4(v99, v99, 2, 2, 6, 6), v_fmuladd32x4(v102, v_shuffle32x4(v99, v99, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), v101)));
        *(uint128_t *)(v5 - 16) = v_fmuladd32x4(v100, v_shuffle32x4(v98, v98, 2, 2, 6, 6), v_fmuladd32x4(v102, v_shuffle32x4(v98, v98, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v101)));
        v105 = a2->f0x0_32;
        v106 = a2->f0x4_32;
        v107 = a2->f0x8_32;
        v108 = a2->f0x24_32;
        v109 = a2->f0x18_32;
        v110 = a2->f0x28_32;
        v111 = a2->f0x10_32;
        v112 = a2->f0x14_32;
        v113 = a2->f0x20_32;
        *(uint128_t *)v64 = v_fmuladd32x4(v100, v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_fmuladd32x4(v102, v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v101)));
        *(uint128_t *)(v5 - 64) = v_fmuladd32x4(v100, v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_fmuladd32x4(v102, v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v101)));
        *(uint128_t *)(v5 - 48) = v_fmuladd32x4(v100, v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_fmuladd32x4(v102, v_shuffle32x4(v108, v108, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), v101)));
        if ((uint8_t)sub_1420f0110(*(uint64_u *)&local_178[96], v64, v73) == 0) {
            v66 = *(ptr_u *)&local_178[128];
            v114 = sub_1414f08c0(v66, v64, v73, local_178);
            v115 = *(uint32_u *)&local_178[140];
            *(uint32_u *)&local_178[140] = ((uint64_t)v115 & 0xffffffffffffff00) | ((uint8_t)v115 | (uint8_t)v114);
        } else {
            v66 = *(ptr_u *)&local_178[128];
        }
        v68 = *(ptr_u *)&local_178[120];
        v67 = *(ptr_u *)&local_178[112];
    continue_b63:
        v69 = v69 + 1;
    } while (v57 != v69);
    return;
}
