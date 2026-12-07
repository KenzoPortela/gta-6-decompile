#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d8d1b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/renderer/renderer_140cacd20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148da0.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/scene/scene_1418595c0.h"
#include "americas/src/sub_story/game/peds/peds_141921c50.h"
#include "americas/src/sub_story/game/network/network_141a70400.h"
#include "americas/src/sub_story/game/peds/peds_141b73c90.h"
#include "americas/src/sub_story/game/network/network_141b820e0.h"
#include "americas/src/sub_story/game/peds/peds_141c8dd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ccdd0.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"

float sub_141d8d1b0(struct s_141d8d1b0_0 *a1)
{
    float v1, v4, v6, v7;
    void *v2;
    uint32_t v3;
    uint128_t v5;

    v1 = a1->f0x70_f32;
    v2 = (void *)a1->f0x410_64;
    if (__builtin_expect(!!(!(a1->f0x50_f32 >= v1)), 0)) {
        if (v2 == NULL) {
            v3 = a1->f0x58_32;
        } else {
            v4 = f32_max_x86(0.0f, v1 - a1->f0x60_f32);
            v5 = VCALL(v2, 4)(v2, 0.0);
            v3 = as_u32(as_f32((uint32_t)v5) * v4);
        }
    } else {
        v6 = a1->f0x58_f32;
        if (v2 == NULL) {
            v3 = as_u32(v6);
        } else {
            v7 = 1.0f - f32_max_x86(a1->f0x60_f32, 0.0f);
            v3 = as_u32(f32_min_x86(v6, as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v2, 4))(v2, 0.0, 1.0f)) * v7));
        }
    }
    return as_f32(v3);
}

void sub_141d8d250(struct s_141d8d250_0 *a1)
{
    struct s_141d8d250_33 *v1;
    uint8_t v2, v4;
    uint32_t v3, v5, v6, v7;
    uint64_t local_d8;
    uint8_t local_c8[145];

    if (*(uint8_t *)&g_14a4a011d != 0) {
        return;
    }
    v1 = *(ptr_u *)(a1->f0x5f0_64 + 1048);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint8_t *)&g_14a4a011c;
    *(uint8_t *)&local_c8[8] = 0;
    *(uint64_u *)local_c8 = 0x3ca3d70a3dcccccd;
    *(uint32_u *)&local_c8[12] = 0;
    *(uint16_u *)&local_c8[16] = 257;
    *(uint64_u *)&local_c8[20] = 0x100000141a00000;
    *(uint8_t *)&local_c8[28] = 0;
    *(uint64_u *)&local_c8[32] = 0x427000003f800000;
    *(uint32_u *)&local_c8[40] = 0x41700000;
    *(uint16_u *)&local_c8[44] = 0;
    *(uint64_u *)&local_c8[48] = 0x3dcccccd3f800000;
    *(uint32_u *)&local_c8[56] = 0x3e4ccccd;
    *(uint8_t *)&local_c8[60] = 0;
    *(uint32_u *)&local_c8[64] = 0x3e4ccccd;
    *(uint8_t *)&local_c8[68] = 1;
    *(uint64_u *)&local_c8[80] = 0x3f800000;
    *(uint64_u *)&local_c8[88] = 0;
    *(uint64_u *)&local_c8[104] = 0;
    *(uint64_u *)&local_c8[96] = 0x3f80000000000000;
    *(uint64_u *)&local_c8[112] = 0;
    *(uint64_u *)&local_c8[120] = 0x3f800000;
    *(uint8_t *)&local_c8[144] = 0;
    *(uint128_t *)&local_c8[128] = 0;
    local_d8 = (uint64_t)&g_1466e1668;
    sub_141b73c90(local_c8);
    VCALL(&local_d8, 1)(&local_d8);
    local_d8 = (uint64_t)&g_146661e10;
    sub_141b73c90(local_c8);
    v4 = *(uint8_t *)&g_14a4a011f;
    v3 = *(uint32_u *)&g_14a4a01a8;
    *(uint32_u *)local_c8 = *(uint32_u *)&g_14a4a01a0;
    *(uint8_t *)&local_c8[60] = v4;
    *(uint32_u *)&local_c8[64] = v3;
    v5 = v1->f0xc8_32;
    if ((v5 >> 19) & 1) {
        v6 = 0x3dcccccd;
        v7 = 0x3e4ccccd;
    } else if ((v5 >> 20) & 1) {
        v6 = 0x3e4ccccd;
        v7 = 0x3e99999a;
    } else if ((v5 >> 21) & 1) {
        v6 = 0x3e99999a;
        v7 = 0x3ecccccd;
    } else {
        if (!((v5 >> 22) & 1)) {
            if (v2 != 0) {
                sub_1430d0bf0(a1->f0x7d0_64, &local_d8);
                return;
            }
            return;
        }
        v6 = 0x3ecccccd;
        v7 = 0x3ecccccd;
    }
    *(uint32_u *)local_c8 = v6;
    *(uint32_u *)&local_c8[64] = v7;
    sub_1430d0bf0(a1->f0x7d0_64, &local_d8);
    return;
}

void sub_141d8d420(struct s_141d8d420_0 *a1)
{
    struct s_141d8d420_32 *v1;
    float v2, v12, v16, v17, v18;
    uint32_t v3, v5, v6, v11, v19, v20, v21;
    uint64_t v4, v7, v9, v10, v13;
    void *v8, *v14;
    bool v15;

    v1 = (struct s_141d8d420_32 *)a1->f0x0_64;
    v2 = a1->f0x20_f32;
    v3 = v1->f0x1c_32 & 0x7fffffff;
    if (v2 > 0.0f) {
        if (__builtin_expect(!!(v3 == 0), 0)) {
            a1->f0xc_32 = 0;
            a1->f0x14_32 = 0xffffffff;
            v4 = 0;
            v5 = 0;
            v6 = 0;
            goto L_b9;
        }
        v7 = v1->f0x20_64;
        v8 = (void *)((v7 == 1 ? 0 : v7 + (uint64_t)v1 + 32) + 72);
        v9 = 0;
        for (;;) {
            if (*(float_u *)v8 >= v2) break;
            v9 = v9 + 1;
            if (v3 == v9) {
                v10 = 0;
                goto L_b1;
            }
            v8 = v8 + 80;
        }
        v10 = (uint32_t)v9;
    } else {
        v10 = 0;
    }
L_b1:
    a1->f0xc_32 = v10;
    a1->f0x8_32 = 0xffffffff;
    a1->f0x1c_32 = 0;
    a1->f0x14_64 = 0xffffffff;
    if (v3 == 0) {
        v4 = 0;
        v5 = 0;
        v6 = 0;
    } else {
        v4 = 0;
        v5 = 0;
        do {
            v11 = (int32_t)(v4 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v4 & 0x1f);
            if ((v11 & v5) != 0) goto continue_b7;
            v5 = v5 | v11;
            v12 = a1->f0x24_f32;
            v13 = v1->f0x20_64;
            v14 = (void *)((uint64_t)((uint32_t)(v10 + v4) % v3) * 80 + (v13 != 1 ? v13 + (uint64_t)&v1->f0x20_64 : 0));
            if (v12 >= 0.0f) {
                v15 = f32_unordered(v12, 1.0f);
                v16 = *(float_u *)(v14 + 72);
                v17 = *(float_u *)(v14 + 76);
                if (f32_lessgreater(v12, 1.0f) || v15 || v2 != 0.0f) {
                    if (__builtin_expect(!!(!(v17 >= v16)), 0)) {
                        if (!(v12 >= v2)) {
                            if (v16 > v12 && ((uint8_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v2)) & (uint8_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v16)) & 1) == 0 && v2 > v17) {
                                if (0.0f > v17) goto continue_b7;
                            }
                        } else if (((uint8_t)((uint32_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v2)) & (uint32_t)v_fcmp_uge32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v16))) & 1) == 0) {
                            if (v2 > v17) goto continue_b7;
                        }
                    } else {
                        if (!(v12 >= v2)) {
                            if (!(v2 > v17) && !(v16 > 1.0f)) goto L_b5;
                            v18 = 0.0f;
                        } else {
                            v18 = v2;
                        }
                        if (v18 > v17) goto continue_b7;
                        if (v16 > v12) goto continue_b7;
                    }
                }
            }
        L_b5:
            v19 = a1->f0x28_32;
            if (v19 != 0 && *(uint32_u *)(v14 + 64) != v19) goto continue_b7;
            v20 = a1->f0x2c_32;
            if (v20 == 0) {
                v6 = v11;
                goto L_b9;
            }
            if (sub_144d9e2f0(v14, v20) != 0) {
                v6 = v11;
                goto L_b9;
            }
        continue_b7:
            v21 = (uint32_t)v4 + 1;
            v4 = v21;
        } while (v3 != v21);
        v4 = v3;
        v6 = 0;
    }
L_b9:
    a1->f0x8_32 = v4;
    a1->f0x18_32 = v5;
    a1->f0x1c_32 = v6;
    a1->f0x10_32 = v4;
    return;
}

int32_t sub_141d8d6d0(struct s_141d8d6d0_0 *a1, struct s_141d8d6d0_1 *a2, struct s_141d8d6d0_2 *a3, struct s_141d8d6d0_3 *a4)
{
    struct s_141d8d6d0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v42, v46, v57, v76, v80;
    v256_t v28, v68;
    uint32_t v29, v31, v37, v39, v41, v43, v44, v47, v49, v50, v51, v54, v59, v62, v65, v69, v70, v71,
        v73, v75, v77, v78, v81, v83, v84, v85, v91, v92;
    struct s_141d8d6d0_33 *v30, *v55, *v64;
    struct s_141d8d6d0_34 *v32, *v58, *v90;
    struct class_1463cbb20 *v33, *v56;
    void *v34, *v36, *v40, *v45, *v48, *v53, *v67, *v74, *v79, *v82, *v87;
    struct s_141d8d6d0_36 *v35;
    struct s_141d8d6d0_35 *v38;
    uint64_t v52, v86, v89, v93;
    int8_t v60;
    uint8_t v61, v63;
    struct s_141d8d6d0_37 *v66;
    struct s_141d8d6d0_38 *v72;
    struct s_141d8d6d0_39 *v88;
    uint8_t local_1d8[48];
    uint8_t local_1a8[224];
    uint8_t local_c8[57];

    if (__builtin_expect(!!(a3 == NULL), 1)) {
        return 0;
    }
    if (__builtin_expect(!!((a3->f0x44_8 & 4) == 0), 1)) {
        return 0;
    }
    v1 = (struct s_141d8d6d0_32 *)sub_1413a8340(a1->f0x220_32, a1->f0x270_8);
    if (v1 == NULL) {
        return 0;
    }
    *(ptr_u *)local_1a8 = a2;
    *(ptr_u *)&local_1a8[8] = (void *)a1 + 448;
    *(uint128_t *)&local_1a8[16] = 0;
    *(uint128_u *)&local_1a8[28] = 0;
    *(uint64_u *)&local_1a8[48] = 0x3f800000;
    *(uint64_u *)&local_1a8[56] = 0;
    *(uint64_u *)&local_1a8[64] = 0x3f80000000000000;
    *(uint64_u *)&local_1a8[72] = 0;
    *(uint64_u *)&local_1a8[80] = 0;
    *(uint64_u *)&local_1a8[88] = 0x3f800000;
    *(uint128_t *)&local_1a8[96] = 0;
    *(uint64_u *)&local_1a8[112] = 0x3f800000;
    *(uint64_u *)&local_1a8[120] = 0;
    *(uint64_u *)&local_1a8[128] = 0x3f80000000000000;
    *(uint64_u *)&local_1a8[136] = 0;
    *(uint64_u *)&local_1a8[144] = 0;
    *(uint64_u *)&local_1a8[152] = 0x3f800000;
    *(uint128_t *)&local_1a8[160] = 0;
    *(uint64_u *)&local_1a8[176] = 0;
    *(uint64_u *)&local_1a8[184] = 0x3f80000000000000;
    *(uint128_t *)&local_1a8[192] = 0;
    *(uint64_u *)&local_1a8[208] = 0x3f8000003f800000;
    *(uint64_u *)&local_1a8[216] = 0x3f8000003f800000;
    *(uint128_t *)local_c8 = 0;
    *(uint32_u *)&local_c8[16] = 0x1ffff;
    *(uint64_u *)&local_c8[20] = 0;
    *(uint16_u *)&local_c8[28] = 255;
    *(uint8_t *)&local_c8[30] = 0;
    *(uint128_u *)&local_c8[41] = 0;
    *(uint128_t *)&local_c8[32] = 0;
    sub_144fde390((void *)a1 + 2096, local_1d8, 0);
    v2 = *(uint128_t *)local_1d8;
    v3 = *(uint32_u *)&local_1d8[12];
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = *(uint128_t *)&local_1d8[16];
    v6 = v_fadd32x4(v2, v2);
    v7 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v11 = v_fmuladd32x4(v8, v6, v_fmul32x4(v9, v4));
    v12 = v_fmuladd32x4(v_fneg32x4(v4), v10, v_fmul32x4(v7, v6));
    v13 = v_fmuladd32x4(v_fneg32x4(v10), v8, v_fneg32x4(v_fmuladd32x4(v7, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v14 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)&local_1d8[32]);
    *(uint128_t *)&local_1a8[48] = v_shuffle32x4(v12, v_shuffle32x4(v13, v11, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_1a8[64] = v_shuffle32x4(v_shuffle32x4(v11, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3), v14, 0, 1, 2, 4);
    *(uint128_t *)&local_1a8[80] = v_shuffle32x4(v_shuffle32x4(v13, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3), v14, 0, 1, 2, 6);
    *(uint128_t *)&local_1a8[96] = v5;
    sub_144fde390((void *)a1 + 2176, local_1d8, 0);
    v15 = *(uint128_t *)local_1d8;
    v16 = *(uint32_u *)&local_1d8[12];
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = *(uint128_t *)&local_1d8[16];
    v19 = v_fadd32x4(v15, v15);
    v20 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    v21 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
    v22 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
    v23 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
    v24 = v_fmuladd32x4(v21, v19, v_fmul32x4(v22, v17));
    v25 = v_fmuladd32x4(v_fneg32x4(v17), v23, v_fmul32x4(v20, v19));
    v26 = v_fmuladd32x4(v_fneg32x4(v23), v21, v_fneg32x4(v_fmuladd32x4(v20, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v27 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)&local_1d8[32]);
    *(uint128_t *)&local_1a8[112] = v_shuffle32x4(v25, v_shuffle32x4(v26, v24, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_1a8[128] = v_shuffle32x4(v_shuffle32x4(v24, v_shuffle32x4(v25, v26, 0, 5, 2, 3), 4, 5, 2, 3), v27, 0, 1, 2, 4);
    *(uint128_t *)&local_1a8[144] = v_shuffle32x4(v_shuffle32x4(v26, v_shuffle32x4(v24, v25, 0, 5, 2, 3), 4, 5, 2, 3), v27, 0, 1, 2, 6);
    *(uint128_t *)&local_1a8[160] = v18;
    v28 = *(v256_u *)((void *)a1 + 928);
    *(v256_u *)&local_1a8[176] = *(v256_u *)((void *)a1 + 912);
    *(v256_u *)&local_1a8[192] = v28;
    sub_144fdafd0(local_c8, (void *)a1 + 960);
    v29 = a1->f0x3d8_32;
    *(uint32_u *)&local_c8[27] = a1->f0x3db_32;
    *(uint32_u *)&local_c8[24] = v29;
    v30 = (struct s_141d8d6d0_33 *)a1->f0x5f0_64;
    if (v30 == NULL) {
        v31 = 0;
    } else {
        v31 = v30->f0x60_32;
    }
    *(uint32_u *)&local_1a8[32] = v31;
    *(uint32_u *)&local_1a8[40] = (uint32_t)sub_141d8d1b0(v30);
    *(uint64_u *)&local_c8[48] = a1->f0x310_64;
    v32 = (struct s_141d8d6d0_34 *)a1->f0x128_64;
    *(uint8_t *)&local_c8[56] = v32->f0x30_64 != 0;
    v33 = (struct class_1463cbb20 *)a1->f0x7d0_64;
    v34 = (void *)v33->f0x4e8_64;
    if (v34 == NULL) {
        v35 = (struct s_141d8d6d0_36 *)sub_144eda700(a2->f0x9c_32);
        if (v35 != NULL) {
            v36 = (void *)v35->f0xbe8_64;
            if (v36 != NULL) {
                *(uint128_t *)&local_c8[32] = *(uint128_t *)(v36 + 208);
            }
        }
    } else {
        *(uint128_t *)&local_c8[32] = *(uint128_t *)(v34 + 208);
    }
    v37 = a1->f0x500_32;
    if (v37 != 0) {
        v38 = *(ptr_u *)&g_14ab73ae8;
        v39 = v38->f0x20_32;
        if (v39 != 0) {
            v40 = (void *)v38->f0x28_64;
            v41 = v39 - 1;
            v42 = (uint8_t)v37 & 0x7f;
            v43 = v37 >> 7;
            for (;;) {
                v44 = v43 & v41;
                v45 = v40 + (uint64_t)v44 * 272;
                v46 = *(uint128_t *)v45;
                v47 = movemask8x16(v_eq8x16(v46, v_shuffle8x16(v42, v42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v47 != 0) {
                    v48 = v45 + 16;
                    v49 = (uint16_t)v47;
                    do {
                        v50 = ctz32(v49);
                        if (*(uint32_u *)(v48 + (v50 << 4)) != v37) goto continue_141d8daaf;
                        v51 = (v44 << 4) | v50;
                        v52 = v51 != -1 ? ((v50 & 0xf) << 4) + ((uint64_t)v40 + (uint64_t)(v51 >> 4) * 272) + 16 : 0;
                        if (v51 == -1) goto break_b24;
                        v53 = (void *)(v52 + 4);
                        if (v32 == NULL) {
                            *(uint32_u *)local_1d8 = 0;
                        } else {
                            sub_141b820e0(v32->f0x58_64, v32->f0x60_16, local_1d8, 0);
                        }
                        *(uint64_u *)&local_1a8[16] = sub_1403854c0(v53, local_1d8);
                        v33 = (struct class_1463cbb20 *)a1->f0x7d0_64;
                        goto break_b24;
                    continue_141d8daaf:
                        v54 = (v49 - 1) & v49;
                        v49 = v54;
                    } while (v49 != 0);
                }
                if (movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0)) != 0) break;
                v43 = v44 + 1;
            }
        }
    }
break_b24:
    v55 = (struct s_141d8d6d0_33 *)a1->f0x5f0_64;
    *(float_u *)&local_1a8[36] = f32_max_x86(v55->f0x60_f32, v55->f0x50_f32);
    if (((uint8_t (*)(FD_ANYARGS))v33->vt->vf3)(v33)   != 0) {
        v56 = (struct class_1463cbb20 *)a1->f0x7d0_64;
        if (v56->f0x137_8 == 1) {
            ((void (*)(FD_ANYARGS))sub_141148da0)(v56,   &v57);
            *(uint32_u *)&local_1a8[36] = v57;
        }
    }
    if (v1->f0x30_8 == 3) {
        v58 = (struct s_141d8d6d0_34 *)a1->f0x128_64;
        if (v58 == NULL) {
            v59 = a3->f0x44_32;
            v60 = v59;
            v61 = (v59 >> 13) & 1;
        } else if ((v58->f0x7b_8 & 1) != 0) {
            v60 = a3->f0x44_32;
            v61 = 1;
        } else {
            v62 = a3->f0x44_32;
            v60 = v62;
            v61 = (v62 >> 13) & 1;
        }
        v63 = (v60 > -1) & v61;
        if ((v60 & 0x40) != 0) {
            v64 = (struct s_141d8d6d0_33 *)a1->f0x5f0_64;
            if (v64 != NULL) {
                if ((((uint8_t)sub_141859a40(v64->f0x50_32, v64->f0x7c_32) ^ 1) & v63) != 0) goto L_b37;
                goto L_b42;
            }
        }
        if (v63 != 0) {
        L_b37:
            v65 = v1->f0x9c_32;
            if ((uint8_t)sub_141a71500(a2, v65, 0, 137) != 0) {
                v66 = (struct s_141d8d6d0_37 *)sub_144eda700(v65);
                if (v66 != NULL) {
                    v67 = (void *)v66 + 160;
                    if ((uint8_t)sub_141921c50(v67) != 0) {
                        v68 = *(v256_u *)v67;
                        *(v256_u *)((void *)a4 + 80) = *(v256_u *)((void *)v66 + 176);
                        *(v256_u *)((void *)a4 + 64) = v68;
                        sub_144fdafd0((void *)a4 + 112, (void *)v66 + 208);
                        v69 = v66->f0xe8_32;
                        v70 = v66->f0xeb_32;
                        a4->f0x88_32 = v69;
                        a4->f0x8b_32 = v70;
                        return ((uint64_t)v69 & 0xffffffffffffff00) | 1;
                    }
                }
            }
            if (0.0f >= a1->f0xd4_f32) {
                return 0;
            }
        }
    L_b42:
        v71 = a1->f0x500_32;
        if (v71 != 0) {
            v72 = *(ptr_u *)&g_14ab73ae8;
            v73 = v72->f0x20_32;
            if (v73 != 0) {
                v74 = (void *)v72->f0x28_64;
                v75 = v73 - 1;
                v76 = (uint8_t)v71 & 0x7f;
                v77 = v71 >> 7;
                for (;;) {
                    v78 = v77 & v75;
                    v79 = v74 + (uint64_t)v78 * 272;
                    v80 = *(uint128_t *)v79;
                    v81 = movemask8x16(v_eq8x16(v80, v_shuffle8x16(v76, v76, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v81 != 0) {
                        v82 = v79 + 16;
                        v83 = (uint16_t)v81;
                        do {
                            v84 = ctz32(v83);
                            if (*(uint32_u *)(v82 + (v84 << 4)) != v71) goto continue_141d8dd3d;
                            v85 = (v78 << 4) | v84;
                            v86 = v85 != -1 ? ((v84 & 0xf) << 4) + ((uint64_t)v74 + (uint64_t)(v85 >> 4) * 272) + 16 : 0;
                            if (v85 == -1) goto break_b59;
                            v87 = (void *)(v86 + 4);
                            v88 = *(ptr_u *)(a1->f0x128_64 + 48);
                            if (v88 == NULL) {
                                v89 = *(uint64_u *)&local_1a8[24];
                            } else {
                                sub_141b820e0(v88->f0x58_64, v88->f0x60_16, local_1d8, 0);
                                v89 = sub_1403854c0(v87, local_1d8);
                                *(uint64_u *)&local_1a8[24] = v89;
                            }
                            if (v89 != 0) goto break_b59;
                            v90 = (struct s_141d8d6d0_34 *)a1->f0x128_64;
                            sub_141b820e0(v90->f0x58_64, v90->f0x60_16, local_1d8, 0);
                            *(uint64_u *)&local_1a8[24] = sub_1403854c0(v87, local_1d8);
                            goto break_b59;
                        continue_141d8dd3d:
                            v91 = (v83 - 1) & v83;
                            v83 = v91;
                        } while (v83 != 0);
                    }
                    if (movemask8x16(v_select8x16(v80, v_neg8x16(v80), v80) & v_ne8x16(v80, 0)) != 0) break;
                    v77 = v78 + 1;
                }
            }
        }
    }
break_b59:
    v92 = a1->f0x120_32;
    if (v92 != 0) {
        a4->f0x3c_32 = v92;
    }
    a4->f0x38_32 = a1->f0x5f8_32;
    v93 = sub_1437c2480(a3, local_1a8, a4);
    return v93;
}
