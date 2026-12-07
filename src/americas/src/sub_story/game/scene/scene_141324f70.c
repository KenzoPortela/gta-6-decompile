#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141324f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_1400032b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_145230160.h"
#include "americas/src/sub_story/game/system/system_1454f4db0.h"

void sub_141324f70(struct s_141324f70_0 *a1, uint64_t a2)
{
    uint32_t v1, v5, v6, v7, v9, v10, v17, v23, v28, v32, v36, v38, v49, v50, v61, v75, v78, v81;
    uint64_t v2, v24, v39, v62, v64, v67, v68, v69, v70;
    struct s_141324f70_33 *v3;
    struct s_141324f70_32 *v4;
    struct s_141324f70_36 *v8;
    struct s_141324f70_34 *v11;
    void *v12;
    float v13, v18, v29, v30, v31, v48, v51, v52, v58, v59;
    uint128_t v14, v15, v16, v40, v41, v42, v43, v46, v47, v53, v56, v57, v60, v66;
    uint8_t v19, v20, v21, v22, v25, v26, v34, v35, v54, v74, v76;
    bool v27, v33, v44, v65;
    struct s_141324f70_35 *v37;
    v256_t v45, v71, v72, v73, v77;
    struct s_141324f70_37 *v55;
    struct s_141324f70_39 *v63;
    struct s_141324f70_38 *v79;
    uint16_t v80;
    struct s_14108d630_2 *v82;
    uint8_t local_3ab;
    uint8_t local_3aa;
    uint8_t local_3a9;
    uint64_t local_3a8;
    uint32_t local_39c;
    uint64_t local_398;
    uint32_t local_38c;
    uint8_t local_388[223];
    uint8_t local_2a8[64];
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[64];
    uint128_t local_1d8;
    uint8_t local_1c8[112];
    uint8_t local_158[112];

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_141324f70_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = a1->f0x50_32;
    local_398 = a2;
    if (v7 != 0x1ffff) {
        v8 = *(ptr_u *)&g_14abb6918;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) {
            v11 = NULL;
        } else if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v11 = NULL;
        } else {
            v11 = (struct s_141324f70_34 *)(v9 * v8->f0x8_32 + v8->f0x0_64);
        }
    } else {
        v11 = NULL;
    }
    v12 = (void *)a1->f0x60_64;
    if (__builtin_expect(!!(v12 == NULL), 0)) {
        return;
    }
    v13 = a1->f0x68_f32;
    v14 = *(uint128_t *)((void *)a1 + 16);
    v15 = *(uint128_t *)((void *)a1 + 32);
    v16 = *(uint128_t *)((void *)a1 + 48);
    v17 = a1->f0x48_32;
    v18 = a1->f0x58_f32;
    v19 = a1->f0x71_8;
    v20 = a1->f0x4d_8;
    v21 = a1->f0x72_8;
    v22 = a1->f0x4c_8;
    v23 = a1->f0x6c_32;
    v24 = a1->f0x40_64;
    v25 = a1->f0x54_8;
    local_3aa = a1->f0x70_8;
    v26 = a1->f0x73_8;
    local_3ab = v19;
    local_3a9 = v22;
    local_39c = v23;
    v27 = v13 > 0.0f;
    sub_1413258c0(&local_38c, v12, v24, v20, v19, v21, v27, v26);
    v28 = local_38c;
    if (__builtin_expect(!!(v28 == 0), 0)) {
        return;
    }
    v29 = *(float_u *)&g_14a95e680 * *(float_u *)(v12 + 24);
    v30 = v29 * v29;
    if (v25 == 0) {
        v31 = v30;
    } else {
        v31 = v30 * 4.0f;
    }
    if (v18 >= v31) {
        return;
    }
    v32 = *(uint32_u *)(v12 + 56);
    local_1d8 = v14;
    if ((uint8_t)sub_141325980(v28, v20, 0, &local_1d8, v32) != 0) {
        return;
    }
    v33 = v3 == NULL;
    v34 = v33;
    if (__builtin_expect(!!(!v33), 0)) {
        v35 = v3->f0x30_8;
        if (((uint32_t)28 >> ((uint32_t)v35 & 0x1f)) & 1) {
            v36 = (v3->f0xb4_32 >> 1) & 0x1f;
            if (v36 != 23 && v36 != 27) {
                v37 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v35 << 3));
                v38 = (uint32_t)(((uint64_t)v3 - v37->f0x0_64) / v37->f0x8_32) << 2;
                if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v35 << 4)) + ((uint64_t)(v38 >> 5) << 2)) >> (v38 & 0x1f)) & 1) {
                    v34 = 0;
                    goto L_b22;
                }
                return;
            }
        }
    }
    v39 = sub_144e3bfa0(*(uint64_u *)&g_14a94d9f0);
    v40 = v_shuffle32x4(v14, v14, 2, 2, 6, 6);
    v41 = v_shuffle32x4(v14, v14, 1, 1, 5, 5);
    v42 = (uint32_t)v14;
    v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
    if (((v_fcmp_ugt32x4(u128(0xbe800000be800000, 0xbe800000be800000), v_fmuladd32x4(v43, *(uint128_u *)(v39 + 1536), v_fmuladd32x4(v41, *(uint128_u *)(v39 + 1552), v_fmuladd32x4(v40, *(uint128_t *)(v39 + 1568), *(uint128_u *)(v39 + 1584))))) | v_fcmp_ugt32x4(u128(0xbe800000be800000, 0xbe800000be800000), v_fmuladd32x4(v43, *(uint128_u *)(v39 + 1472), v_fmuladd32x4(v41, *(uint128_u *)(v39 + 1488), v_fmuladd32x4(v40, *(uint128_t *)(v39 + 1504), *(uint128_u *)(v39 + 1520)))))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
L_b22:
    local_228 = v16;
    local_238 = v14;
    local_268 = v15;
    sub_1454f4db0(local_218, &local_238, &local_268, &local_228);
    *(v256_u *)local_2a8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_2a8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_2a8 = 0x3f800000;
    *(uint32_u *)&local_2a8[20] = 0x3f800000;
    *(uint32_u *)&local_2a8[40] = 0x3f800000;
    v44 = v34 != 0;
    if (v44) {
        local_3a8 = 0;
    } else if (((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1) {
        v45 = *(v256_u *)((void *)v3 + 64);
        *(v256_u *)&local_388[16] = *(v256_u *)((void *)v3 + 80);
        *(v256_u *)local_388 = v45;
        v46 = *(uint128_t *)((void *)v3 + 112);
        v47 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_388[48] = v_fmuladd32x4(v_shuffle64x2(v47, v47, 1, 3), 0x4200000042000000, v46);
        sub_14095b370(local_2a8, local_388, local_218);
        local_3a8 = (uint64_t)v3;
    } else {
        local_3a8 = 0;
    }
    v48 = *(float_u *)&g_14a95e674 * *(float_u *)(v12 + 64);
    if (__builtin_expect(!!(v11 != NULL), 1)) {
        v49 = v11->f0x9c_32;
        v50 = (uint32_t)sub_144da28f0(v49);
        v51 = *(float_u *)&g_14a95e680 * *(float_u *)(v12 + 28);
        if (__builtin_expect(!!((uint8_t)sub_144e238f0(v49) == 0), 0)) {
            v52 = v51;
        } else {
            v52 = v51 + v51;
        }
    } else {
        v50 = 0;
        v52 = *(float_u *)&g_14a95e680 * *(float_u *)(v12 + 28);
    }
    if (v44 || v3->f0x30_8 != 2) {
        v53 = 0;
        v54 = 0;
    } else {
        sub_141325de0(local_388);
        v53 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)local_388)), u128(0x3b8080813b808081, 0x3b8080813b808081));
        v54 = 1;
    }
    v55 = (struct s_141324f70_37 *)local_3a8;
    v56 = v_shuffle32x4(v_fmul32x4(v16, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = 1.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)));
    v59 = f32_max_x86(0.0f, as_f32((uint32_t)(v_shuffle64x2(v15, v15, 1, 2) ^ u128(0x8000000080000000, 0x8000000080000000))));
    if (__builtin_expect(!!(v27), 1)) {
        v60 = 0x3f800000;
        v61 = as_u32(v13);
    } else {
        v62 = a1->f0x40_64;
        if ((v62 >> 50) & 1) {
            v63 = *(ptr_u *)&g_14a9b33c0;
            v50 = v50;
            v64 = v62 & v63->f0x10_64;
            if (__builtin_expect(!!(v64 >= v63->f0x18_32), 0)) {
                v64 = 0;
            }
            v65 = *(uint32_u *)(v63->f0x20_64 + v63->f0x1c_32 * v64 + 64) != 53;
            if (v65) {
                v60 = 0x3f800000;
            } else {
                v60 = 0;
            }
            if (v65) {
                v61 = 0;
                goto L_b37;
            }
            if (__builtin_expect(!!(local_3ab != 0), 1)) {
                v61 = 0;
                goto L_b37;
            }
        } else if (local_3ab != 0) {
            v60 = 0;
            v61 = 0;
            goto L_b37;
        }
        ((void (*)(FD_ANYARGS))sub_1450cd320)(  &v66);
        if (as_f32((uint32_t)v66) > *(float_u *)(v12 + 32) && *(uint32_u *)(v12 + ((uint64_t)v20 << 2) + 8) != 0) {
            v67 = 48;
            v68 = 44;
            v60 = sub_144e8f130(v66, *(uint32_u *)(v12 + v68), *(uint32_u *)(v12 + v67));
        } else {
            v69 = 40;
            v70 = 36;
            v60 = sub_144e8f130(v66, *(uint32_u *)(v12 + v70), *(uint32_u *)(v12 + v69));
        }
        v61 = 0;
    }
L_b37:
    v71 = *(v256_u *)local_2a8;
    *(uint32_u *)local_388 = v28;
    *(ptr_u *)&local_388[80] = v55;
    *(uint32_u *)&local_388[88] = 0xffffffff;
    v72 = *(v256_u *)&local_2a8[32];
    v73 = *(v256_u *)&local_218[32];
    v74 = local_3aa;
    v75 = local_39c;
    v76 = local_3a9;
    *(v256_u *)&local_388[96] = v71;
    v77 = *(v256_u *)local_218;
    *(v256_u *)&local_388[128] = v72;
    *(v256_u *)&local_388[48] = v73;
    *(v256_u *)&local_388[16] = v77;
    *(uint128_t *)&local_388[160] = v53;
    *(float_u *)&local_388[176] = v48;
    *(float_u *)&local_388[180] = v52;
    *(uint32_u *)&local_388[184] = *(uint32_u *)(v12 + 52);
    *(uint8_t *)&local_388[188] = v74;
    *(uint32_u *)&local_388[192] = v75;
    *(float_u *)&local_388[196] = v58;
    *(uint32_u *)&local_388[200] = v17;
    *(uint32_u *)&local_388[204] = v60;
    *(uint32_u *)&local_388[208] = v61;
    *(float_u *)&local_388[212] = v59;
    *(uint32_u *)&local_388[216] = 0;
    *(uint8_t *)&local_388[220] = v76;
    *(uint8_t *)&local_388[221] = v50;
    *(uint8_t *)&local_388[222] = v54;
    if (__builtin_expect(!!(a1->f0x74_8 == 1), 0)) {
        *(v256_u *)local_1c8 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_158[8] = 0;
        *(uint64_u *)&local_158[88] = 0;
        *(uint8_t *)local_158 = 0;
        *(uint128_t *)&local_158[96] = v14;
        *(uint32_u *)&local_158[16] = 0x3dcccccd;
        *(uint64_u *)&local_158[28] = 0x11000000;
        *(uint32_u *)&local_158[36] = 0xffffffff;
        *(uint8_t *)&local_158[23] = 0;
        *(uint16_u *)&local_158[20] = 0;
        *(uint32_u *)&local_158[24] = 0;
        *(ptr_u *)&local_158[40] = local_1c8;
        *(uint32_u *)&local_158[48] = 1;
        *(uint32_u *)&local_158[80] = 0;
        *(uint64_u *)&local_1c8[32] = 0;
        *(uint64_u *)&local_1c8[64] = 0;
        *(uint64_u *)&local_1c8[40] = 0x3f800000;
        *(uint128_t *)&local_1c8[48] = 0;
        *(uint8_t *)&local_1c8[72] = 255;
        *(uint32_u *)&local_1c8[76] = 0;
        *(uint8_t *)&local_1c8[80] = 0;
        *(uint128_t *)&local_158[64] = 0;
        *(uint128_u *)&local_1c8[88] = 0;
        *(uint64_u *)&local_1c8[104] = 0;
        *(uint8_t *)&local_158[22] = 1;
        sub_1400032b0(local_158);
        if (*(uint8_t *)&local_1c8[80] == 1) {
            *(uint32_u *)&local_388[216] = *(uint32_u *)&local_1c8[68];
        }
    }
    if (v55 == NULL) {
        sub_141325bf0(local_388, local_398);
    } else {
        v78 = *(uint32_u *)(v12 + 60);
        local_248 = v14;
        if ((uint8_t)sub_141325980(0xe12570bb, 0, v55, &local_248, v78) != 0) {
            v79 = *(ptr_u *)&g_14a9b33c0;
            v80 = a1->f0x40_64;
            if (eq1_256(and256(v_eq64x4(v_shuffle64x4(zext256_16(v80), zext256_16(v80), 0, 0, 0, 0), concat256_128(*(uint128_u *)((void *)v79 + 296), *(uint128_u *)((void *)v79 + 328))), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0, 0, 0, 0)) && v80 != v79->f0x158_64 && v80 != v79->f0x160_64 && v80 != v79->f0x168_64 && v80 != v79->f0x170_64 && v80 != v79->f0x138_64 && v80 != v79->f0x140_64 && v80 != v79->f0x118_64) {
                if (v80 != v79->f0x120_64) {
                    return;
                }
            }
        }
        sub_141325bf0(local_388, local_398);
        if (v55->f0x30_8 == 2) {
            v81 = *(uint32_u *)&local_388[184];
            v82 = *(ptr_u *)&local_388[80];
            local_258 = *(uint128_t *)&local_388[64];
            sub_14108d630(0xe12570bb, 0, v82, &local_258, v81);
        }
    }
    return;
}

void sub_1413258c0(void *a1, void *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint8_t v1, v2, v3;
    uint128_t v4;
    struct s_1413258c0_32 *v5;
    uint64_t v6, v9;
    uint32_t v7, v8;

    v1 = a5;
    v2 = a7;
    v3 = a8;
    if ((a6 | v3) == 0) {
        if (v2 != 0) {
            v4 = 0x3f800000;
        } else if ((a3 >> 50) & 1) {
            v5 = *(ptr_u *)&g_14a9b33c0;
            v6 = a3 & v5->f0x10_64;
            if (__builtin_expect(!!(v6 >= v5->f0x18_32), 0)) {
                v6 = 0;
            }
            if (*(uint32_u *)(v5->f0x20_64 + v5->f0x1c_32 * v6 + 64) != 53) {
                v4 = 0x3f800000;
            } else {
                ((void (*)(FD_ANYARGS))sub_1450cd320)(  &v4);
                a4 = (uint32_t)a4;
            }
        } else {
            ((void (*)(FD_ANYARGS))sub_1450cd320)(  &v4);
            a4 = (uint32_t)a4;
        }
        if ((!(as_f32((uint32_t)v4) > *(float_u *)(a2 + 32)) | v1) == 0) {
            v7 = *(uint32_u *)(a2 + ((uint64_t)(uint8_t)a4 << 2) + 8);
            if (__builtin_expect(!!(v7 != 0), 0)) {
                v8 = v7;
                *(uint32_u *)a1 = v8;
                return;
            }
        }
        v9 = (uint32_t)(uint8_t)a4 << 2;
    } else {
        v9 = ((uint64_t)v3 << 2) + 16;
    }
    v8 = *(uint32_u *)(a2 + v9);
    *(uint32_u *)a1 = v8;
    return;
}

int32_t sub_141325980(uint32_t a1, uint32_t a2, struct s_141325980_2 *a3, void *a4, uint32_t a5)
{
    uint64_t r14;
    float v1, v4;
    uint64_t v2, v6, v8;
    void *v3, *v5, *v20, *v23;
    uint32_t v7, v10, v11, v12, v15, v18, v19;
    struct s_141325980_32 *v9;
    uint8_t v13;
    struct s_141325980_33 *v14;
    uint128_t v16, v21, v22, v24, v25, v26, v27, v28, v29;
    struct s_141325980_34 *v17;
    uint64_t local_60;

    v1 = as_f32(a5);
    sub_140004b40(&g_147bba978);
    if (*(uint8_t *)&g_147bba970 != 1) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_147bba960;
        local_60 = (uint64_t)a4;
        v4 = v1 * v1;
        v5 = v3 + 28;
        v6 = 0;
        v2 = (r14 & 0xffffffffffffff00) | 1;
        do {
            if (*(uint8_t *)(v5 - 8) != 1) goto continue_b23;
            v7 = *(uint32_u *)(v5 - 12);
            v8 = (uint64_t)v7 & 0x1ffff;
            if (v8 != 0x1ffff) {
                v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
                if (v9 != NULL) {
                    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                    if (((v10 >> 17) & 0x3ff) == v7 >> 22) {
                        v11 = v9->f0x30_32;
                        if ((v10 & v11) == v11 && v9->f0x0_64 != 0) goto L_b9;
                    }
                }
            }
            if (*(uint8_t *)(v5 - 7) != 0) goto continue_b23;
        L_b9:
            if (*(uint32_u *)(v5 - 4) != a1 || *(uint32_u *)v5 != a2) goto continue_b23;
            if (a3 == NULL) {
                v12 = 0x1ffff;
            } else {
                v13 = a3->f0x30_8;
                v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3));
                v15 = (uint32_t)(((uint64_t)a3 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
                v12 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
            }
            if (v7 != v12) goto continue_b23;
            if ((uint32_t)v8 == 0x1ffff) {
                v16 = *(uint128_t *)(v5 - 28);
            } else {
                v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
                if (v17 == NULL) {
                    v16 = *(uint128_t *)(v5 - 28);
                } else {
                    v18 = *(uint32_u *)(v17->f0x28_64 + (v8 << 2));
                    if (((v18 >> 17) & 0x3ff) != v7 >> 22) {
                        v16 = *(uint128_t *)(v5 - 28);
                    } else {
                        v19 = v17->f0x30_32;
                        if ((v18 & v19) != v19) {
                            v16 = *(uint128_t *)(v5 - 28);
                        } else {
                            v20 = (void *)v17->f0x0_64;
                            if (v20 == NULL) {
                                v16 = *(uint128_t *)(v5 - 28);
                            } else {
                                v21 = *(uint32_u *)(v5 - 24);
                                v22 = *(uint32_u *)(v5 - 20);
                                v23 = v20 + (uint32_t)v8 * v17->f0x8_32;
                                v24 = *(uint128_t *)(v23 + 112);
                                v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v26 = *(uint32_u *)(v5 - 28);
                                v16 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)(v23 + 96), v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)(v23 + 80), v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)(v23 + 64), v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v24))));
                            }
                        }
                    }
                }
            }
            v27 = v_fsub32x4(*(uint128_t *)a4, v16);
            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            if (v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)))) {
                sub_144d9dab0(&g_147bba978);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        continue_b23:
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v6 < 255);
            v5 = v5 + 48;
            v6 = v6 + 1;
        } while (v6 != 256);
    }
    sub_144d9dab0(&g_147bba978);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_141325bf0(struct s_141325bf0_0 *a1, struct s_14095b900_0 *a2)
{
    struct s_141325bf0_32 *v1;
    struct s_144e90590_1 *v2;
    float v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_141325bf0_32 *)sub_14108d5b0(a1->f0x0_32, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144e90590_1 *)a1->f0x50_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        sub_144e911f0(v1, local_28, (void *)a1 + 16);
    } else {
        sub_144e90590(v1, v2, a1->f0x58_32, 0, 0);
        sub_140b6c670(v1, (void *)a1 + 96);
    }
    if (a1->f0xdd_8 == 1) {
        v1->f0x3bc_8 = v1->f0x3bc_8 | 0x10;
    }
    if (__builtin_expect(!!(a1->f0xde_8 == 1), 0)) {
        local_48 = *(uint128_t *)((void *)a1 + 160);
        sub_144e90470(v1, &local_48);
    }
    v3 = a1->f0xb0_f32;
    v1->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(50.0f, v3));
    v1->f0x368_32 = a1->f0xb4_32;
    v1->f0x430_8 = a1->f0xdc_8;
    sub_144e90390(v1, 0xf3805b5, a1->f0xc4_32);
    sub_144e90390(v1, 0xff1c4627, a1->f0xc8_32);
    sub_144e90390(v1, 0xa53f2e56, a1->f0xcc_32);
    sub_144e90390(v1, 0x600d74fe, a1->f0xd0_32);
    sub_144e90390(v1, 0xd9bfc05, a1->f0xd4_32);
    sub_144e90390(v1, 0x1caa2a7a, a1->f0xd8_32);
    if ((*(uint8_t *)(v1->f0x0_64 + 85) & 2) != 0) {
        v4 = sub_14095b900(a2);
        sub_14095b8a0(v1, (uint32_t)v4);
    }
    if (a1->f0xbc_8 == 1) {
        v5 = a1->f0xc0_32;
        sub_1452303e0(v1, v5);
        v1->f0x400_8 = 1;
        v1->f0x424_32 = v5;
    }
    sub_140b6c9d0(v1);
    v6 = a1->f0xb8_32;
    local_38 = *(uint128_t *)((void *)a1 + 64);
    sub_14108d630(a1->f0x0_32, 0, 0, &local_38, v6);
    return;
}

uint64_t sub_141325de0(void *a1)
{
    struct s_141325de0_32 *v1;
    uint32_t v2;
    void *v3;

    v1 = *(ptr_u *)&g_148fe1138;
    if (v1 == NULL) {
        __trap("bp");
    }
    if (v1->f0x14_32 != 0) {
        v2 = *(uint32_u *)v1->f0x18_64;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_14ab83ec0;
            if (v3 != NULL) {
                return ((uint64_t (*)(FD_ANYARGS))sub_140019da0)(*(uint32_u *)(*(uint64_u *)(v3 + v2 + 16) + 12), a1);
            }
        }
    }
    __trap("bp");
}
