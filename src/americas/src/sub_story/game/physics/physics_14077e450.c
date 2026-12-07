#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14077e450.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd2d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/physics/physics_14077edd0.h"
#include "americas/src/sub_story/game/control/control_140c1d3d0.h"
#include "americas/src/sub_story/game/audio/audio_1411a7710.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/physics/physics_1453c0990.h"
#include "americas/src/sub_story/game/physics/physics_1453c1420.h"
#include "americas/src/sub_story/game/physics/physics_1453c1460.h"
#include "americas/src/sub_story/game/physics/physics_1453c1f40.h"
#include "americas/src/sub_story/game/peds/peds_1455cde50.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14077e450(struct s_1453c0990_0 *a1, struct s_1407800a0_0 *a2, uint64_t a3, struct s_14077e560_2 *a4, uint64_t a5)
{
    struct s_1453c0990_3 *v1;
    struct s_14077e450_33 *v2;
    uint64_t v3, v4, v6, v7, v8, v10;
    uint8_t v5;
    void *v9;

    v1 = (struct s_1453c0990_3 *)a5;
    v2 = (struct s_14077e450_33 *)sub_144febb80(a1);
    if (__builtin_expect(!!(v2->f0xd0_32 != 3), 1)) {
        sub_14077e560(a1, a2, a4, v1); return;
    }
    v3 = sub_1453c1f40(a2);
    v4 = sub_1453c1f40(a3);
    v5 = v2->f0xe8_8;
    if (v5 == 0) {
        return;
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
    v7 = 0;
    v8 = v2->f0xc0_64;
    do {
        v9 = *(ptr_u *)v6;
        if (v9 != NULL) {
            if (!((*(uint32_u *)(*(uint64_u *)v9 + ((uint64_t)((uint32_t)v7 >> 5) << 2)) >> ((uint32_t)v7 & 0x1f)) & 1)) goto continue_b7;
        }
        v10 = sub_14443b2a0(v3, (uint32_t)v7);
        sub_1401bd2d0(v8, a1, v10, sub_14443b2a0(v4, (uint32_t)v7), a4, v1);
    continue_b7:
        v7 = v7 + 1;
        v8 = v8 + 368;
    } while (v5 != v7);
    return;
}

void sub_14077e560(struct s_1453c0990_0 *a1, struct s_1407800a0_0 *a2, struct s_14077e560_2 *a3, struct s_1453c0990_3 *a4)
{
    if (a3->f0x10_8 != 6) {
        sub_1453c0990(a1, a2, a3, a4); return;
    }
    sub_14077e570(a1, a2, a3, a4); return;
}

__regs_t sub_14077e570(void *a1, struct s_1411a7720_0 *a2, struct s_14077e570_2 *a3, void *a4)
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
    uint16_t v1, v6, v69;
    struct s_1411a7720_1 *v2;
    uint64_t v3, v4, v5, v10, v11, v16, v17, v20, v21, v22, v25, v26, v27, v30, v38, v40, v41, v42, v45,
        v46, v47, v50, v57, v58, v63, v64, v65, v67, v68, v74, v78, v79, v99, v100;
    uint128_t v7, v14, v24, v29, v32, v44, v49, v66, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98;
    v256_t v8, v9, v12, v13, v15, v18, v19, v23, v28, v31, v33, v34, v35, v36, v37, v39, v43, v48, v51,
        v52, v53, v54, v55, v56, v60, v61, v75;
    void *v59, *v71, *v72, *v81;
    struct s_14077e570_32 *v62;
    struct s_1453c0990_2 *v70;
    struct s_14077e570_34 *v73;
    struct s_14077e570_35 *v76, *v80;
    uint32_t v77;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[128];
    uint8_t local_138[80];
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
    v2 = (struct s_1411a7720_1 *)a3->f0xa0_64;
    *(ptr_u *)&local_138[72] = a4;
    v3 = (uint64_t)v1 << 1;
    v4 = (uint32_t)(v3 + 15) & 0xfffffff0;
    __chkstk();
    v5 = (uint64_t)&local_1d8 - v4;
    *(uint64_u *)&local_1b8[104] = v5;
    if (v2 == NULL) {
        if (v1 == 0) {
            v6 = 0;
        } else {
            v7 = v_eq32x4(xmm7, xmm7);
            v8 = concat256_128(ymm11h, xmm11);
            v9 = v_eq32x8(v8, v8);
            v10 = v5 + v3 - 2;
            v11 = -(uint64_t)((uint32_t)((uint64_t)v1 + 15) & 0xfffffff0);
            v12 = zext256_64((uint64_t)v1 - 1);
            v13 = v_shuffle64x4(v12, v12, 0, 0, 0, 0);
            v14 = trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000);
            v15 = xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v16 = 0;
            v17 = 0;
            do {
                v18 = v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0);
                v19 = or256(v18, v256(0x3, 0x2, 0x1, 0x0));
                v20 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000), v14));
                v21 = v_truncsats32to16x4((((uint128_t)v20 << 64) | v20) ^ v7);
                v22 = v_truncsats16to8x8(((uint128_t)v21 << 64) | v21);
                if (__builtin_expect(!!(((uint8_t)v22 & 1) != 0), 1)) {
                    *(uint16_u *)(v10 + (v17 << 1)) = v1 + v17 - 1;
                }
                if (((uint8_t)(v22 >> 8) & 1) != 0) {
                    *(uint16_u *)(v10 + (v17 << 1) - 2) = v1 + v17 - 2;
                }
                v23 = v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15);
                v24 = extract32_256(v_shuffle16x16(v23, v23, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v25 = v_truncsats32to16x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0) ^ v7);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v25 << 64) | v25) >> 16) & 1) != 0) {
                    *(uint16_u *)(v10 + (v17 << 1) - 4) = v1 + v17 - 3;
                }
                v26 = v_truncsats32to16x4(extract128_256(v23, 128));
                v27 = v_truncsats32to16x4((((uint128_t)v26 << 64) | v26) ^ v7);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v27 << 64) | v27) >> 24) & 1) != 0) {
                    *(uint16_u *)(v10 + (v17 << 1) - 6) = v1 + v17 - 4;
                }
                v28 = or256(v18, v256(0x7, 0x6, 0x5, 0x4));
                v29 = v_sgt64x2(trunc128_256(v28) ^ u128(0x8000000000000000, 0x8000000000000000), v14);
                v30 = v_truncsats32to16x4(v29);
                v31 = zext256_128((((uint128_t)v30 << 64) | v30) ^ v7);
                v32 = v_truncsats32to16x8(v13);
                v33 = concat256_128(v32, v_truncsats32to16x8(v_shuffle64x4(v31, v31, 1, 1, 1, 1)));
                if (__builtin_expect(!!(((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), 128)) & 1) != 0), 1)) {
                    *(uint16_u *)(v10 + (v17 << 1) - 8) = v1 + v17 - 5;
                }
                v34 = zext256_128(v_shuffle16x8(v29, v29, 0, 1, 2, 3, 4, 5, 4, 6) ^ v7);
                v35 = concat256_128(v32, v_truncsats32to16x8(v_shuffle64x4(v34, v34, 1, 1, 1, 1)));
                if (__builtin_expect(!!(((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), 128)) >> 8) & 1) != 0), 1)) {
                    *(uint16_u *)(v10 + (v17 << 1) - 10) = v1 + v17 - 6;
                }
                v36 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v28, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15)), v32);
                v37 = concat256_128(v32, v_truncsats32to16x8(xor256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), v9)));
                v38 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), 128));
                if (__builtin_expect(!!(((uint8_t)(v38 >> 16) & 1) != 0), 1)) {
                    *(uint16_u *)(v10 + (v17 << 1) - 12) = v1 + v17 - 7;
                }
                if (__builtin_expect(!!(((uint8_t)(v38 >> 24) & 1) != 0), 1)) {
                    *(uint16_u *)(v10 + (v17 << 1) - 14) = v1 + v17 - 8;
                }
                v39 = or256(v18, v256(0xb, 0xa, 0x9, 0x8));
                v40 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v39) ^ u128(0x8000000000000000, 0x8000000000000000), v14));
                v41 = v_truncsats32to16x4((((uint128_t)v40 << 64) | v40) ^ v7);
                v42 = v_truncsats16to8x8(((uint128_t)v41 << 64) | v41);
                if (__builtin_expect(!!(((uint8_t)(v42 >> 32) & 1) != 0), 1)) {
                    *(uint16_u *)(v10 + (v17 << 1) - 16) = v1 + v17 - 9;
                }
                if (__builtin_expect(!!(((uint8_t)(v42 >> 40) & 1) != 0), 1)) {
                    *(uint16_u *)(v10 + (v17 << 1) - 18) = v1 + v17 - 10;
                }
                v43 = v_sgt64x4(xor256(v39, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15);
                v44 = extract32_256(v_shuffle16x16(v43, v43, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v45 = v_truncsats32to16x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0) ^ v7);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v45 << 64) | v45) >> 48) & 1) != 0) {
                    *(uint16_u *)(v10 + (v17 << 1) - 20) = v1 + v17 - 11;
                }
                v46 = v_truncsats32to16x4(extract128_256(v43, 128));
                v47 = v_truncsats32to16x4((((uint128_t)v46 << 64) | v46) ^ v7);
                if (__builtin_expect(!!(((uint8_t)(v_truncsats16to8x8(((uint128_t)v47 << 64) | v47) >> 56) & 1) != 0), 1)) {
                    *(uint16_u *)(v10 + (v17 << 1) - 22) = v1 + v17 - 12;
                }
                v48 = or256(v18, v256(0xf, 0xe, 0xd, 0xc));
                v49 = v_sgt64x2(trunc128_256(v48) ^ u128(0x8000000000000000, 0x8000000000000000), v14);
                v50 = v_truncsats32to16x4(v49);
                v51 = zext256_128((((uint128_t)v50 << 64) | v50) ^ v7);
                v52 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v51, v51, 1, 1, 1, 1)), v32);
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                    *(uint16_u *)(v10 + (v17 << 1) - 24) = v1 + v17 - 13;
                }
                v53 = zext256_128(v_shuffle16x8(v49, v49, 0, 1, 2, 3, 4, 5, 4, 6) ^ v7);
                v54 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v53, v53, 1, 1, 1, 1)), v32);
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                    *(uint16_u *)(v10 + (v17 << 1) - 26) = v1 + v17 - 14;
                }
                v55 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v48, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15)), v32);
                v56 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), v9)), v32);
                v57 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v56, v56, 0, 2, 1, 3), 128));
                if (((uint8_t)(v57 >> 48) & 1) != 0) {
                    *(uint16_u *)(v10 + (v17 << 1) - 28) = v1 + v17 - 15;
                }
                if (((uint8_t)(v57 >> 56) & 1) != 0) {
                    *(uint16_u *)(v10 + (v17 << 1) - 30) = v1 + v17 - 16;
                }
                v17 = v17 - 16;
                v16 = v16 + 16;
            } while (v11 != v17);
            v6 = v1;
        }
    } else {
        *(uint32_u *)&local_1b8[8] = 0;
        *(uint8_t *)&local_1b8[12] = 0;
        *(uint64_u *)local_1b8 = v5;
        *(uint16_u *)&local_1b8[8] = v1;
        *(ptr_u *)local_138 = local_1b8;
        sub_1411a7710(a2, v2, local_138);
        v6 = *(uint16_u *)&local_1b8[10];
        if (*(uint8_t *)&local_1b8[12] == 1) {
            v58 = *(uint64_u *)local_1b8;
            if (v58 != 0) {
                sub_144d9c130(v58);
            }
        }
    }
    v59 = *(ptr_u *)&local_138[72];
    v60 = *(v256_u *)v59;
    v61 = *(v256_u *)(v59 + 32);
    *(v256_u *)&local_1b8[64] = *(v256_u *)(v59 + 64);
    *(v256_u *)&local_1b8[32] = v61;
    *(v256_u *)local_1b8 = v60;
    v62 = (struct s_14077e570_32 *)sub_144febb80(a1);
    v63 = ((uint64_t)v62->f0xcc_32 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v64 = v5 - v63;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v65 = 0;
        v66 = trunc128_256(v60);
    } else {
        *(ptr_u *)&local_138[64] = a1;
        *(ptr_u *)&local_1b8[112] = a2;
        *(ptr_u *)&local_1b8[120] = a1 + 1184;
        v67 = 0;
        v65 = 0;
        do {
            v68 = ((int32_t (*)(FD_ANYARGS))sub_1455cde50)(v62,   &v66);
            if ((uint8_t)v68 == 0) {
                return __regs(  (uint32_t)((v65 & 0xffffffffffffff00) | ((uint8_t)v65 & 1)),   v66);
            }
            v69 = *(uint16_u *)(*(uint64_u *)&local_1b8[104] + (v67 << 1));
            v70 = *(ptr_u *)(a3->f0x70_64 + ((uint64_t)v69 << 3));
            if (v70 == NULL) goto continue_b58;
            v71 = (void *)a3->f0x88_64;
            if (v71 != NULL) {
                v66 = *(uint128_u *)(v71 + ((uint32_t)v69 << 4));
                v72 = *(ptr_u *)(*(uint64_u *)&local_138[72] + 64);
                if (v72 != NULL) {
                    v66 = v66 & *(uint128_u *)(v72 + 248);
                }
                v73 = *(ptr_u *)&local_138[64];
                if ((v_eq64x2(v66 & *(uint128_u *)((void *)v73 + 1136), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0 || (v73->f0x480_64 & (uint64_t)v66) != 0) goto continue_b58;
            }
            v74 = a3->f0x78_64 + ((uint32_t)v69 << 6);
            v75 = *(v256_u *)v74;
            v76 = *(ptr_u *)&local_1b8[64];
            *(v256_u *)&local_138[32] = *(v256_u *)(v74 + 32);
            *(v256_u *)local_138 = v75;
            if (v76 == NULL) {
                v77 = *(uint32_u *)&local_1b8[72];
                v78 = ((uint64_t)v77 & 0xffffffffffff0000) | 0xffff;
                v79 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v77 << 4);
                if (*(uint16_u *)(v79 + 8) == (uint16_t)(v77 >> 16)) {
                    v80 = *(ptr_u *)v79;
                    if (v80 != NULL && v80->f0x10_32 != 0) {
                        if (v69 != 0xfffe) {
                            v78 = sub_1401c0010(v80, v69);
                        } else {
                            v78 = ((uint64_t)v77 & 0xffffffffffff0000) | 0xfffe;
                        }
                    }
                }
            } else {
                v78 = sub_1401c0010(v76, v69);
            }
            v81 = *(ptr_u *)&local_138[72];
            v82 = *(uint32_u *)local_138;
            v83 = *(uint32_u *)&local_138[4];
            v84 = *(uint32_u *)&local_138[8];
            v85 = *(uint32_u *)&local_138[36];
            v86 = *(uint32_u *)&local_138[40];
            v87 = *(uint32_u *)&local_138[48];
            v88 = *(uint32_u *)&local_138[24];
            *(uint64_u *)&local_1b8[72] = ((uint64_t)(uint16_t)v78 << 32) | *(uint32_u *)&local_1b8[72] | 0xffff000000000000;
            v89 = *(uint128_t *)v81;
            v90 = *(uint128_t *)(v81 + 16);
            v91 = *(uint128_t *)(v81 + 32);
            v92 = v_fmuladd32x4(v89, v_shuffle32x4(v87, v87, 0, 0, 0, 0), *(uint128_u *)(v81 + 48));
            v93 = *(uint32_u *)&local_138[16];
            v94 = *(uint32_u *)&local_138[20];
            *(uint128_t *)local_1b8 = v_fmuladd32x4(v91, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmuladd32x4(v90, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fmul32x4(v89, v_shuffle32x4(v82, v82, 0, 0, 0, 0))));
            v95 = *(uint32_u *)&local_138[32];
            *(uint128_t *)&local_1b8[16] = v_fmuladd32x4(v91, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fmuladd32x4(v90, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fmul32x4(v89, v_shuffle32x4(v93, v93, 0, 0, 0, 0))));
            v96 = *(uint32_u *)&local_138[56];
            v97 = *(uint32_u *)&local_138[52];
            *(uint128_t *)&local_1b8[32] = v_fmuladd32x4(v91, v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_fmuladd32x4(v90, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmul32x4(v89, v_shuffle32x4(v95, v95, 0, 0, 0, 0))));
            *(uint128_t *)&local_1b8[48] = v_fmuladd32x4(v91, v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fmuladd32x4(v90, v_shuffle32x4(v97, v97, 0, 0, 0, 0), v92));
            sub_1453c1460(*(uint64_u *)&local_1b8[120], *(uint64_u *)&local_1b8[112], v64, local_138);
            v98 = *(uint128_t *)((void *)v70 + 32);
            local_1c8 = *(uint128_t *)((void *)v70 + 48);
            local_1d8 = v98;
            v99 = ((int8_t (*)(FD_ANYARGS))sub_1453c1420)(v64, &local_1d8, &local_1c8,   &v66);
            if ((uint8_t)v99 == 0) {
                v100 = ((int32_t (*)(FD_ANYARGS))sub_1453c0990)(*(uint64_u *)&local_138[64], v64, v70, local_1b8,   &v66);
                v65 = (v65 & 0xffffffffffffff00) | ((uint8_t)v65 | (uint8_t)v100);
            }
        continue_b58:
            v67 = v67 + 1;
        } while (v6 != v67);
    }
    return __regs(  (uint32_t)((v65 & 0xffffffffffffff00) | ((uint8_t)v65 & 1)),   v66);
}
