#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1454a5030.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/task/ai_140d898d0.h"
#include "americas/src/sub_story/game/network/network_141909d70.h"
#include "americas/src/sub_story/game/physics/physics_144801bc0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/renderer/renderer_1456f8050.h"

void sub_1454a5030(struct s_1454a5030_0 *a1, struct s_1454a5030_1 *a2)
{
    uint16_t v1, v6;
    uint32_t v2, v3, v5, v7, v10, v11, v14, v17, v32, v33;
    uint64_t v4, v8, v18, v35;
    void *v9, *v12, *v13, *v15;
    float v16, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    struct s_1454a5030_35 *v34;
    struct s_1454a5030_36 *v36;
    struct s_1454a5030_37 *v37;
    uint8_t v38;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[40];

    sub_140004b40(&g_1476499a8);
    v1 = *(uint16_u *)&g_147649992;
    *(ptr_u *)&local_b0[8] = a1;
    *(ptr_u *)&local_b0[16] = a2;
    v2 = a1->f0xc8_32;
    v3 = a2->f0xc8_32;
    if (v1 == 0) {
        sub_1456f8050(&g_147649988, 512, *(uint16_u *)&g_147649990);
    }
    if (*(uint16_u *)&g_1476499a2 == 0) {
        sub_1456f8050(&g_147649998, 512, *(uint16_u *)&g_1476499a0);
    }
    *(uint32_u *)&local_b0[4] = v3;
    *(uint16_u *)&g_147649990 = 0;
    *(uint16_u *)&g_1476499a0 = 0;
    if (v3 == v2 + 1) {
        v4 = 1;
        v5 = 0;
    } else if (v3 == v2 - 1) {
        v4 = 0;
        v5 = 1;
    } else if (v3 != v2 + 512) {
        if (v3 != v2 - 512) {
            sub_144d9dab0(&g_1476499a8); return;
        }
        v4 = 2;
        v5 = 3;
    } else {
        v4 = 3;
        v5 = 2;
    }
    sub_1454a5430(*(uint64_u *)&local_b0[8], v4, &g_147649988);
    sub_1454a5430(*(uint64_u *)&local_b0[16], v5, &g_147649998);
    v6 = *(uint16_u *)&g_147649990;
    if (v6 == 0) {
        sub_144d9dab0(&g_1476499a8); return;
    }
    v7 = *(uint16_u *)&g_1476499a0;
    v8 = 0;
    v9 = *(ptr_u *)&g_147649988;
    v10 = v6;
    v11 = v7;
    for (;;) {
        if ((uint16_t)v7 == 0) {
            v7 = 0;
        } else {
            v12 = *(ptr_u *)&g_147649998;
            v13 = v9 + (v8 << 6);
            v14 = 31 - *(uint32_u *)(v13 + 56);
            v15 = v12 + 56;
            v16 = -1.0f;
            v17 = 0xffffffff;
            v18 = 0;
            do {
                if (*(uint32_u *)v15 != v14) goto continue_b12;
                v19 = *(float_u *)(v15 - 32);
                v20 = *(float_u *)(v15 - 16);
                v21 = *(float_u *)(v13 + 24);
                v22 = *(float_u *)(v13 + 40);
                if (f32_min_x86(v21, v22) > f32_max_x86(v19, v20) + 0.25f) goto continue_b12;
                if (f32_min_x86(v19, v20) > f32_max_x86(v21, v22) + 0.25f) goto continue_b12;
                v23 = *(float_u *)(v13 + 48);
                *(ptr_u *)&local_b0[24] = v12;
                *(ptr_u *)&local_b0[32] = v9;
                *(float_u *)local_b0 = v23;
                v24 = *(float_u *)(v13 + 52);
                local_b4 = as_u32(v24);
                if (v23 > v24) {
                    sub_144e9ec20(local_b0, &local_b4);
                }
                v25 = 128.0f - *(float_u *)(v15 - 8);
                v10 = v10;
                local_b8 = as_u32(v25);
                v26 = 128.0f - *(float_u *)(v15 - 4);
                local_bc = as_u32(v26);
                if (v25 > v26) {
                    sub_144e9ec20(&local_b8, &local_bc);
                    v27 = as_f32(local_bc);
                    v28 = as_f32(local_b8);
                } else {
                    v27 = v26;
                    v28 = v25;
                }
                v29 = *(float_u *)local_b0;
                if (v29 > v27) {
                    v12 = *(ptr_u *)&local_b0[24];
                    v9 = *(ptr_u *)&local_b0[32];
                } else {
                    v30 = as_f32(local_b4);
                    v9 = *(ptr_u *)&local_b0[32];
                    v12 = *(ptr_u *)&local_b0[24];
                    if (!(v28 > v30)) {
                        v31 = f32_min_x86(v30, v27) - f32_max_x86(v29, v28);
                        v17 = v31 > v16 ? (uint32_t)v18 : v17;
                        v16 = f32_max_x86(v31, v16);
                    }
                }
            continue_b12:
                v18 = v18 + 1;
                v15 = v15 + 64;
            } while (v18 < (uint16_t)v11);
            if (v17 == -1) {
                v7 = v11;
            } else {
                v32 = (*(uint32_u *)(*(uint64_u *)v13 + 4) >> 4) & 0xfffff;
                v33 = mulhi_u32(v32, 0x300301);
                v34 = *(ptr_u *)&local_b0[16];
                v35 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_b0[8] + 136) + 16) + (v33 << 4)) + (uint64_t)(v33 * 0xfffffaab + v32) * 12;
                *(uint32_u *)v35 = *(uint32_u *)&local_b0[4];
                v36 = *(ptr_u *)(v12 + ((uint64_t)v17 << 6));
                v37 = (struct s_1454a5030_37 *)v34->f0x98_64;
                v38 = v36->f0x24_8;
                *(uint16_u *)(v35 + 4) = (((uint32_t)(uint64_t)v36 - *(uint32_u *)(v37->f0x10_64 + ((uint32_t)v38 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v37->f0x18_64 + ((uint64_t)v38 << 2));
                v7 = *(uint16_u *)&g_1476499a0;
                v10 = *(uint16_u *)&g_147649990;
                v9 = *(ptr_u *)&g_147649988;
                v11 = v7;
            }
        }
        v8 = v8 + 1;
        if (v8 >= (uint16_t)v10) {
            sub_144d9dab0(&g_1476499a8); return;
        }
    }
}

__regs_t sub_1454a5430(struct s_1454a5430_0 *a1, uint64_t a2, struct s_1454a5430_2 *a3)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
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
    uint64_t r11;
    void *r10;
    uint64_t rax;
    uint128_t xmm0;
    int32_t v1;
    struct s_1454a5430_32 *v2;
    uint64_t v3, v4, v5, v6, v21, v23, v25, v27, v30, v31, v33, v44, v45, v46, v47, v48, v49, v58, v59,
        v66, v67, v74, v75, v76, v81;
    void *v7, *v10, *v14, *v18, *v22, *v28, *v29, *v34, *v35, *v82, *v83;
    uint32_t v8, v9, v11, v16, v17, v19, v26, v32, v77, v78, v80;
    uint16_t v12, v20, v79;
    bool v13;
    uint128_t v15, v24, v36, v38, v40, v42, v50, v52, v54, v56, v61, v64, v69, v72;
    float v37, v39, v41, v43, v51, v53, v55, v57, v60, v62, v63, v65, v68, v70, v71, v73;
    uint32_t local_248;
    uint64_t local_240;
    uint64_t local_238;
    uint32_t local_228;
    uint8_t local_224[60];
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint8_t local_178[16];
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
    v1 = a1->f0xc4_32;
    if (v1 < 1) {
        return __regs(  rax,   xmm0);
    }
    v2 = (struct s_1454a5430_32 *)a1->f0xa0_64;
    *(uint32_u *)&local_224[24] = a2;
    v3 = v2->f0x0_64;
    v4 = v2->f0x10_64;
    v5 = v2->f0x18_64;
    *(uint64_u *)&local_224[12] = v2->f0x8_64;
    *(uint64_u *)&local_224[4] = v5;
    xmm0 = v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 1, 1, 3, 3);
    *(uint128_t *)&local_224[44] = xmm0;
    *(uint128_t *)&local_224[28] = v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 1, 1, 3, 3);
    v6 = (uint32_t)(v1 - 1);
    for (;;) {
        rax = (uint64_t)((uint32_t)v6 % 372) * 44;
        v7 = (void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x98_64 + 16) + (((uint32_t)v6 / 372) << 4)) + rax);
        if ((*(uint8_t *)(v7 + 25) & 8) == 0) {
            return __regs(  rax,   xmm0);
        }
        v8 = a1->f0x10_32;
        v9 = *(uint32_u *)(v7 + 4);
        v10 = *(ptr_u *)(a1->f0x80_64 + 16);
        v11 = v9 >> 4;
        v12 = *(uint16_u *)(*(uint64_u *)(v10 + ((v9 >> 13) & 0x7f0)) + ((uint64_t)(v11 & 0x1fff) << 1));
        v13 = ((uint8_t)v8 & 1) == 0;
        if (v13) {
            v14 = (void *)a1->f0x78_64;
            v15 = *(uint128_t *)(v14 + ((uint32_t)v12 << 4));
        } else {
            v16 = (((uint32_t)v12 >> 1) * 0xc00d) >> 26;
            r11 = v16 << 4;
            r10 = *(ptr_u *)(*(uint64_u *)(a1->f0x70_64 + 16) + r11);
            if (r10 == NULL) {
                v14 = (void *)a1->f0x78_64;
                v15 = *(uint128_t *)(v14 + ((uint32_t)v12 << 4));
            } else {
                v17 = v16 * 0xfffff556;
                v18 = r10 + (uint64_t)(v12 + v17) * 6;
                v14 = (void *)(uint64_t)v17;
                v15 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v18, *(uint16_u *)(v18 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a1 + 96)), *(uint128_u *)a1->f0xe0_64);
            }
        }
        v19 = (v11 & 0xfffff) + 1;
        v20 = *(uint16_u *)(*(uint64_u *)(v10 + (v19 >> 13 << 4)) + ((uint64_t)(v19 & 0x1fff) << 1));
        v21 = (uint32_t)a2;
        if (v13) {
            v22 = (void *)a1->f0x78_64;
            v23 = (uint32_t)v20 << 4;
            v24 = *(uint128_t *)(v22 + v23);
            v25 = *(int32_u *)(g_14674f108 + (v21 << 2)) + (uint64_t)g_14674f108;
            switch (v21) {
            case 0:
                goto L_b19;
            case 1:
                goto L_b22;
            case 2:
                goto L_b16;
            case 3:
                break;
            default:
                __indirect_jump(__undef64(),   v25,   v23,   a2,   a1,   0xfffff556,   a3,   v8,   v22,   v14,   r10,   r11,   g_14674f108,   0xb02c0b03,   v7,   v6);
            }
        } else {
            v26 = (((uint32_t)v20 >> 1) * 0xc00d) >> 26;
            v27 = v26 << 4;
            v28 = *(ptr_u *)(*(uint64_u *)(a1->f0x70_64 + 16) + v27);
            if (v28 == NULL) {
                v29 = (void *)a1->f0x78_64;
                v30 = (uint32_t)v20 << 4;
                v24 = *(uint128_t *)(v29 + v30);
                v31 = *(int32_u *)(g_14674f108 + (v21 << 2)) + (uint64_t)g_14674f108;
                switch (v21) {
                case 0:
                    r10 = (void *)(uint64_t)v26;
                    goto L_b19;
                case 1:
                    r10 = (void *)(uint64_t)v26;
                    goto L_b22;
                case 2:
                    r10 = (void *)(uint64_t)v26;
                    goto L_b16;
                case 3:
                    r10 = (void *)(uint64_t)v26;
                    break;
                default:
                    __indirect_jump(__undef64(),   v31,   v30,   a2,   a1,   0xfffff556,   a3,   v8,   v29,   v27,   v26,   r11,   g_14674f108,   0xb02c0b03,   v7,   v6);
                }
            } else {
                v32 = v26 * 0xfffff556;
                v33 = *(int32_u *)(g_14674f108 + (v21 << 2)) + (uint64_t)g_14674f108;
                v34 = v28 + (uint64_t)(v20 + v32) * 6;
                v35 = (void *)a1->f0xe0_64;
                v24 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v34, *(uint16_u *)(v34 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a1 + 96)), *(uint128_u *)v35);
                switch (v21) {
                case 0:
                    r10 = (void *)(uint64_t)v32;
                    goto L_b19;
                case 1:
                    r10 = (void *)(uint64_t)v32;
                    goto L_b22;
                case 2:
                    r10 = (void *)(uint64_t)v32;
                    goto L_b16;
                case 3:
                    r10 = (void *)(uint64_t)v32;
                    break;
                default:
                    __indirect_jump(__undef64(),   v33,   v35,   a2,   a1,   0xfffff556,   a3,   v8,   v28,   v27,   v32,   r11,   g_14674f108,   0xb02c0b03,   v7,   v6);
                }
            }
        }
        v36 = v_shuffle32x4(v15, v15, 1, 1, 3, 3);
        v37 = as_f32((uint32_t)v36) - *(float_u *)&local_224[44];
        v38 = insert128(v36, as_u32(v37), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        v39 = f32_max_x86(as_f32((uint32_t)v38), v37);
        if (!(0.1f >= v39)) {
            xmm0 = insert128(v38, as_u32(v39), 0, 32);
            goto continue_b14;
        }
        v40 = v_shuffle32x4(v24, v24, 1, 1, 3, 3);
        v41 = as_f32((uint32_t)v40) - *(float_u *)&local_224[44];
        v42 = insert128(v40, as_u32(v41), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        v43 = f32_max_x86(as_f32((uint32_t)v42), v41);
        if (!(0.1f >= v43)) {
            xmm0 = insert128(v42, as_u32(v43), 0, 32);
            goto continue_b14;
        }
        v44 = *(uint64_u *)&local_224[12];
        v45 = *(uint64_u *)&local_224[4];
        *(uint64_u *)local_1c8 = v3;
        *(uint64_u *)local_1b8 = v4;
        local_118 = v24;
        *(uint64_u *)&local_1c8[8] = v44;
        *(uint64_u *)&local_1b8[8] = v45;
        local_148 = v15;
        local_238 = (uint64_t)&local_228;
        local_248 = 3;
        local_240 = (uint64_t)local_224;
        v46 = (uint64_t)&local_148;
        v47 = (uint64_t)&local_118;
        v48 = (uint64_t)local_1c8;
        v49 = (uint64_t)local_1b8;
        goto L_b12;
    L_b16:
        v50 = v_shuffle32x4(v15, v15, 1, 1, 3, 3);
        v51 = as_f32((uint32_t)v50) - *(float_u *)&local_224[28];
        v52 = insert128(v50, as_u32(v51), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        v53 = f32_max_x86(as_f32((uint32_t)v52), v51);
        if (!(0.1f >= v53)) {
            xmm0 = insert128(v52, as_u32(v53), 0, 32);
            goto continue_b14;
        }
        v54 = v_shuffle32x4(v24, v24, 1, 1, 3, 3);
        v55 = as_f32((uint32_t)v54) - *(float_u *)&local_224[28];
        v56 = insert128(v54, as_u32(v55), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        v57 = f32_max_x86(as_f32((uint32_t)v56), v55);
        if (!(0.1f >= v57)) {
            xmm0 = insert128(v56, as_u32(v57), 0, 32);
            goto continue_b14;
        }
        v58 = *(uint64_u *)&local_224[12];
        v59 = *(uint64_u *)&local_224[4];
        *(uint64_u *)local_1e8 = v3;
        *(uint64_u *)local_1d8 = v4;
        local_128 = v24;
        *(uint64_u *)&local_1e8[8] = v58;
        *(uint64_u *)&local_1d8[8] = v59;
        local_138 = v15;
        local_238 = (uint64_t)&local_228;
        local_248 = 2;
        local_240 = (uint64_t)local_224;
        v46 = (uint64_t)&local_138;
        v47 = (uint64_t)&local_128;
        v48 = (uint64_t)local_1e8;
        v49 = (uint64_t)local_1d8;
        goto L_b12;
    L_b22:
        v60 = as_f32((uint32_t)v15) - as_f32((uint32_t)v4);
        v61 = insert128(v15, as_u32(v60), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        v62 = f32_max_x86(as_f32((uint32_t)v61), v60);
        if (!(0.1f >= v62)) {
            xmm0 = insert128(v61, as_u32(v62), 0, 32);
            goto continue_b14;
        }
        v63 = as_f32((uint32_t)v24) - as_f32((uint32_t)v4);
        v64 = insert128(v24, as_u32(v63), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        v65 = f32_max_x86(as_f32((uint32_t)v64), v63);
        if (!(0.1f >= v65)) {
            xmm0 = insert128(v64, as_u32(v65), 0, 32);
            goto continue_b14;
        }
        v66 = *(uint64_u *)&local_224[12];
        v67 = *(uint64_u *)&local_224[4];
        *(uint64_u *)local_188 = v3;
        *(uint64_u *)local_178 = v4;
        local_f8 = v24;
        *(uint64_u *)&local_188[8] = v66;
        *(uint64_u *)&local_178[8] = v67;
        local_168 = v15;
        local_238 = (uint64_t)&local_228;
        local_248 = 1;
        local_240 = (uint64_t)local_224;
        v46 = (uint64_t)&local_168;
        v47 = (uint64_t)&local_f8;
        v48 = (uint64_t)local_188;
        v49 = (uint64_t)local_178;
        goto L_b12;
    L_b19:
        v68 = as_f32((uint32_t)v15) - as_f32((uint32_t)v3);
        v69 = insert128(v15, as_u32(v68), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        v70 = f32_max_x86(as_f32((uint32_t)v69), v68);
        if (!(0.1f >= v70)) {
            xmm0 = insert128(v69, as_u32(v70), 0, 32);
            goto continue_b14;
        }
        v71 = as_f32((uint32_t)v24) - as_f32((uint32_t)v3);
        v72 = insert128(v24, as_u32(v71), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        v73 = f32_max_x86(as_f32((uint32_t)v72), v71);
        if (!(0.1f >= v73)) {
            xmm0 = insert128(v72, as_u32(v73), 0, 32);
            goto continue_b14;
        }
        v74 = *(uint64_u *)&local_224[12];
        v75 = *(uint64_u *)&local_224[4];
        *(uint64_u *)local_1a8 = v3;
        *(uint64_u *)local_198 = v4;
        local_108 = v24;
        *(uint64_u *)&local_1a8[8] = v74;
        *(uint64_u *)&local_198[8] = v75;
        local_158 = v15;
        local_238 = (uint64_t)&local_228;
        local_248 = 0;
        local_240 = (uint64_t)local_224;
        v46 = (uint64_t)&local_158;
        v47 = (uint64_t)&local_108;
        v48 = (uint64_t)local_1a8;
        v49 = (uint64_t)local_198;
    L_b12:
        ((__regs_t (*)(FD_ANYARGS))sub_140c5f390)(v46, v47, v48, v49, local_248, local_240, local_238,   &xmm0,   &v76);
        v77 = local_228;
        v78 = *(uint32_u *)local_224;
        v79 = a3->f0x8_16;
        v80 = a1->f0xc8_32;
        if (v79 == a3->f0xa_16) {
            ((void (*)(FD_ANYARGS))sub_1456f8050)(a3, (uint64_t)v79 + 16, v79,   &xmm0);
            v81 = a3->f0x8_16;
        } else {
            v81 = v79;
        }
        v82 = (void *)a3->f0x0_64;
        a3->f0x8_16 = v81 + 1;
        a2 = *(uint32_u *)&local_224[24];
        v83 = v82 + ((uint32_t)(uint16_t)v81 << 6);
        *(ptr_u *)v83 = v7;
        *(uint32_u *)(v83 + 8) = v6;
        *(uint32_u *)(v83 + 12) = v80;
        *(uint128_t *)(v83 + 16) = v15;
        *(uint128_t *)(v83 + 32) = v24;
        *(uint32_u *)(v83 + 48) = v78;
        *(uint32_u *)(v83 + 52) = v77;
        *(uint32_u *)(v83 + 56) = v76;
        r11 = __clobbered_r11;
        r10 = (void *)__clobbered_r10;
    continue_b14:
        rax = (uint32_t)(v6 - 1);
        if ((uint32_t)v6 + 1 > 1) {
            v6 = rax;
        } else {
            break;
        }
    }
    return __regs(  rax,   xmm0);
}
