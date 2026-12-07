#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1438e2300.h"
#include "americas/src/sub_story/game/physics/physics_140112f90.h"
#include "americas/src/sub_story/game/renderer/renderer_140646520.h"
#include "americas/src/sub_story/game/physics/physics_14077edd0.h"
#include "americas/src/sub_story/game/system/system_144e39140.h"
#include "americas/src/sub_story/game/peds/peds_145031160.h"

int8_t sub_1438e2300(void *a1, void *a2)
{
    uint128_t v1, v2, v3;

    v1 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

int32_t sub_1438e2340(struct s_1438e2340_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint128_t v2;

    v1 = a1->f0x4_32;
    v2 = v_shuffle32x4(*(uint128_t *)a2, *(uint128_u *)a3, 0, 1, 2, 7);
    a1->f0x4_32 = v1 + 1;
    *(uint128_t *)((void *)a1 + ((uint64_t)v1 << 4) + 16) = v2;
    return v1;
}

int8_t sub_1438e2370(void *a1, uint16_t a2)
{
    void *v1, *v2;
    uint128_t v3;
    float v4;
    uint128_t local_28;

    v1 = a1 + ((uint32_t)a2 << 4);
    v2 = v1 + 16;
    v3 = *(uint128_t *)v2;
    if (*(uint32_u *)(v1 + 28) != -1) {
        return as_f32((uint32_t)v_shuffle32x4(v3, v3, 3, 3, 3, 3)) != 0.0f;
    }
    local_28 = v3;
    v4 = as_f32((uint32_t)sub_145031160(&local_28));
    if (0.01f > v4) {
        v4 = 0.0f;
    } else if (v4 > 1.0f) {
        v4 = 1.0f;
    }
    v3 = insert128(v3, as_u32(v4), 96, 32);
    *(uint128_t *)v2 = v3;
    return as_f32((uint32_t)v_shuffle32x4(v3, v3, 3, 3, 3, 3)) != 0.0f;
}

int8_t sub_1438e2400(uint64_t a1, struct s_1438e2340_0 *a2, uint16_t a3, uint16_t a4, uint16_t a5)
{
    uint16_t v1;
    uint128_t v2;
    uint64_t v3, v4;
    uint8_t v5;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    v1 = a5;
    v2 = v_fmul32x4(v_fadd32x4(*(uint128_t *)((void *)a2 + ((uint32_t)a4 << 4) + 16), *(uint128_u *)((void *)a2 + ((uint32_t)v1 << 4) + 16)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    local_68 = u128(0xffffffffffffffff, 0xffffffffffffffff);
    local_58 = v2;
    v3 = sub_1438e2340(a2, &local_58, &local_68);
    *(uint32_u *)local_78 = 0;
    *(uint16_u *)&local_78[14] = 0xffff;
    *(uint32_u *)&local_78[10] = 0xffffffff;
    *(uint16_u *)&local_78[4] = a3;
    *(uint16_u *)&local_78[6] = a4;
    *(uint16_u *)&local_78[8] = v3;
    v4 = ((uint64_t (*)(FD_ANYARGS))sub_1438e24f0)(a1, a2, local_78);
    *(uint32_u *)local_78 = 0;
    *(uint16_u *)&local_78[14] = 0xffff;
    *(uint32_u *)&local_78[10] = 0xffffffff;
    *(uint16_u *)&local_78[4] = a3;
    *(uint16_u *)&local_78[6] = v3;
    *(uint16_u *)&local_78[8] = v1;
    v5 = (uint8_t)((uint64_t)(sub_1438e24f0(a1, a2, local_78)).reg[0])   & (uint8_t)v4;
    return v5;
}

__regs_t sub_1438e24f0(struct s_1438e24f0_0 *a1, struct s_1438e24f0_1 *a2, struct s_1438e24f0_2 *a3)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint32_t v1, v2, v3, v22, v36, v42;
    uint16_t v4, v5, v6;
    struct s_144e39140_0 *v7;
    uint128_t v8, v9, v10, v11, v12;
    uint64_t v13, v14, v15, v16, v17, v18, v19, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v37, v39, v40, v41;
    uint8_t v20;
    struct s_1438e24f0_32 *v38;
    void *v43;
    uint16_t local_178;
    uint32_t local_16c;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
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

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    v1 = a2->f0x4_32;
    v2 = (r13 & 0xffffffffffffff00) | 1;
    if (a2->f0x0_32 - v1 < 3) {
        return __regs(  v2,   xmm0);
    }
    v3 = a2->f0x1914_32;
    if (a2->f0x1910_32 - v3 < 4) {
        return __regs(  v2,   xmm0);
    }
    v4 = a3->f0x4_16;
    v5 = a3->f0x6_16;
    v6 = a3->f0x8_16;
    local_16c = v1;
    v7 = (struct s_144e39140_0 *)a1->f0x10_64;
    v8 = *(uint128_t *)((void *)a2 + ((uint32_t)v4 << 4) + 16);
    v9 = *(uint128_t *)((void *)a2 + ((uint32_t)v5 << 4) + 16);
    v10 = *(uint128_t *)((void *)a2 + ((uint32_t)v6 << 4) + 16);
    v11 = v_fmax_x86_32x4(v_fmax_x86_32x4(v8, v9), v10);
    v12 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v8, v9), v10), u128(0x80000000bf800000, 0x8000000080000000)), v11), u128(0x3f0000003f000000, 0x3f0000003f000000));
    local_a8 = v12;
    local_98 = v_fsub32x4(v11, v12);
    v13 = ((uint64_t (*)(FD_ANYARGS))sub_144e39140)(v7, &local_a8, &local_98,   &xmm0);
    if ((uint8_t)v13 == 0) {
        return __regs(  v2,   xmm0);
    }
    local_c8 = v10;
    local_b8 = v9;
    v14 = (uint32_t)sub_1438e2300(&local_b8, &local_c8);
    local_e8 = v8;
    local_d8 = v10;
    v15 = (uint32_t)(v14 + (sub_1438e2300(&local_d8, &local_e8) << 1));
    local_108 = v9;
    local_f8 = v8;
    v16 = (uint32_t)(v15 + (sub_1438e2300(&local_f8, &local_108) << 2));
    v17 = *(int32_u *)(g_146759568 + (v16 << 2)) + (uint64_t)g_146759568;
    switch (v16) {
    case 0:
        ((int8_t (*)(FD_ANYARGS))sub_1438e2370)(a2, v4,   &v18);
        ((int8_t (*)(FD_ANYARGS))sub_1438e2370)(a2, a3->f0x6_16,   &v19);
        v20 = (uint8_t)v19 | (uint8_t)v18;
        ((int8_t (*)(FD_ANYARGS))sub_1438e2370)(a2, a3->f0x8_16,   &v21);
        v22 = a2->f0x1914_32;
        a2->f0x1914_32 = v22 + 1;
        xmm0 = *(uint128_u *)a3;
        *(uint128_u *)((void *)a2 + ((uint64_t)v22 << 4) + 6424) = xmm0;
        return __regs(  (uint32_t)(((uint64_t)(uint32_t)v21 & 0xffffffffffffff00) | (((uint8_t)v21 | v20) ^ 1)),   xmm0);
    case 1:
        local_178 = v6;
        v23 = v4;
        v24 = v5;
        v25 = ((int8_t (*)(FD_ANYARGS))sub_1438e2400)(a1, a2, v23, v24, local_178,   &xmm0);
        break;
    case 2:
        local_178 = v4;
        v26 = v5;
        v27 = v6;
        v25 = ((int8_t (*)(FD_ANYARGS))sub_1438e2400)(a1, a2, v26, v27, local_178,   &xmm0);
        break;
    case 3:
        local_178 = v6;
        v28 = v4;
        v29 = v5;
        v25 = ((int8_t (*)(FD_ANYARGS))sub_1438e28a0)(a1, a2, v28, v29, local_178,   &xmm0);
        break;
    case 4:
        local_178 = v5;
        v30 = v6;
        v31 = v4;
        v25 = ((int8_t (*)(FD_ANYARGS))sub_1438e2400)(a1, a2, v30, v31, local_178,   &xmm0);
        break;
    case 5:
        local_178 = v5;
        v32 = v6;
        v33 = v4;
        v25 = ((int8_t (*)(FD_ANYARGS))sub_1438e28a0)(a1, a2, v32, v33, local_178,   &xmm0);
        break;
    case 6:
        local_178 = v4;
        v34 = v5;
        v35 = v6;
        v25 = ((int8_t (*)(FD_ANYARGS))sub_1438e28a0)(a1, a2, v34, v35, local_178,   &xmm0);
        break;
    case 7:
        v25 = ((int8_t (*)(FD_ANYARGS))sub_1438e2a30)(a1, a2, v4, v5, v6,   &xmm0);
        break;
    default:
        __indirect_jump(__undef64(),   v17,   g_146759568,   &local_108,   a3,   v4,   v3,   a2,   r10,   r11,   v6,   v15,   a1,   v5);
    }
    if ((uint8_t)v25 == 0) {
        v2 = 0;
    } else {
        a2->f0x4_32 = local_16c;
        v36 = a2->f0x1914_32;
        if (v36 < v3) {
            v37 = (uint64_t)a2 + ((uint64_t)v3 << 4) + 6424;
            v38 = (void *)a2 + ((uint64_t)v36 << 4) + 6424;
            do {
                v38->f0x4_16 = 0;
                v38->f0x0_32 = 0;
                v38->f0x6_64 = 0xffffffff00000000;
                v38->f0xe_16 = 0xffff;
                v38 = (void *)v38 + 16;
            } while ((uint64_t)v38 != v37);
        }
        a2->f0x1914_32 = v3;
        local_128 = 0;
        local_118 = v10;
        v39 = sub_1438e2340(a2, &local_118, &local_128);
        local_148 = 0;
        local_138 = v9;
        v40 = sub_1438e2340(a2, &local_138, &local_148);
        local_168 = 0;
        local_158 = v8;
        v41 = ((int32_t (*)(FD_ANYARGS))sub_1438e2340)(a2, &local_158, &local_168,   &xmm0);
        v42 = a2->f0x1914_32;
        a2->f0x1914_32 = v42 + 1;
        v43 = (void *)a2 + ((uint64_t)v42 << 4);
        *(uint32_u *)(v43 + 6424) = 0;
        *(uint16_u *)(v43 + 6428) = v41;
        *(uint16_u *)(v43 + 6430) = v40;
        *(uint16_u *)(v43 + 6432) = v39;
        *(uint32_u *)(v43 + 6434) = 0xffffffff;
        *(uint16_u *)(v43 + 6438) = 0xffff;
        v2 = (v15 & 0xffffffffffffff00) | 1;
    }
    return __regs(  v2,   xmm0);
}

int8_t sub_1438e28a0(uint64_t a1, struct s_1438e2340_0 *a2, uint16_t a3, uint16_t a4, uint16_t a5)
{
    uint128_t xmm7;
    uint16_t v1, v12;
    uint32_t v2;
    uint128_t v3, v5, v7;
    uint64_t v4, v6, v8, v9, v10;
    uint8_t v11, v13;
    uint32_t local_bc;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a5;
    v2 = a4;
    v3 = v_eq32x4(xmm7, xmm7);
    local_bc = v2;
    v4 = (uint64_t)a2 + ((uint32_t)v1 << 4) + 16;
    v5 = v_fadd32x4(*(uint128_t *)((void *)a2 + (v2 << 4) + 16), *(uint128_u *)v4);
    local_88 = v3;
    local_78 = v_fmul32x4(v5, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v6 = sub_1438e2340(a2, &local_78, &local_88);
    v7 = v_fadd32x4(*(uint128_t *)v4, *(uint128_u *)((void *)a2 + ((uint32_t)a3 << 4) + 16));
    local_a8 = v3;
    local_98 = v_fmul32x4(v7, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v8 = sub_1438e2340(a2, &local_98, &local_a8);
    *(uint32_u *)local_b8 = 0;
    *(uint16_u *)&local_b8[14] = 0xffff;
    *(uint16_u *)&local_b8[4] = v1;
    *(uint32_u *)&local_b8[10] = 0xffffffff;
    *(uint16_u *)&local_b8[6] = v8;
    *(uint16_u *)&local_b8[8] = v6;
    v9 = ((uint64_t (*)(FD_ANYARGS))sub_1438e24f0)(a1, a2, local_b8);
    *(uint32_u *)local_b8 = 0;
    *(uint16_u *)&local_b8[14] = 0xffff;
    *(uint32_u *)&local_b8[10] = 0xffffffff;
    *(uint16_u *)&local_b8[4] = a3;
    *(uint16_u *)&local_b8[6] = v6;
    *(uint16_u *)&local_b8[8] = v8;
    v10 = ((uint64_t (*)(FD_ANYARGS))sub_1438e24f0)(a1, a2, local_b8);
    *(uint32_u *)local_b8 = 0;
    v11 = (uint8_t)v10 & (uint8_t)v9;
    *(uint16_u *)&local_b8[14] = 0xffff;
    v12 = local_bc;
    *(uint32_u *)&local_b8[10] = 0xffffffff;
    *(uint16_u *)&local_b8[4] = a3;
    *(uint16_u *)&local_b8[6] = v12;
    *(uint16_u *)&local_b8[8] = v6;
    v13 = (uint8_t)((uint64_t)(sub_1438e24f0(a1, a2, local_b8)).reg[0])   & v11;
    return v13;
}

int8_t sub_1438e2a30(uint64_t a1, struct s_1438e2340_0 *a2, uint16_t a3, uint16_t a4, uint16_t a5)
{
    uint128_t xmm7;
    uint32_t v1, v3;
    uint128_t v2, v6, v9, v11;
    uint64_t v4, v5, v7, v8, v10, v12, v13, v15, v18;
    uint16_t v14, v17;
    uint8_t v16, v19;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a5;
    v2 = v_eq32x4(xmm7, xmm7);
    local_dc = v1;
    v3 = a4;
    local_e0 = v3;
    v5 = (uint64_t)a2 + (v1 << 4) + 16;
    v4 = (uint64_t)a2 + (v3 << 4) + 16;
    v6 = v_fadd32x4(*(uint128_t *)v4, *(uint128_u *)v5);
    local_88 = v2;
    local_78 = v_fmul32x4(v6, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v7 = sub_1438e2340(a2, &local_78, &local_88);
    v8 = (uint64_t)a2 + ((uint32_t)a3 << 4) + 16;
    v9 = v_fadd32x4(*(uint128_t *)v8, *(uint128_u *)v5);
    local_a8 = v2;
    local_98 = v_fmul32x4(v9, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v10 = sub_1438e2340(a2, &local_98, &local_a8);
    v11 = v_fadd32x4(*(uint128_t *)v8, *(uint128_u *)v4);
    local_c8 = v2;
    local_b8 = v_fmul32x4(v11, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v12 = sub_1438e2340(a2, &local_b8, &local_c8);
    *(uint16_u *)&local_d8[14] = 0xffff;
    *(uint32_u *)local_d8 = 0;
    *(uint32_u *)&local_d8[10] = 0xffffffff;
    *(uint16_u *)&local_d8[4] = a3;
    *(uint16_u *)&local_d8[6] = v12;
    *(uint16_u *)&local_d8[8] = v10;
    v13 = ((uint64_t (*)(FD_ANYARGS))sub_1438e24f0)(a1, a2, local_d8);
    *(uint32_u *)local_d8 = 0;
    *(uint16_u *)&local_d8[14] = 0xffff;
    v14 = local_e0;
    *(uint32_u *)&local_d8[10] = 0xffffffff;
    *(uint16_u *)&local_d8[4] = v12;
    *(uint16_u *)&local_d8[6] = v14;
    *(uint16_u *)&local_d8[8] = v7;
    v15 = ((uint64_t (*)(FD_ANYARGS))sub_1438e24f0)(a1, a2, local_d8);
    *(uint32_u *)local_d8 = 0;
    v16 = (uint8_t)v15 & (uint8_t)v13;
    *(uint32_u *)&local_d8[10] = 0xffffffff;
    *(uint16_u *)&local_d8[14] = 0xffff;
    v17 = local_dc;
    *(uint16_u *)&local_d8[4] = v10;
    *(uint16_u *)&local_d8[6] = v7;
    *(uint16_u *)&local_d8[8] = v17;
    v18 = ((uint64_t (*)(FD_ANYARGS))sub_1438e24f0)(a1, a2, local_d8);
    *(uint32_u *)local_d8 = 0;
    *(uint16_u *)&local_d8[14] = 0xffff;
    *(uint32_u *)&local_d8[10] = 0xffffffff;
    *(uint16_u *)&local_d8[4] = v12;
    *(uint16_u *)&local_d8[6] = v7;
    *(uint16_u *)&local_d8[8] = v10;
    v19 = (uint8_t)((uint64_t)(sub_1438e24f0(a1, a2, local_d8)).reg[0])   & (uint8_t)v18 & v16;
    return v19;
}
