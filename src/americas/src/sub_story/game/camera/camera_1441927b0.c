#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1441927b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/control/control_140bb7cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ae860.h"
#include "americas/src/sub_story/game/network/network_1419e4b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4fd90.h"
#include "americas/src/sub_story/game/camera/camera_14416a2f0.h"
#include "americas/src/sub_story/game/task/ai_144171a20.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_14526a080.h"
#include "americas/src/sub_story/game/camera/camera_1453ab2d0.h"
#include "americas/src/sub_story/game/network/network_1459cd0c0.h"
#include "americas/src/sub_story/game/peds/peds_1459e6680.h"
#include "americas/src/sub_story/game/camera/camera_145dedef0.h"
#include "americas/src/sub_story/game/camera/camera_145e8e600.h"
#include "americas/src/sub_story/game/camera/camera_145f04070.h"

int32_t sub_1441927b0(struct class_1465af680 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    int32_t v1, v2, v20, v24, v25, v35, v36, v38;
    uint128_t v3, v4, v5, v6, v9, v10, v11, v18, v21, v29, v30, v31, v32, v33, v34, v40, v41, v42, v43,
        v44, v45, v46, v47;
    float v7, v8, v12, v13, v14, v15, v16, v17, v22, v28, v48;
    uint64_t v19, v23, v37;
    void *v26, *v27;
    struct s_1441927b0_33 *v39;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x340_32;
    if (v1 == 1) {
        v2 = *(uint32_u *)(*(uint64_u *)(a1->f0x2d0_64 + 136) + 32);
        if (__builtin_expect(!!(v2 == 2), 0)) {
            v3 = (uint128_t)as_u32(a1->f0x350_f32 + a1->f0x358_f32);
        } else if (v2 == 1) {
            v4 = v_fsub32x4(*(uint128_t *)((void *)a1 + 864), *(uint128_u *)a3);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
            v8 = as_f32(rsqrtss(as_u32(v7)));
            v3 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
        } else if (v2 != 0) {
            v3 = 0;
        } else {
            v9 = v_fsub32x4(*(uint128_t *)((void *)a1 + 864), *(uint128_u *)a3);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
            v13 = as_f32(rsqrtss(as_u32(v12)));
            v3 = (uint128_t)as_u32(f32_max_x86(a1->f0x35c_f32, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v12) & as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12))));
        }
        a1->f0x35c_32 = v3;
        v14 = a1->f0x350_f32;
        v15 = a1->f0x354_f32;
        v16 = v15 - v14;
        if (v16 >= 1e-6f) {
            v17 = (as_f32((uint32_t)v3) - v14) / v16;
            v18 = ~insert128(v3, (uint32_t)-(int32_t)(v17 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v17)), 0, 32);
        } else {
            v18 = (uint128_t)(uint32_t)-(int32_t)(v15 <= as_f32((uint32_t)v3)) & 0x3f800000;
        }
    } else if (v1 != 0) {
        v18 = 0;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v19);
        v20 = a1->f0x348_32;
        if (v20 == 0) {
            v18 = 0x3f800000;
        } else {
            v18 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, (float)(int64_t)(uint64_t)((uint32_t)v19 - (a1->f0x344_32 + a1->f0x490_32)) / (float)(int64_t)(uint64_t)v20)), 0, 32);
        }
    }
    ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(*(uint32_u *)(*(uint64_u *)(a1->f0x2d0_64 + 136) + 16), v18,   &v21);
    a1->f0x380_32 = v21;
    v22 = as_f32((uint32_t)v21) + -1.0f;
    if (!(!(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v21, as_u32(v22), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v22)))) {
        ((void (*)(FD_ANYARGS))sub_1419e4b80)(1,   &v23);
        v24 = (uint32_t)v23 + a1->f0x384_32;
        a1->f0x384_32 = v24;
        v25 = *(uint32_u *)(*(uint64_u *)(a1->f0x2d0_64 + 136) + 20);
        if ((int32_t)v25 >= 0 && v24 >= v25) {
            return 0;
        }
    } else {
        a1->f0x384_32 = 0;
    }
    v26 = (void *)a6;
    v27 = (void *)a5;
    sub_1441930b0(a1);
    v28 = a1->f0x370_f32;
    v29 = (uint32_t)v21;
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = a1->f0x3f4_32;
    v32 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v31, (uint128_t)a1->f0x410_32, 0, 4, 2, 3), (uint128_t)as_u32(f32_fma(a1->f0x374_f32 - v28, *(float_u *)(*(uint64_u *)(a1->f0x2d0_64 + 136) + 8), v28 + a1->f0x42c_f32)), 0, 1, 4, 3), v31, 0, 1, 2, 4);
    v33 = *(uint128_t *)a3;
    v34 = v_fmuladd32x4(v30, v_fsub32x4(v32, v33), v33);
    local_d8 = 0;
    local_98 = *(uint128_t *)a2;
    local_a8 = v34;
    sub_141d4fd90(a1, &local_98, &local_a8, 1, v27, v26, 0x3f800000);
    v35 = *(uint32_u *)v26;
    v36 = *(uint32_u *)v27;
    local_88 = *(uint128_t *)a2;
    v37 = sub_1459e6680(a1, &local_88, v36, v35, &local_d8);
    v38 = v37;
    if ((uint8_t)v37 == 0) {
        return v38;
    }
    v39 = *(ptr_u *)(a1->f0x2d0_64 + 136);
    if (v39->f0x18_8 != 1) {
        v40 = local_d8;
        v41 = v_fsub32x4(v32, v40);
        v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = rsqrtps(v44);
        v46 = v39->f0xc_32;
        v47 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fcmp_olt32x4(0, v44) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v41), v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fneg32x4(v41))), v30, v40);
        *(uint128_t *)a4 = v47;
        v48 = 1.0f;
    } else {
        v47 = *(uint128_t *)a4;
        v48 = 1.0f - as_f32((uint32_t)v21);
    }
    local_c8 = v34;
    local_b8 = v47;
    sub_141d4fd90(a1, &local_b8, &local_c8, 0, v27, v26, v48);
    return v38;
}

int8_t sub_144192c30(struct class_1465af680 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v8;
    void *v2, *v3;
    int32_t v4, v5;
    struct s_144192c30_32 *v6;
    uint64_t v7;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a2;
    v2 = (void *)a6;
    v3 = (void *)a5;
    local_58 = v1;
    local_68 = *(uint128_t *)a3;
    sub_141d4fd90(a1, &local_58, &local_68, 1, v3, v2, 0x3f800000);
    if (__builtin_expect(!!((a1->f0x4a0_8 & 4) == 0), 0)) {
        local_48 = *(uint128_t *)a2;
        v4 = *(uint32_u *)v2;
        v5 = *(uint32_u *)v3;
        if ((uint8_t)sub_1459e6680(a1, &local_48, v5, v4, a4) == 0) {
            if ((a1->f0x4a1_8 & 1) != 0 || *(uint8_t *)(a1->f0x2d0_64 + 176) == 0) {
                a1->f0x4a0_8 = a1->f0x4a0_8 & 0xfe;
                return 0;
            }
            sub_144193060(a1, a4);
        } else if (*(uint8_t *)(a1->f0x2d0_64 + 184) == 1 && (a1->f0x4a1_8 & 1) == 0) {
            sub_144193060(a1, a4);
        }
    } else {
        v6 = (struct s_144192c30_32 *)a1->f0x2d0_64;
        if (__builtin_expect(!!(v6->f0xb8_8 == 0), 0)) {
            if (v6->f0xb4_32 != 0) {
                ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v7);
                if ((uint32_t)v7 - a1->f0x494_32 >= *(uint32_u *)(a1->f0x2d0_64 + 180)) {
                    a1->f0x4a0_8 = a1->f0x4a0_8 & 0xfe;
                    return 0;
                }
            }
        }
    }
    local_88 = *(uint128_t *)a3;
    v8 = *(uint128_t *)a4;
    local_78 = v8;
    sub_141d4fd90(a1, &local_78, &local_88, 0, v3, v2, 0x3f800000);
    return 1;
}

int32_t sub_144192db0(struct class_1465af680 *a1, void *a2, struct s_144192db0_2 *a3, struct s_1453ab2d0_0 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbp;
    bool v1;
    uint64_t v2, v4, v5, v7, v8, v9, v18, v26;
    struct s_144192db0_33 *v3;
    void *v6, *v17;
    uint32_t v10, v12, v13, v14, v20, v22, v23, v24;
    struct s_144192db0_34 *v11;
    struct s_144192db0_35 *v15;
    struct s_1453ab2d0_0 *v16;
    struct s_144192db0_36 *v19;
    struct s_144192db0_37 *v21;
    uint8_t v25;
    struct s_144192db0_32 *v27;
    uint64_t local_50;
    uint64_t local_48;

    if (a3 == NULL) {
        rbp = 0;
        return rbp;
    }
    v1 = a3->f0x30_8 != 3;
    if (__builtin_expect(!!(!v1), 1)) {
        local_48 = *(uint64_u *)(a1->f0x2d0_64 + 104);
        v2 = sub_14418b310(a3, &local_48, (void *)a1 + 32);
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
            return rbp;
        }
    }
    v3 = (struct s_144192db0_33 *)a6;
    v4 = sub_145e8e710();
    v5 = sub_145f04070(a3, 1500);
    a1->f0x2dc_32 = 0;
    local_50 = (uint8_t)v5 == 0 ? v4 : v4 & 0xfffffffffff7fdff;
    v6 = (void *)a1 + 728;
    sub_1453ab2d0(a3, 0, v6);
    if (a4 != NULL) {
        sub_1453ab2d0(a4, 0, v6);
    }
    if (v3->f0x4_32 == 0) {
        v7 = __clobbered_rcx;
    } else {
        v8 = 0;
        do {
            v9 = v8 << 2;
            v10 = *(uint32_u *)(v3->f0x8_64 + v9);
            if (__builtin_expect(!!(v10 == 0x1ffff), 0)) {
                v7 = v10;
                goto continue_b13;
            }
            v11 = *(ptr_u *)&g_14abb6918;
            v12 = v10 & 0x1ffff;
            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
            if (__builtin_expect(!!((~v13 & v11->f0x30_32) != 0), 0)) {
                v7 = v10;
                goto continue_b13;
            }
            v14 = v10 & 0xfffe0000;
            if ((v13 & 0x7fe0000) != v14) {
                v7 = v14;
                goto continue_b13;
            }
            v7 = v11->f0x0_64;
            if (v7 == 0) goto continue_b13;
            sub_1453ab2d0(v7 + v12 * v11->f0x8_32, 0, v6);
            v15 = *(ptr_u *)&g_14abb6918;
            v16 = (struct s_1453ab2d0_0 *)sub_144dd7510(*(uint32_u *)(v15->f0x0_64 + (*(uint32_u *)(v3->f0x8_64 + v9) & 0x1ffff) * v15->f0x8_32 + 156));
            if (v16 == NULL) {
                v7 = __clobbered_rcx;
            } else {
                sub_1453ab2d0(v16, 0, v6);
                v7 = __clobbered_rcx;
            }
        continue_b13:
            v8 = v8 + 1;
        } while (v8 < v3->f0x4_32);
        rbp = 0x1ffff;
    }
    v17 = (void *)a5;
    v18 = local_50 & 0xfffffffffff7ffff;
    if (!v1) {
        v19 = (struct s_144192db0_36 *)sub_144f03110(a3->f0x9c_32);
        if (v19 == NULL) {
            v7 = __clobbered_rcx;
        } else {
            v20 = v19->f0x50_32;
            if (__builtin_expect(!!(v20 == 0x1ffff), 0)) {
                v7 = v20;
            } else {
                v21 = *(ptr_u *)&g_14abb6918;
                v22 = v20 & 0x1ffff;
                v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
                if ((~v23 & v21->f0x30_32) != 0) {
                    v7 = v20;
                } else {
                    v24 = v20 & 0xfffe0000;
                    if ((v23 & 0x7fe0000) != v24) {
                        v7 = v24;
                    } else {
                        v7 = v21->f0x0_64;
                        if (v7 != 0) {
                            sub_1453ab2d0(v7 + v22 * v21->f0x8_32, 0, v6);
                            v7 = __clobbered_rcx;
                        }
                    }
                }
            }
        }
    }
    v25 = (uint32_t)sub_1459cd420((v7 & 0xffffffffffffff00) | a1->f0x2c0_8, a1->f0x2c4_32) != 0;
    v26 = sub_145dedef0(a2, v17, *(uint32_u *)(a1->f0x2d0_64 + 84), v18, v6, v25);
    rbp = (rbp & 0xffffffffffffff00) | 1;
    if ((uint8_t)v26 != 0) {
        return rbp;
    }
    if ((uint8_t)sub_145dedef0(a2, v17, *(uint32_u *)(a1->f0x2d0_64 + 84), 0x80000, v6, 0) != 0) {
        return rbp;
    }
    if ((a1->f0x4a1_8 & 1) != 0) {
        v27 = (struct s_144192db0_32 *)a1->f0x2d0_64;
        if (v27->f0x58_8 == 1) {
            if ((uint8_t)sub_14416bae0(a2, v17, v27->f0x54_32, v6) != 0) {
                return rbp;
            }
        }
    }
    rbp = 0;
    return rbp;
}

void sub_144193060(struct class_1465af680 *a1, void *a2)
{
    uint128_t v1, v2;
    uint64_t v3;

    a1->f0x4a0_8 = a1->f0x4a0_8 | 4;
    v1 = *(uint128_t *)((void *)a1 + 80);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v3);
    a1->f0x494_32 = v3;
    return;
}

void sub_1441930b0(struct class_1465af680 *a1)
{
    struct s_1441930b0_32 *v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7;
    float v8, v9;
    uint8_t local_58[32];

    v1 = (struct s_1441930b0_32 *)a1->f0x268_64;
    v2 = (void *)v1->f0x20_64;
    if (v2 == NULL) {
        VCALL(v1, 71)(v1, local_58);
        v3 = v_fsub32x4(*(uint128_t *)&local_58[16], *(uint128_u *)local_58);
        v1 = (struct s_1441930b0_32 *)a1->f0x268_64;
        v4 = v_fmul32x4(v3, u128(0x3f0000003f000000, 0x3f0000003f000000));
        v5 = v_fmuladd32x4(v_fneg32x4(v3), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x8000000080000000, 0x8000000080000000));
    } else {
        v4 = *(uint128_t *)(v2 + 64);
        v5 = *(uint128_t *)(v2 + 48);
    }
    if (v1->f0x30_8 == 3) {
        ((void (*)(FD_ANYARGS))sub_140bb8040)(v1->f0x9c_32,   &v6);
        v7 = v_shuffle64x2(v4, v4, 1, 2);
        v8 = as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2));
        v9 = (as_f32((uint32_t)v7) - v8) * 0.5f * (1.0f - as_f32((uint32_t)v6));
        v4 = v_shuffle32x4(v4, insert128(v7, as_u32(as_f32((uint32_t)v7) - v9), 0, 32), 0, 1, 4, 3);
        v5 = v_shuffle32x4(v5, insert128(v7, as_u32(v9 + v8), 0, 32), 0, 1, 4, 3);
    }
    *(uint128_t *)((void *)a1 + 880) = v_shuffle32x4(v_shuffle64x2(v4, v5, 1, 3), v5, 2, 0, 6, 6);
    return;
}
