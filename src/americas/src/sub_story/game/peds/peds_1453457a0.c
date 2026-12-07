#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453457a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140610930.h"
#include "americas/src/sub_story/game/renderer/renderer_1406126c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140612720.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"

int32_t sub_1453457a0(struct s_1453457a0_0 *a1, void *a2, struct s_1453457a0_2 *a3, struct s_1453457a0_3 *a4, uint32_t a5, uint64_t a6)
{
    struct s_145345b20_0 *v1;
    float v2, v3, v6, v7, v8, v11, v13, v15, v16, v18, v22, v25, v26, v28, v32, v33, v36, v37;
    uint128_t v4, v5, v9, v10, v12, v14, v19, v20, v21, v29, v30, v31, v39, v40, v41, v42, v43, v44;
    bool v17, v23, v24, v27, v34, v35, v38;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_d8[16];

    v1 = (struct s_145345b20_0 *)a6;
    v2 = as_f32(a5);
    *(uint128_t *)local_d8 = *(uint128_t *)a2;
    local_dc = a4->f0x50_32;
    local_e0 = a4->f0x4c_32;
    sub_145345bf0(local_d8, &local_e0, &local_dc, a4, v1);
    v3 = f32_max_x86(v2, 1e-6f);
    v4 = *(uint128_t *)a3;
    v5 = *(uint128_t *)local_d8;
    v6 = *(float_u *)&local_d8[4];
    v7 = a3->f0x4_f32;
    v8 = *(float_u *)&local_d8[8];
    v9 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0);
    v10 = rcpps(v9);
    v11 = as_f32(local_dc);
    v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v10, v9, u128(0xbf800000bf800000, 0xbf800000bf800000)), v10, v_fneg32x4(v10)), v_fsub32x4(v4, v5));
    v13 = a3->f0x8_f32;
    v14 = local_e0;
    *(uint128_t *)a1 = v12;
    if (f32_lessgreater(as_f32((uint32_t)v5), 0.0f) || f32_unordered(as_f32((uint32_t)v5), 0.0f)) {
        if (f32_lessgreater(as_f32((uint32_t)v4), 0.0f) || f32_unordered(as_f32((uint32_t)v4), 0.0f)) {
            v15 = as_f32((uint32_t)v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f), 0, 32), 0xbf800000, 0x3f800000));
            v16 = as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < 0.0f), 0, 32), 0xbf800000, 0x3f800000));
            v17 = f32_unordered(v15, v16);
            if (f32_lessgreater(v15, v16) || v17) {
                v18 = v11;
                goto L_b7;
            }
        }
    }
    v19 = v_shuffle32x4(v4, v5, 0, 4, -1, -1);
    v20 = v_fmax_x86_32x4(v19 ^ u128(0x8000000080000000, 0x8000000080000000), v19);
    v21 = v_shuffle32x4(v20, v20, 1, 1, 3, 3);
    v18 = as_f32((uint32_t)v_select32x4(insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) < as_f32((uint32_t)v20)), 0, 32), (uint128_t)as_u32(v11), v14));
L_b7:
    v22 = as_f32(as_u32(v18) ^ 0x80000000);
    v23 = !(v22 > as_f32((uint32_t)v12));
    v24 = !(as_f32((uint32_t)v12) > v18);
    if (as_f32((uint32_t)v12) > v18 || v22 > as_f32((uint32_t)v12)) {
        if (v24) {
            v18 = as_f32((uint32_t)v12);
        }
        if (__builtin_expect(!!(!v23), 0)) {
            v18 = v22;
        }
        a1->f0x0_f32 = f32_fma(v3, v18, as_f32((uint32_t)v4));
    } else {
        a1->f0x0_f32 = f32_fma(as_f32((uint32_t)v12), v3, as_f32((uint32_t)v4));
    }
    if (v6 != 0.0f && v7 != 0.0f) {
        v25 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f), 0xbf800000, 0x3f800000));
        v26 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 < 0.0f), 0xbf800000, 0x3f800000));
        v27 = f32_unordered(v25, v26);
        if (f32_lessgreater(v25, v26) || v27) {
            v28 = v11;
            goto L_b17;
        }
    }
    v29 = v_shuffle32x4(v5, v4, 5, 1, -1, -1);
    v30 = v_fmax_x86_32x4(v29 ^ u128(0x8000000080000000, 0x8000000080000000), v29);
    v31 = v_shuffle32x4(v30, v30, 1, 1, 3, 3);
    v28 = as_f32((uint32_t)v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) < as_f32((uint32_t)v30)), 0, 32), (uint128_t)as_u32(v11), v14));
L_b17:
    v32 = as_f32(as_u32(v28) ^ 0x80000000);
    v33 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3));
    v34 = !(v32 > v33);
    v35 = !(v33 > v28);
    if (__builtin_expect(!!(v33 > v28 || v32 > v33), 0)) {
        if (__builtin_expect(!!(!v35), 0)) {
            v33 = v28;
        }
        if (!v34) {
            v33 = v32;
        }
    }
    a1->f0x4_f32 = f32_fma(v3, v33, v7);
    if (v8 != 0.0f && v13 != 0.0f) {
        v36 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < 0.0f), 0xbf800000, 0x3f800000));
        v37 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 < 0.0f), 0xbf800000, 0x3f800000));
        v38 = f32_unordered(v36, v37);
        if (f32_lessgreater(v36, v37) || v38) {
            v39 = (uint128_t)as_u32(v11);
            v40 = v39 ^ u128(0x8000000080000000, 0x8000000080000000);
            v41 = v_shuffle64x2(v12, v12, 1, 2);
            a1->f0x8_f32 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v41, (uint32_t)-(int32_t)(as_f32((uint32_t)v41) < as_f32((uint32_t)v40)), 0, 32), v40, insert128(v39, as_u32(f32_min_x86(as_f32((uint32_t)v39), as_f32((uint32_t)v41))), 0, 32))), v3, v13);
            return sub_145345b20(v1, a1);
        }
    }
    v42 = v_shuffle32x4(v_shuffle64x2(v4, v4, 1, 2), v5, 0, 6, -1, -1);
    v43 = v_fmax_x86_32x4(v42 ^ u128(0x8000000080000000, 0x8000000080000000), v42);
    v44 = v_shuffle32x4(v43, v43, 1, 1, 3, 3);
    v39 = v_select32x4(insert128(v44, (uint32_t)-(int32_t)(as_f32((uint32_t)v44) < as_f32((uint32_t)v43)), 0, 32), (uint128_t)as_u32(v11), v14);
    v40 = v39 ^ u128(0x8000000080000000, 0x8000000080000000);
    v41 = v_shuffle64x2(v12, v12, 1, 2);
    a1->f0x8_f32 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v41, (uint32_t)-(int32_t)(as_f32((uint32_t)v41) < as_f32((uint32_t)v40)), 0, 32), v40, insert128(v39, as_u32(f32_min_x86(as_f32((uint32_t)v39), as_f32((uint32_t)v41))), 0, 32))), v3, v13);
    return sub_145345b20(v1, a1);
}

int32_t sub_145345b20(struct s_145345b20_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6;
    uint32_t local_1c;

    v1 = sub_145345bc0(a1->f0x2a4_32, a1->f0x2a8_32);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = *(uint128_t *)((void *)a1 + 160);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (0.0001f >= f32_max_x86(as_f32((uint32_t)(v5 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v5))) {
            a1->f0x2a0_8 = 1;
        }
        local_1c = 0;
        v1 = sub_140612720(a1, &local_1c);
        v6 = local_1c;
        *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)a2);
    }
    return v1;
}

int8_t sub_145345bc0(uint32_t a1, uint32_t a2)
{
    bool v1;

    v1 = (uint32_t)sub_145345be0(a1, a2) != 0;
    return v1;
}

int32_t sub_145345be0(uint64_t a1, uint64_t a2)
{
    uint32_t v1, v2;

    v1 = a1 + a2;
    v2 = *(uint32_u *)&g_14abbef40;
    return v1 < v2 ? 0 : v1 - v2;
}

void sub_145345bf0(struct s_145345bf0_0 *a1, void *a2, void *a3, struct s_145345bf0_3 *a4, uint64_t a5)
{
    uint64_t rbp;
    uint128_t xmm2;
    struct s_145345bf0_32 *v1;
    float v2, v8, v9, v12, v13, v14, v16, v17;
    uint32_t v3, v5, v10;
    bool v4;
    uint8_t v6, v7, v11;
    uint128_t v15, v18;

    v1 = (struct s_145345bf0_32 *)a5;
    if (__builtin_expect(!!(a4->f0x58_8 != 1), 1)) {
        return;
    }
    v2 = a1->f0x8_f32;
    v3 = *(uint32_u *)&g_14abbef40;
    v4 = a4->f0x5c_f32 >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2);
    if (__builtin_expect(!!((uint8_t)v4 != v1->f0x16c_8), 0)) {
        v1->f0x170_32 = v3;
    }
    v1->f0x16c_8 = v4;
    v5 = (rbp & 0xffffffffffffff00) | (uint8_t)v4;
    v6 = v1->f0x174_8;
    v7 = v6;
    if (__builtin_expect(!!((v4 ^ v6) == 1), 0)) {
        if (__builtin_expect(!!(v4), 0)) {
            if (a4->f0x59_8 != 1) {
                sub_140610930(v1);
            } else {
                v8 = a4->f0x6c_f32;
                v9 = (float)(int64_t)(uint64_t)(v3 - v1->f0x178_32) * 0.001f;
                sub_140610930(v1);
                if (v9 >= v8) {
                    v1->f0x368_8 = v1->f0x368_8 | 0x40;
                }
            }
        } else {
            v10 = v1->f0x170_32;
            if (v10 == 0) goto L_b5;
            if (!((float)(int64_t)(uint64_t)(v3 - v10) * 0.001f >= a4->f0x64_f32)) goto L_b4;
            v11 = a4->f0x59_8;
            sub_1406126c0(v1);
            if (v11 == 1) {
                v1->f0x375_8 = v1->f0x375_8 | 1;
            }
        }
        v1->f0x174_8 = v4;
        v1->f0x178_32 = v3;
        xmm2 = __clobbered_xmm2;
        v7 = v5;
    }
L_b4:
    if (v1->f0x170_32 != 0) {
        v12 = a4->f0x68_f32;
        if (v12 != 0.0f) {
            v13 = (float)(int64_t)(uint64_t)(v3 - v1->f0x178_32) * 0.001f;
            if (v13 != 0.0f) {
                v14 = v13 / v12;
                v15 = ~insert128(xmm2, (uint32_t)-(int32_t)(v14 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v14)), 0, 32);
            } else {
                v15 = 0;
            }
        } else {
            v15 = 0;
        }
        *(float_u *)a3 = as_f32((uint32_t)v15) * a4->f0x7c_f32;
        *(float_u *)a2 = as_f32((uint32_t)v15) * a4->f0x78_f32;
        if ((uint8_t)v4 == v6) {
            v16 = as_f32((uint32_t)v15) + -1.0f;
            if (1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v15, as_u32(v16), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v16)) {
                v1->f0x170_32 = 0;
            }
        }
    }
L_b5:
    if (v7 != 0) {
        *(uint32_u *)a3 = a4->f0x84_32;
        *(uint32_u *)a2 = a4->f0x80_32;
        v17 = a4->f0x60_f32;
        v18 = (uint128_t)as_u32(v17) ^ u128(0x8000000080000000, 0x8000000080000000);
        a1->f0x8_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < as_f32((uint32_t)v18)), v18, (uint128_t)as_u32(f32_min_x86(v17, v2)));
    }
    return;
}
