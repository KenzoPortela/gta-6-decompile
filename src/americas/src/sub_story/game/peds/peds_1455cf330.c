#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455cf330.h"
#include "americas/src/sub_story/game/renderer/renderer_14002f7d0.h"

__regs_t sub_1455cf330(struct s_1455cf330_0 *a1, float a2)
{
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t rax;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    float v1, v2, v3, v4, v5, v6, v10, v11, v12, v13, v15, v18, v19, v20, v21, v23, v24, v25, v26, v35,
        v36, v41, v42, v44, v46, v47, v48, v49, v50, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v64, v65, v66, v67, v68;
    uint128_t v7, v8, v9, v14, v16, v17, v22, v29, v30, v33, v34, v37, v39, v51, v52, v63;
    uint64_t v27, v28, v31, v32, v45;
    bool v38;
    uint8_t v40;
    uint32_t v43;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = xmm10;
    local_28 = xmm9;
    local_38 = xmm8;
    local_48 = xmm7;
    local_58 = xmm6;
    if (!(a2 > 0.0f)) {
        return __regs(  rax,   0);
    }
    if (__builtin_expect(!!(a1->f0x50_8 != 1), 0)) {
        v1 = a1->f0x1c_f32;
        if (__builtin_expect(!!(!(a2 > v1)), 1)) {
            v2 = a1->f0x18_f32;
            if (__builtin_expect(!!(!(a2 > v2)), 1)) {
                v3 = a1->f0x14_f32;
                if (!(a2 > v3)) {
                    if (v3 == 0.0f) {
                        return __regs(  rax,   0x3dced917);
                    }
                    v4 = a2 / v3;
                    if (0.0f > v4) {
                        return __regs(  rax,   0x3dced917);
                    }
                    v5 = f32_min_x86(1.0f, v4);
                    if (!(v5 > 0.0f)) {
                        return __regs(  rax,   0x3dced917);
                    }
                    v6 = f32_fma(v5, 0.899f, 0.101f);
                    v7 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32);
                    v8 = u128(0x3dced9173dced917, 0x3dced9173dced917);
                    v9 = insert128(0x3f800000, (uint32_t)-(int32_t)(v6 < 0.101f), 0, 32);
                    return __regs(  rax,   v_select32x4(v9, v8, v7));
                }
                v10 = v2 - v3;
                if (v10 == 0.0f) {
                    return __regs(  rax,   0x3f8020c5);
                }
                v11 = a2 - v3;
                if (v11 == 0.0f) {
                    return __regs(  rax,   0x3f8020c5);
                }
                v12 = v11 / v10;
                if (__builtin_expect(!!(0.0f > v12), 1)) {
                    return __regs(  rax,   0x3f8020c5);
                }
                v13 = f32_min_x86(1.0f, v12);
                v14 = insert128(0x3f800000, as_u32(v13), 0, 32);
                if (!(v13 > 0.0f)) {
                    return __regs(  rax,   0x3f8020c5);
                }
                v15 = 1.001f;
                v16 = 0x3fc00000;
                v17 = u128(0x3f8020c53f8020c5, 0x3f8020c53f8020c5);
            } else {
                v18 = v1 - v2;
                if (v18 == 0.0f) {
                    return __regs(  rax,   0x3fc020c5);
                }
                v19 = a2 - v2;
                if (v19 == 0.0f) {
                    return __regs(  rax,   0x3fc020c5);
                }
                v20 = v19 / v18;
                if (0.0f > v20) {
                    return __regs(  rax,   0x3fc020c5);
                }
                v21 = f32_min_x86(1.0f, v20);
                v14 = insert128(0x3f800000, as_u32(v21), 0, 32);
                if (!(v21 > 0.0f)) {
                    return __regs(  rax,   0x3fc020c5);
                }
                v15 = 1.501f;
                v16 = 0x40000000;
                v17 = u128(0x3fc020c53fc020c5, 0x3fc020c53fc020c5);
            }
            v22 = insert128(v14, as_u32(f32_fma(as_f32((uint32_t)v14), 0.49899995f, v15)), 0, 32);
        } else {
            v23 = a2 - v1;
            if (v23 == 0.0f) {
                return __regs(  rax,   0x40001062);
            }
            v24 = a1->f0x20_f32 - v1;
            if (v24 == 0.0f) {
                return __regs(  rax,   0x40001062);
            }
            v25 = v23 / v24;
            if (0.0f > v25) {
                return __regs(  rax,   0x40001062);
            }
            v26 = f32_min_x86(1.0f, v25);
            if (!(v26 > 0.0f)) {
                return __regs(  rax,   0x40001062);
            }
            v16 = 0x40400000;
            v22 = insert128(0x3f800000, as_u32(f32_fma(v26, 0.9990001f, 2.001f)), 0, 32);
            v15 = 2.001f;
            v17 = u128(0x4000106240001062, 0x4000106240001062);
        }
        return __regs(  rax,   v_select32x4(insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) < v15), 0, 32), v17, insert128(v16, as_u32(f32_min_x86(as_f32((uint32_t)v16), as_f32((uint32_t)v22))), 0, 32)));
    }
    v27 = a1->f0x0_64;
    v28 = a1->f0x14_64;
    v29 = (uint128_t)as_u32(a2);
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = a1->f0x1c_64;
    v32 = a1->f0x8_64;
    v33 = v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v30, (uint128_t)v27), (uint128_t)v27, v_fmin_x86_32x4((uint128_t)v28, v30)), v30);
    v34 = v_fmax_x86_32x4(v33 ^ u128(0x8000000080000000, 0x8000000080000000), v33);
    v35 = as_f32((uint32_t)v_shuffle32x4(v34, v34, 1, 1, 3, 3));
    v36 = f32_min_x86(v35, as_f32((uint32_t)v34));
    v37 = v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v30, (uint128_t)v32), (uint128_t)v32, v_fmin_x86_32x4((uint128_t)v31, v30)), v30);
    v38 = as_f32((uint32_t)v34) > v35;
    v39 = v_fcmp_olt32x4(v37, 0);
    v40 = movemask64x2(v_shuffle32x4(v39, v39, 0, 0, 5, 5));
    if (__builtin_expect(!!((v40 & 1) != 0), 0)) {
        v41 = as_f32((uint32_t)v37 ^ 0x80000000);
    } else {
        v41 = as_f32((uint32_t)v37);
    }
    v42 = f32_min_x86(v41, v36);
    v43 = v36 > v41 ? 2 : (uint32_t)v38;
    v44 = as_f32((uint32_t)v_shuffle32x4(v37, v37, 1, 1, 3, 3));
    if (__builtin_expect(!!((v40 & 2) != 0), 0)) {
        v44 = as_f32(as_u32(v44) ^ 0x80000000);
    }
    v45 = v42 > v44 ? 3 : v43;
    rax = *(int32_u *)(g_14676b488 + (v45 << 2)) + (uint64_t)g_14676b488;
    switch (v45) {
    case 0:
        v46 = a2 - as_f32((uint32_t)v27);
        if (v46 == 0.0f) {
            return __regs(  rax,   0x3de353f8);
        }
        v47 = as_f32((uint32_t)v28) - as_f32((uint32_t)v27);
        if (v47 == 0.0f) {
            return __regs(  rax,   0x3de353f8);
        }
        v48 = v46 / v47;
        if (0.0f > v48) {
            return __regs(  rax,   0x3de353f8);
        }
        v49 = f32_min_x86(1.0f, v48);
        if (!(v49 > 0.0f)) {
            return __regs(  rax,   0x3de353f8);
        }
        v50 = f32_fma(v49, 0.889f, 0.111f);
        v51 = insert128(0x3f639581, as_u32(v50), 0, 32);
        if (!(v50 > 1.0f) && !(0.111f > v50)) {
            return __regs(  rax,   v51);
        }
        v7 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v50)), 0, 32);
        v8 = u128(0x3de353f83de353f8, 0x3de353f83de353f8);
        v9 = insert128(0x3f639581, (uint32_t)-(int32_t)(v50 < 0.111f), 0, 32);
        break;
    case 1:
        v52 = v_fsub32x4((uint128_t)v28, (uint128_t)v27);
        v53 = as_f32((uint32_t)v_shuffle32x4(v52, v52, 1, 1, 3, 3));
        if (v53 == 0.0f) {
            return __regs(  rax,   0x3f8020c5);
        }
        v54 = a2 - as_f32((uint32_t)(v27 >> 32));
        if (v54 == 0.0f) {
            return __regs(  rax,   0x3f8020c5);
        }
        v55 = v54 / v53;
        if (0.0f > v55) {
            return __regs(  rax,   0x3f8020c5);
        }
        v56 = f32_min_x86(1.0f, v55);
        if (!(v56 > 0.0f)) {
            return __regs(  rax,   0x3f8020c5);
        }
        v57 = f32_fma(v56, 0.49899995f, 1.001f);
        v51 = insert128(0x3eff7cec, as_u32(v57), 0, 32);
        if (!(v57 > 1.5f) && !(1.001f > v57)) {
            return __regs(  rax,   v51);
        }
        v7 = insert128(0x3fc00000, as_u32(f32_min_x86(1.5f, v57)), 0, 32);
        v8 = u128(0x3f8020c53f8020c5, 0x3f8020c53f8020c5);
        v9 = insert128(0x3eff7cec, (uint32_t)-(int32_t)(v57 < 1.001f), 0, 32);
        break;
    case 2:
        v58 = as_f32((uint32_t)v31) - as_f32((uint32_t)v32);
        if (__builtin_expect(!!(v58 == 0.0f), 1)) {
            return __regs(  rax,   0x3fc020c5);
        }
        v59 = a2 - as_f32((uint32_t)v32);
        if (v59 == 0.0f) {
            return __regs(  rax,   0x3fc020c5);
        }
        v60 = v59 / v58;
        if (0.0f > v60) {
            return __regs(  rax,   0x3fc020c5);
        }
        v61 = f32_min_x86(1.0f, v60);
        if (!(v61 > 0.0f)) {
            return __regs(  rax,   0x3fc020c5);
        }
        v62 = f32_fma(v61, 0.49899995f, 1.501f);
        v51 = insert128(0x3eff7cec, as_u32(v62), 0, 32);
        if (!(v62 > 2.0f) && !(1.501f > v62)) {
            return __regs(  rax,   v51);
        }
        v7 = insert128(0x40000000, as_u32(f32_min_x86(2.0f, v62)), 0, 32);
        v8 = u128(0x3fc020c53fc020c5, 0x3fc020c53fc020c5);
        v9 = insert128(0x3eff7cec, (uint32_t)-(int32_t)(v62 < 1.501f), 0, 32);
        break;
    case 3:
        v63 = v_fsub32x4((uint128_t)v31, (uint128_t)v32);
        v64 = as_f32((uint32_t)v_shuffle32x4(v63, v63, 1, 1, 3, 3));
        if (v64 == 0.0f) {
            return __regs(  rax,   0x40001062);
        }
        v65 = a2 - as_f32((uint32_t)(v32 >> 32));
        if (v65 == 0.0f) {
            return __regs(  rax,   0x40001062);
        }
        v66 = v65 / v64;
        if (0.0f > v66) {
            return __regs(  rax,   0x40001062);
        }
        v67 = f32_min_x86(1.0f, v66);
        if (!(v67 > 0.0f)) {
            return __regs(  rax,   0x40001062);
        }
        v68 = f32_fma(v67, 0.9990001f, 2.001f);
        v51 = insert128(0x3f7fbe78, as_u32(v68), 0, 32);
        if (!(v68 > 3.0f) && !(2.001f > v68)) {
            return __regs(  rax,   v51);
        }
        v7 = insert128(0x40400000, as_u32(f32_min_x86(3.0f, v68)), 0, 32);
        v8 = u128(0x4000106240001062, 0x4000106240001062);
        v9 = insert128(0x3f7fbe78, (uint32_t)-(int32_t)(v68 < 2.001f), 0, 32);
        break;
    default:
        __indirect_jump(__undef64(),   rax,   3,   g_14676b488,   r8,   r9,   r10,   r11);
    }
    return __regs(  rax,   v_select32x4(v9, v8, v7));
}
