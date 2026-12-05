#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14031cc90.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14006bb10.h"
#include "unsorted/14006bbb0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400b2080.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1401dda30.h"
#include "unsorted/14021fda0.h"
#include "unsorted/140229980.h"
#include "unsorted/140253860.h"
#include "unsorted/1402f0510.h"
#include "unsorted/14031e9d0.h"
#include "unsorted/14075f820.h"
#include "unsorted/140d5aec0.h"
#include "unsorted/142673c90.h"
#include "unsorted/143aea900.h"
#include "unsorted/1448521b0.h"
#include "unsorted/144d9fbe0.h"
#include "unsorted/144dad4b0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e52950.h"
#include "unsorted/144e52970.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e68450.h"
#include "unsorted/144ea6020.h"
#include "unsorted/144ebf5b0.h"
#include "unsorted/144ebf600.h"
#include "unsorted/144ebf770.h"
#include "unsorted/144ebf810.h"
#include "unsorted/144ec0f30.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144f1bb50.h"
#include "unsorted/144fc44c0.h"
#include "unsorted/1450021f0.h"
#include "unsorted/1450517b0.h"
#include "unsorted/145069f10.h"
#include "unsorted/1450c1db0.h"
#include "unsorted/1450de3c0.h"
#include "unsorted/145109ec0.h"
#include "unsorted/1451ae730.h"
#include "unsorted/1451d8380.h"
#include "unsorted/1451d8780.h"
#include "unsorted/1451d8810.h"
#include "unsorted/145213d30.h"
#include "unsorted/1453f62a0.h"

int8_t sub_14031cc90(void)
{
    sub_14031cca0();
    return 1;
}

void sub_14031cca0(void)
{
    uint8_t local_9;

    if (*(uint8_t *)&g_14aa31c54 == 1) {
        sub_144e52970(&local_9, 0);
        sub_14031ccd0();
        sub_144e52950(local_9);
    }
    return;
}

void sub_14031ccd0(void)
{
    uint8_t v1;
    uint64_t v2;
    uint128_t v3, v4, v5;
    float v6, v7;

    if (*(uint8_t *)&g_149e58138 != 0) {
        return;
    }
    v1 = *(uint8_t *)&g_14ab75f2c;
    *(uint32_u *)&g_149edd9a8 = 0;
    if (v1 != 255) {
        v2 = sub_144ea6020(v1);
        if (v2 != 0) {
            v3 = *(uint128_t *)(v2 + 656);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
            v7 = as_f32(rsqrtss(as_u32(v6)));
            *(uint32_u *)&g_149edd9a8 = (uint32_t)-(int32_t)(1.1754944e-38f <= v6) & as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6);
        }
    }
    sub_14031d440();
    sub_14031de30();
    sub_14031d1e0();
    sub_14031cee0();
    sub_14031cdc0();
    sub_1451d8380();
    if (*(uint8_t *)&g_149e56d90 == 0) {
        *(uint128_t *)&g_149ed88f0 = *(uint128_t *)&g_149ed88e0;
        memcpy(&g_149edcd90, &g_149edc1e0, 2992);
    }
    sub_14031cde0(); return;
}

float sub_14031cdc0(void)
{
    float v1;

    v1 = f32_min_x86(*(float_u *)&g_149edd9a4, 1.0f);
    *(float_u *)&g_149edd9a4 = v1;
    return v1;
}

void sub_14031cde0(void)
{
    int8_t v1;
    struct s_144daf0b0_0 *v2;
    uint128_t v3;
    struct s_14031cde0_32 *v4;
    uint32_t v5;
    uint32_t local_3c;
    uint8_t local_38[16];
    uint128_t local_28;

    if (*(uint32_u *)&g_149edd970 != 1) {
        return;
    }
    if (!(as_f32((uint32_t)sub_14510df80()) > 0.0f)) {
        return;
    }
    v1 = *(uint8_t *)&g_14ab75f2d;
    if (v1 < 0) {
        return;
    }
    v2 = (struct s_144daf0b0_0 *)sub_144ea6020((uint8_t)v1);
    if (v2 == NULL) {
        return;
    }
    sub_144daf0b0(v2, local_38);
    v3 = *(uint128_t *)local_38;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
        return;
    }
    *(uint8_t *)&g_149e56d90 = 1;
    *(uint32_u *)&g_149edd970 = 2;
    *(uint32_u *)local_38 = 0xffffffff;
    local_28 = v3;
    v4 = (struct s_14031cde0_32 *)sub_140221a40(&local_28, local_38, 1);
    if (v4 != NULL) {
        v5 = *(uint32_u *)local_38;
        if (v5 - 1 <= 29) {
            sub_145051b80(&local_3c, v4->f0x188_64, v5);
            *(uint32_u *)&g_149edd944 = local_3c;
            *(uint32_u *)&g_149edd96c = v5;
            sub_1402538c0(v4, v5, &g_149edd950, &g_149edd960);
            return;
        }
    }
    *(uint32_u *)&g_149edd96c = 0;
    return;
}

void sub_14031cee0(void)
{
    struct s_14031cee0_32 *v1;
    uint128_t v2, v9, v10, v13, v15, v16;
    uint64_t v3;
    uint8_t v4;
    bool v5;
    float v6, v7, v8, v11, v12;
    uint32_t v14;
    uint8_t local_89;
    uint64_t local_88;
    uint32_t local_7c;

    local_7c = 0;
    local_89 = 0;
    local_88 = 0;
    if ((uint8_t)sub_14031d0b0(&local_7c, &local_89, &local_88) != 0) {
        if (local_89 != 0) {
            v1 = (struct s_14031cee0_32 *)local_88;
        } else {
            v1 = *(ptr_u *)&g_14ab760c8;
        }
        if (v1 == NULL) {
            v2 = 0;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_14031d140)(sub_14506c3d0(v1->f0x9c_32),   &v2);
        }
    } else {
        v2 = 0;
    }
    v3 = sub_1450c5b80(0, 0);
    v4 = *(uint8_t *)&g_14aab85a4;
    v5 = (uint8_t)v3 != 0;
    if (v5 || (v4 & 1) != 0) {
        v6 = *(float_u *)&g_14aab8580;
        v7 = f32_min_x86(1.0f, as_f32((uint32_t)sub_1450c5df0(0, &g_149edc1e0)));
        v8 = f32_min_x86(v7, as_f32((uint32_t)sub_1450c5df0(1, &g_149edc1e0)));
        v9 = sub_1450c5df0(2, &g_149edc1e0);
        v10 = sub_1450c5df0(3, &g_149edc1e0);
        if ((v4 & 1) != 0) {
            v11 = v6;
        } else {
            v11 = 1.0f;
        }
        if (!v5) {
            v11 = v6;
        }
        v12 = f32_min_x86(f32_min_x86(v8, as_f32((uint32_t)v9)), as_f32((uint32_t)v10));
    } else {
        v11 = 0.0f;
        v12 = 0.0f;
    }
    v13 = sub_1450c5f70();
    v14 = *(uint32_u *)&g_14abbef40;
    ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(&g_149edcc6c, insert128(v2, as_u32(f32_max_x86(f32_max_x86(as_f32((uint32_t)v2), v11), as_f32((uint32_t)v13))), 0, 32), v14,   &v15);
    *(uint32_u *)&g_149edcc60 = v15;
    ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(&g_149edcc7c, v2, v14,   &v16);
    *(uint32_u *)&g_149edcc64 = v16;
    *(float_u *)&g_149edcc68 = v12;
    return;
}

int32_t sub_14031d0b0(void *a1, void *a2, void *a3)
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;
    struct s_14031d0b0_32 *v4;
    struct s_14031d0b0_33 *v5;

    v1 = *(uint8_t *)&g_14aac19cd;
    v2 = (rbx & 0xffffffffffffff00) | v1;
    if (a1 != NULL) {
        *(uint32_u *)a1 = *(uint32_u *)&g_14aac19c4;
    }
    if (a2 == NULL) {
        return v2;
    }
    if (v1 != 0) {
        if (*(uint8_t *)&g_14aac19cc != 1) {
            return v2;
        }
        v3 = sub_142673c90();
    } else {
        v4 = *(ptr_u *)&g_14ab56e38;
        if (v4 == NULL) {
            return v2;
        }
        v5 = (struct s_14031d0b0_33 *)sub_144e63d10(v4->f0x9c_32);
        if (v5 == NULL) {
            return v2;
        }
        v3 = sub_1450021f0(v5->f0x234_32, v5->f0xb30_32);
    }
    if (v3 != 0) {
        *(uint8_t *)a2 = 1;
        *(uint64_u *)a3 = v3;
        v2 = (rbx & 0xffffffffffffff00) | 1;
    }
    return v2;
}

__regs_t sub_14031d140(struct s_14031d140_0 *a1)
{
    uint64_t rax;
    uint128_t v1, v3;
    struct s_14031d140_32 *v2;
    float v4;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_14031d140_32 *)a1->f0xb0_64;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            rax = sub_144ebf600(v2, 0);
            if ((uint8_t)rax == 0) {
                v1 = 0;
            } else {
                sub_14031d1c0(v2->f0x9c_32);
                ((float (*)(FD_ANYARGS))sub_14031e7d0)(v2,   &rax,   &v3);
                v4 = 1.0f - f32_max_x86(0.0f, as_f32((uint32_t)v3));
                v1 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32);
            }
        }
    }
    return __regs(  rax,   v1);
}

void sub_14031d1c0(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_14506c3d0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_144ec03b0(v1); return;
}

void sub_14031d1e0(void)
{
    struct s_14031d1e0_32 *v1;
    struct s_1451ae730_0 *v2;
    void *v3, *v4;
    uint128_t v5, v10, v11, v13, v17, v18, v20;
    float v6, v7, v19;
    uint32_t v8, v9, v12, v16;
    uint64_t v14, v15;
    uint8_t local_4c8[36];
    uint32_t local_4a4;
    uint8_t local_4a0[4];
    uint32_t local_49c;
    uint128_t local_498;
    uint128_t local_488;
    uint8_t local_478[8];

    *(uint128_u *)&g_149edccfc = 0;
    v1 = (struct s_14031d1e0_32 *)sub_145110770();
    if (v1 == NULL) {
        v2 = *(ptr_u *)&g_14ab56e38;
        if (v2 == NULL) {
            return;
        }
        v1 = (struct s_14031d1e0_32 *)sub_1451ae730(v2, __noarg, __noarg, __noarg);
        if (v1 == NULL) {
            return;
        }
    }
    if ((uint8_t)sub_144ebf600(v1, 1) == 0) {
        return;
    }
    v3 = (void *)sub_14506c3d0(v1->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_1453f62a0(*(uint8_t *)(v3 + 288)) == 0 || (*(uint8_t *)(v3 + 1664) & 0x20) != 0) {
        return;
    }
    v4 = *(ptr_u *)&g_14ab56e38;
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint128_t *)(v4 + 112);
    *(uint64_u *)local_478 = 32;
    local_49c = 0;
    *(uint64_u *)&g_149edccfc = 0x3f8000003f800000;
    *(uint64_u *)((void *)&g_149edccfc + 8) = 0x3f8000003f800000;
    sub_144ebf810(v1, local_478, &local_49c);
    local_4a4 = 0;
    sub_144ebf5b0(v3, &local_4a4, local_4a0);
    if (local_49c == 0) {
        v6 = 0.0f;
    } else {
        v6 = 1.0f - as_f32(local_4a4);
    }
    v7 = f32_min_x86(v6, *(float_u *)(g_149e56e84 + ((uint64_t)*(uint8_t *)&g_149e56e90 << 2)));
    if ((uint8_t)sub_144e68450(v1->f0x20_64) != 0) {
        v8 = v1->f0x9c_32;
        v9 = (uint32_t)sub_144ebf770(v8, 1) - 1;
        if (v9 <= 5) {
            switch ((uint64_t)v9) {
            case 0: case 2:
                ((void (*)(FD_ANYARGS))sub_144e40610)(v8,   &v10);
                v11 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v10));
                *(uint128_u *)&g_149edccfc = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
                break;
            case 1: case 5:
                *(uint128_u *)&g_149edccfc = 0;
                return;
            case 3: case 4:
                break;
            default:
                __unreachable();
            }
        }
    }
    v12 = *(uint32_u *)&local_478[4];
    if (v12 != 0) {
        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v14 = 0;
        for (;;) {
            v15 = (uint64_t)local_4c8 + v14;
            v16 = *(uint32_u *)(v15 + 116);
            v17 = *(uint128_t *)(v15 + 96);
            local_498 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v5);
            local_488 = v17;
            sub_1448521b0(&local_488, &local_498, v16);
            v14 = v14 + 32;
            if ((uint64_t)v12 << 5 == v14) break;
        }
    }
    if ((*(uint8_t *)&g_14ab75da9 & 0x40) != 0) {
        ((void (*)(FD_ANYARGS))sub_14006bbb0)(  &v18);
        v19 = as_f32((uint32_t)v18);
    } else {
        v19 = 1.0f;
    }
    v20 = (uint128_t)as_u32(v19 * v7);
    *(uint128_u *)&g_149edccfc = v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)&g_149edccfc);
    return;
}

void sub_14031d440(void)
{
    uint8_t v1;
    bool v2;
    struct s_14031dd60_0 *v3;
    void *v4;
    struct s_14031d440_32 *v5;
    uint128_t v6, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82;
    struct s_14031d440_33 *v7;
    float v8;
    v256_t v9, v10, v11, v12, v13, v24, v25, v26;
    uint32_t v27;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[32];
    uint8_t local_1a8[32];
    uint8_t local_188[32];
    uint8_t local_168[32];
    uint8_t local_148[128];
    uint128_t local_c8;

    v1 = *(uint8_t *)&g_149e56d90;
    *(uint32_u *)&g_146d82708 = 0x4cbebc20;
    *(uint32_u *)&g_146d8270c = 0x4cbebc20;
    v2 = v1 != 0;
    if (v2) {
        v3 = (struct s_14031dd60_0 *)sub_14025b420(*(uint32_u *)&g_149edd944);
        v4 = (void *)&g_149edd950;
    } else {
        v5 = *(ptr_u *)&g_14aab84f8;
        if (v5 == NULL) goto L_14031d4d2;
        v3 = (struct s_14031dd60_0 *)v5->f0xc8_64;
        v4 = (void *)&g_14aab8500;
    }
    if (v3 != NULL && *(uint64_u *)v4 != 0) {
        *(v256_u *)local_148 = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
        *(v256_u *)&local_148[32] = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
        *(v256_u *)&local_148[64] = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
        *(v256_u *)&local_148[96] = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
        v6 = *(uint128_t *)&g_149ed88e0;
        v7 = *(ptr_u *)(v2 ? (uint64_t)&g_149edd960 : (uint64_t)&g_14aab8508);
        if (v7 == NULL) {
            v8 = 1.0f;
        } else {
            v8 = 1.0f - v7->f0x40_f32;
        }
        local_c8 = v6;
        sub_14031dd60(v3, &local_c8, local_148);
        v9 = v_shuffle32x8(zext256_32(as_u32(v8)), zext256_32(as_u32(v8)), 0, 0, 0, 0, 0, 0, 0, 0);
        v10 = v_fmul32x8(v9, *(v256_u *)&local_148[32]);
        v11 = v_fmul32x8(v9, *(v256_u *)&local_148[64]);
        v12 = v_fmul32x8(v9, *(v256_u *)local_148);
        v13 = v_fmul32x8(v9, *(v256_u *)&local_148[96]);
        *(v256_u *)&local_148[96] = v13;
        local_2a8 = v_shuffle64x2(trunc128_256(v10), trunc128_256(v10), 1, 2);
        local_298 = v_shuffle32x4(trunc128_256(v10), trunc128_256(v10), 3, 3, 7, 7);
        *(v256_u *)local_1c8 = v10;
        local_288 = v_shuffle32x4(extract128_256(v10, 128), extract128_256(v10, 128), 1, 1, 3, 3);
        local_278 = v_shuffle64x2(extract128_256(v10, 128), extract128_256(v10, 128), 1, 2);
        local_268 = v_shuffle32x4(extract128_256(v10, 128), extract128_256(v10, 128), 3, 3, 7, 7);
        local_258 = v_shuffle32x4(trunc128_256(v11), trunc128_256(v11), 1, 1, 3, 3);
        local_248 = v_shuffle64x2(trunc128_256(v11), trunc128_256(v11), 1, 2);
        local_238 = v_shuffle32x4(trunc128_256(v11), trunc128_256(v11), 3, 3, 7, 7);
        *(v256_u *)local_1a8 = v11;
        local_218 = v_shuffle32x4(extract128_256(v11, 128), extract128_256(v11, 128), 1, 1, 3, 3);
        local_208 = v_shuffle64x2(extract128_256(v11, 128), extract128_256(v11, 128), 1, 2);
        local_228 = extract128_256(v11, 128);
        local_1f8 = v_shuffle32x4(extract128_256(v11, 128), extract128_256(v11, 128), 3, 3, 7, 7);
        local_1e8 = v_shuffle32x4(trunc128_256(v13), trunc128_256(v13), 1, 1, 3, 3);
        local_1d8 = v_shuffle64x2(trunc128_256(v13), trunc128_256(v13), 1, 2);
        *(v256_u *)local_168 = v13;
        *(v256_u *)local_188 = zext256_128(v_shuffle32x4(trunc128_256(v13), trunc128_256(v13), 3, 3, 7, 7));
        v14 = trunc128_256(v12);
        v15 = v_shuffle32x4(trunc128_256(v12), trunc128_256(v12), 1, 1, 3, 3);
        v16 = v_shuffle64x2(trunc128_256(v12), trunc128_256(v12), 1, 2);
        v17 = v_shuffle32x4(trunc128_256(v12), trunc128_256(v12), 3, 3, 7, 7);
        v18 = extract128_256(v12, 128);
        v19 = v_shuffle32x4(extract128_256(v12, 128), extract128_256(v12, 128), 1, 1, 3, 3);
        v20 = v_shuffle64x2(extract128_256(v12, 128), extract128_256(v12, 128), 1, 2);
        v21 = v_shuffle32x4(extract128_256(v12, 128), extract128_256(v12, 128), 3, 3, 7, 7);
        v22 = v_shuffle32x4(trunc128_256(v10), trunc128_256(v10), 1, 1, 3, 3);
        v23 = extract128_256(v10, 128);
        goto L_b4;
    }
L_14031d4d2:
    if (*(uint8_t *)&g_14aab85a4 != 0) {
        v24 = zext256_32(*(uint32_u *)&g_14aab8580);
        v25 = v_shuffle32x8(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0);
        *(uint32_u *)&g_146d82708 = 0x42c80000;
        *(uint32_u *)&g_146d8270c = 0x42c80000;
        *(v256_u *)&local_148[88] = v25;
        *(uint32_u *)&local_148[120] = trunc32_256(v25);
        local_1d8 = trunc128_256(v25);
        local_1e8 = trunc128_256(v25);
        *(uint32_u *)&local_148[124] = trunc32_256(v25);
        v26 = zext256_128(trunc128_256(v25));
        *(v256_u *)local_168 = v26;
        local_1f8 = trunc128_256(v25);
        local_208 = trunc128_256(v25);
        local_218 = trunc128_256(v25);
        local_228 = trunc128_256(v25);
        local_238 = trunc128_256(v25);
        local_248 = trunc128_256(v25);
        local_258 = trunc128_256(v25);
        *(v256_u *)local_1a8 = v26;
        local_268 = trunc128_256(v25);
        local_278 = trunc128_256(v25);
        local_288 = trunc128_256(v25);
        local_298 = trunc128_256(v25);
        local_2a8 = trunc128_256(v25);
        *(v256_u *)local_1c8 = v26;
        *(v256_u *)local_188 = v25;
        v14 = trunc128_256(v25);
        v15 = trunc128_256(v25);
        v16 = trunc128_256(v25);
        v17 = trunc128_256(v25);
        v18 = trunc128_256(v25);
        v19 = trunc128_256(v25);
        v20 = trunc128_256(v25);
        v21 = trunc128_256(v25);
        v22 = trunc128_256(v25);
        v23 = trunc128_256(v25);
    } else {
        *(v256_u *)&local_148[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_148 = v256(0, 0, 0, 0);
        *(uint32_u *)&g_146d82708 = 0;
        *(uint32_u *)&g_146d8270c = 0;
        *(v256_u *)local_188 = v256(0, 0, 0, 0);
        local_1d8 = 0;
        local_1e8 = 0;
        *(v256_u *)local_168 = v256(0, 0, 0, 0);
        local_1f8 = 0;
        local_208 = 0;
        local_218 = 0;
        local_228 = 0;
        local_238 = 0;
        local_248 = 0;
        local_258 = 0;
        *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
        local_268 = 0;
        local_278 = 0;
        local_288 = 0;
        local_298 = 0;
        local_2a8 = 0;
        *(v256_u *)local_1c8 = v256(0, 0, 0, 0);
        v14 = 0;
        v15 = 0;
        v16 = 0;
        v17 = 0;
        v18 = 0;
        v19 = 0;
        v20 = 0;
        v21 = 0;
        v22 = 0;
        v23 = 0;
    }
L_b4:
    v27 = *(uint32_u *)&g_14abbef4c;
    ((void (*)(FD_ANYARGS))sub_1450c2a90)(&g_149edca60, v14, v27,   &v28);
    *(uint32_u *)&g_149edc9e0 = v28;
    ((void (*)(FD_ANYARGS))sub_1450c2a90)(&g_149edca70, v15, v27,   &v29);
    *(uint32_u *)&g_149edc9e4 = v29;
    ((void (*)(FD_ANYARGS))sub_1450c2a90)(&g_149edca80, v16, v27,   &v30);
    *(uint32_u *)&g_149edc9e8 = v30;
    ((void (*)(FD_ANYARGS))sub_1450c2a90)(&g_149edca90, v17, v27,   &v31);
    *(uint32_u *)&g_149edc9ec = v31;
    ((void (*)(FD_ANYARGS))sub_1450c2a90)(&g_149edcaa0, v18, v27,   &v32);
    *(uint32_u *)&g_149edc9f0 = v32;
    ((void (*)(FD_ANYARGS))sub_1450c2a90)(&g_149edcab0, v19, v27,   &v33);
    *(uint32_u *)&g_149edc9f4 = v33;
    ((void (*)(FD_ANYARGS))sub_1450c2a90)(&g_149edcac0, v20, v27,   &v34);
    *(uint32_u *)&g_149edc9f8 = v34;
    ((void (*)(FD_ANYARGS))sub_1450c2a90)(&g_149edcad0, v21, v27,   &v35);
    v36 = trunc128_256(*(v256_u *)local_1c8);
    *(uint32_u *)&g_149edc9fc = v35;
    ((void (*)(FD_ANYARGS))sub_1450c2a90)(&g_149edcae0, v36, v27,   &v37);
    *(uint32_u *)&g_149edca00 = v37;
    ((void (*)(FD_ANYARGS))sub_1450c2a90)(&g_149edcaf0, v22, v27,   &v38);
    v39 = local_2a8;
    *(uint32_u *)&g_149edca04 = v38;
    ((void (*)(FD_ANYARGS))sub_1450c2a90)(&g_149edcb00, v39, v27,   &v40);
    v41 = local_298;
    *(uint32_u *)&g_149edca08 = v40;
    ((void (*)(FD_ANYARGS))sub_1450c2a90)(&g_149edcb10, v41, v27,   &v42);
    *(uint32_u *)&g_149edca0c = v42;
    ((void (*)(FD_ANYARGS))sub_1450c2a90)(&g_149edcb20, v23, v27,   &v43);
    v44 = local_288;
    *(uint32_u *)&g_149edca10 = v43;
    ((void (*)(FD_ANYARGS))sub_1450c2a90)(&g_149edcb30, v44, v27,   &v45);
    v46 = local_278;
    *(uint32_u *)&g_149edca14 = v45;
    ((void (*)(FD_ANYARGS))sub_1450c2a90)(&g_149edcb40, v46, v27,   &v47);
    v48 = local_268;
    *(uint32_u *)&g_149edca18 = v47;
    ((void (*)(FD_ANYARGS))sub_1450c2a90)(&g_149edcb50, v48, v27,   &v49);
    v50 = trunc128_256(*(v256_u *)local_1a8);
    *(uint32_u *)&g_149edca1c = v49;
    ((void (*)(FD_ANYARGS))sub_1450c2a90)(&g_149edcb60, v50, v27,   &v51);
    v52 = local_258;
    *(uint32_u *)&g_149edca20 = v51;
    ((void (*)(FD_ANYARGS))sub_1450c2a90)(&g_149edcb70, v52, v27,   &v53);
    v54 = local_248;
    *(uint32_u *)&g_149edca24 = v53;
    ((void (*)(FD_ANYARGS))sub_1450c2a90)(&g_149edcb80, v54, v27,   &v55);
    v56 = local_238;
    *(uint32_u *)&g_149edca28 = v55;
    ((void (*)(FD_ANYARGS))sub_1450c2a90)(&g_149edcb90, v56, v27,   &v57);
    v58 = local_228;
    *(uint32_u *)&g_149edca2c = v57;
    ((void (*)(FD_ANYARGS))sub_1450c2a90)(&g_149edcba0, v58, v27,   &v59);
    v60 = local_218;
    *(uint32_u *)&g_149edca30 = v59;
    ((void (*)(FD_ANYARGS))sub_1450c2a90)(&g_149edcbb0, v60, v27,   &v61);
    v62 = local_208;
    *(uint32_u *)&g_149edca34 = v61;
    ((void (*)(FD_ANYARGS))sub_1450c2a90)(&g_149edcbc0, v62, v27,   &v63);
    v64 = local_1f8;
    *(uint32_u *)&g_149edca38 = v63;
    ((void (*)(FD_ANYARGS))sub_1450c2a90)(&g_149edcbd0, v64, v27,   &v65);
    v66 = trunc128_256(*(v256_u *)local_168);
    *(uint32_u *)&g_149edca3c = v65;
    ((void (*)(FD_ANYARGS))sub_1450c2a90)(&g_149edcbe0, v66, v27,   &v67);
    v68 = local_1e8;
    *(uint32_u *)&g_149edca40 = v67;
    ((void (*)(FD_ANYARGS))sub_1450c2a90)(&g_149edcbf0, v68, v27,   &v69);
    v70 = local_1d8;
    *(uint32_u *)&g_149edca44 = v69;
    ((void (*)(FD_ANYARGS))sub_1450c2a90)(&g_149edcc00, v70, v27,   &v71);
    v72 = trunc128_256(*(v256_u *)local_188);
    *(uint32_u *)&g_149edca48 = v71;
    ((void (*)(FD_ANYARGS))sub_1450c2a90)(&g_149edcc10, v72, v27,   &v73);
    v74 = *(uint32_u *)&local_148[112];
    *(uint32_u *)&g_149edca4c = v73;
    ((void (*)(FD_ANYARGS))sub_1450c2a90)(&g_149edcc20, v74, v27,   &v75);
    v76 = *(uint32_u *)&local_148[116];
    *(uint32_u *)&g_149edca50 = v75;
    ((void (*)(FD_ANYARGS))sub_1450c2a90)(&g_149edcc30, v76, v27,   &v77);
    v78 = *(uint32_u *)&local_148[120];
    *(uint32_u *)&g_149edca54 = v77;
    ((void (*)(FD_ANYARGS))sub_1450c2a90)(&g_149edcc40, v78, v27,   &v79);
    v80 = *(uint32_u *)&local_148[124];
    *(uint32_u *)&g_149edca58 = v79;
    ((void (*)(FD_ANYARGS))sub_1450c2a90)(&g_149edcc50, v80, v27,   &v81);
    v82 = *(uint32_u *)&g_146d82708;
    *(uint32_u *)&g_149edca5c = v81;
    sub_145213d30(0x8ab40bfd, v82, 0);
    sub_145213d30(0x722048e0, *(uint32_u *)&g_146d8270c, 0); return;
}

void sub_14031dd60(struct s_14031dd60_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4;
    bool v2;
    uint32_t v3;
    struct s_14075f820_3 *v5;
    uint128_t local_38;
    uint128_t local_28;

    if ((a1->f0x3fc_8 & 4) != 0) {
        if (a1->f0x188_64 != 0) {
            v1 = a1->f0x20_64;
            if (v1 != 0) {
                v2 = *(uint8_t *)&g_149e56d90 != 0;
                v3 = *(uint32_u *)(v2 ? (uint64_t)&g_149edd96c : (uint64_t)&g_14aab8594);
                v4 = *(uint64_u *)(v2 ? (uint64_t)&g_149edd950 : (uint64_t)&g_14aab8500);
                v5 = *(ptr_u *)(v2 ? (uint64_t)&g_149edd960 : (uint64_t)&g_14aab8508);
                local_28 = *(uint128_t *)a2;
                local_38 = *(uint128_t *)a2;
                sub_14075f820(v3, a1, v4, v5, v1, &local_38, &local_28, a3, 1, 1);
            }
        }
    }
    return;
}

void sub_14031de30(void)
{
    uint128_t v1, v18, v20, v22, v24, v26, v28, v30, v33, v35, v37, v39, v41, v44, v46, v49, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v62, v68, v69, v73, v74, v77, v78, v81, v82, v85, v86,
        v89, v91, v92, v93, v94, v95, v96, v97, v98, v99, v101, v102, v104, v105, v106, v107, v108, v109,
        v110, v111, v115, v116;
    int32_t v2, v3, v45, v71, v75, v79, v83, v87;
    uint64_t v4, v7, v8, v9, v10, v11, v14, v17, v19, v21, v23, v25, v27, v29, v32, v34, v36, v38, v40,
        v43, v70, v114, v117;
    uint32_t v5, v12, v31, v42, v72, v76, v80, v84, v88, v103, v113;
    float v6, v47, v48, v50, v61, v63, v64, v67, v90, v100;
    void *v13, *v15, *v16, *v65, *v66;
    struct s_1450de3c0_0 *v112;
    uint8_t local_140[8];
    uint8_t local_138[8];
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;

    local_ec = 0;
    local_f0 = 0;
    sub_144fc44c0(&local_ec, &local_f0, 4);
    v1 = sub_1450c5f70();
    v2 = local_ec;
    v3 = local_f0;
    if (v2 >= v3) {
        return;
    }
    v4 = *(uint8_t *)&g_149e56df0;
    v5 = *(uint32_u *)&g_14abbef40;
    local_124 = v1;
    v6 = *(float_u *)(g_149e56de4 + (v4 << 2));
    local_128 = v5;
    local_110 = ((int64_t)v2 << 2) + (uint64_t)&g_149edcc8c;
    v7 = (int64_t)v2 << 5;
    local_108 = (uint32_t)(v2 << 2);
    v8 = v7 + (uint64_t)g_149ed88d0;
    local_118 = v7 + (uint64_t)&g_149edcd0c;
    local_100 = v8;
    local_12c = as_u32(v6);
    local_130 = as_u32(1.0f / v6);
    v9 = (uint32_t)(((uint64_t)(uint32_t)(v2 * 3) << 2) + 54);
    v10 = v3 - (int64_t)v2;
    v11 = 0;
    v12 = v5;
    v13 = (void *)&g_149edcc9c + ((int64_t)v2 << 4);
    v14 = (uint32_t)v2;
    do {
        local_f8 = v10;
        v15 = (void *)(v8 + (v11 << 3));
        v16 = v15 + 0x444c;
        *(uint128_u *)v16 = 0;
        v17 = (int64_t)(int32_t)(v9 - 12) * 715827883;
        ((void (*)(FD_ANYARGS))sub_1451d8780)(4, (uint32_t)(v9 + ((uint32_t)(v17 >> 35) + (uint32_t)(v17 >> 63)) * 0xffffffd0 - 12),   &v18);
        *(uint32_u *)local_138 = v18;
        v19 = (int64_t)(int32_t)(v9 - 11) * 715827883;
        ((void (*)(FD_ANYARGS))sub_1451d8780)(4, (uint32_t)(v9 + ((uint32_t)(v19 >> 35) + (uint32_t)(v19 >> 63)) * 0xffffffd0 - 11),   &v20);
        *(uint32_u *)local_140 = v20;
        v21 = (int64_t)(int32_t)(v9 - 10) * 715827883;
        ((void (*)(FD_ANYARGS))sub_1451d8780)(4, (uint32_t)(v9 + ((uint32_t)(v21 >> 35) + (uint32_t)(v21 >> 63)) * 0xffffffd0 - 10),   &v22);
        local_11c = v22;
        v23 = (int64_t)(int32_t)(v9 - 9) * 715827883;
        ((void (*)(FD_ANYARGS))sub_1451d8780)(4, (uint32_t)(v9 + ((uint32_t)(v23 >> 35) + (uint32_t)(v23 >> 63)) * 0xffffffd0 - 9),   &v24);
        local_120 = v24;
        v25 = (int64_t)(int32_t)(v9 - 8) * 715827883;
        ((void (*)(FD_ANYARGS))sub_1451d8780)(4, (uint32_t)(v9 + ((uint32_t)(v25 >> 35) + (uint32_t)(v25 >> 63)) * 0xffffffd0 - 8),   &v26);
        v27 = (int64_t)(int32_t)(v9 - 7) * 715827883;
        ((void (*)(FD_ANYARGS))sub_1451d8780)(4, (uint32_t)(v9 + ((uint32_t)(v27 >> 35) + (uint32_t)(v27 >> 63)) * 0xffffffd0 - 7),   &v28);
        v29 = (int64_t)(int32_t)(v9 - 6) * 715827883;
        ((void (*)(FD_ANYARGS))sub_1451d8780)(4, (uint32_t)(v9 + ((uint32_t)(v29 >> 35) + (uint32_t)(v29 >> 63)) * 0xffffffd0 - 6),   &v30);
        v31 = (uint32_t)(as_f32((uint32_t)v18) >= 0.0f) + 1 - !(as_f32((uint32_t)v20) >= 0.0f) + 1 - !(as_f32((uint32_t)v22) >= 0.0f) + 1 - !(as_f32((uint32_t)v24) >= 0.0f) + 1 - !(as_f32((uint32_t)v26) >= 0.0f) + 1 - !(as_f32((uint32_t)v28) >= 0.0f) + 1;
        v32 = (int64_t)(int32_t)(v9 - 5) * 715827883;
        ((void (*)(FD_ANYARGS))sub_1451d8780)(4, (uint32_t)(v9 + ((uint32_t)(v32 >> 35) + (uint32_t)(v32 >> 63)) * 0xffffffd0 - 5),   &v33);
        v34 = (int64_t)(int32_t)(v9 - 4) * 715827883;
        ((void (*)(FD_ANYARGS))sub_1451d8780)(4, (uint32_t)(v9 + ((uint32_t)(v34 >> 35) + (uint32_t)(v34 >> 63)) * 0xffffffd0 - 4),   &v35);
        v36 = (int64_t)(int32_t)(v9 - 3) * 715827883;
        ((void (*)(FD_ANYARGS))sub_1451d8780)(4, (uint32_t)(v9 + ((uint32_t)(v36 >> 35) + (uint32_t)(v36 >> 63)) * 0xffffffd0 - 3),   &v37);
        v38 = (int64_t)(int32_t)(v9 - 2) * 715827883;
        ((void (*)(FD_ANYARGS))sub_1451d8780)(4, (uint32_t)(v9 + ((uint32_t)(v38 >> 35) + (uint32_t)(v38 >> 63)) * 0xffffffd0 - 2),   &v39);
        v40 = (int64_t)(int32_t)(v9 - 1) * 715827883;
        ((void (*)(FD_ANYARGS))sub_1451d8780)(4, (uint32_t)(v9 + ((uint32_t)(v40 >> 35) + (uint32_t)(v40 >> 63)) * 0xffffffd0 - 1),   &v41);
        v42 = v31 - !(as_f32((uint32_t)v30) >= 0.0f) + 1 - !(as_f32((uint32_t)v33) >= 0.0f) + 1 - !(as_f32((uint32_t)v35) >= 0.0f) + 1 - !(as_f32((uint32_t)v37) >= 0.0f) + 1 - !(as_f32((uint32_t)v39) >= 0.0f) + 1 - !(as_f32((uint32_t)v41) >= 0.0f);
        v43 = (int64_t)(int32_t)v9 * 715827883;
        ((void (*)(FD_ANYARGS))sub_1451d8780)(4, (uint32_t)v9 - ((uint32_t)(v43 >> 35) + (uint32_t)(v43 >> 63)) * 48,   &v44);
        v45 = (as_f32((uint32_t)v44) >= 0.0f) + v42;
        if (v45 == 0) {
            v46 = 0x451c4000;
        } else {
            v47 = as_f32(local_11c);
            v48 = f32_max_x86(*(float_u *)local_138, 0.0f) + f32_max_x86(*(float_u *)local_140, 0.0f);
            v49 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v47), (uint128_t)as_u32(v47 + v48), (uint128_t)as_u32(v48));
            v50 = as_f32(local_120);
            v51 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v50), (uint128_t)as_u32(v50 + as_f32((uint32_t)v49)), v49);
            v52 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v26)), insert128(v26, as_u32(as_f32((uint32_t)v26) + as_f32((uint32_t)v51)), 0, 32), v51);
            v53 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v28)), insert128(v28, as_u32(as_f32((uint32_t)v28) + as_f32((uint32_t)v52)), 0, 32), v52);
            v54 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v30)), insert128(v30, as_u32(as_f32((uint32_t)v30) + as_f32((uint32_t)v53)), 0, 32), v53);
            v55 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v33)), insert128(v33, as_u32(as_f32((uint32_t)v33) + as_f32((uint32_t)v54)), 0, 32), v54);
            v56 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v35)), insert128(v35, as_u32(as_f32((uint32_t)v35) + as_f32((uint32_t)v55)), 0, 32), v55);
            v57 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v37)), insert128(v37, as_u32(as_f32((uint32_t)v37) + as_f32((uint32_t)v56)), 0, 32), v56);
            v58 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v39)), insert128(v39, as_u32(as_f32((uint32_t)v39) + as_f32((uint32_t)v57)), 0, 32), v57);
            v59 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v41)), insert128(v41, as_u32(as_f32((uint32_t)v41) + as_f32((uint32_t)v58)), 0, 32), v58);
            v60 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v44)), insert128(v44, as_u32(as_f32((uint32_t)v44) + as_f32((uint32_t)v59)), 0, 32), v59);
            v61 = (float)v45;
            *(float_u *)(v15 + 0x4454) = v61 * 0.07692308f;
            *(uint32_u *)(v15 + 0x4458) = v45;
            v46 = insert128(v60, as_u32(as_f32((uint32_t)v60) / v61), 0, 32);
        }
        ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(local_118, v46, v12,   &v62);
        v63 = as_f32(local_12c);
        v64 = as_f32(local_124);
        v65 = (void *)local_110;
        v66 = v15 + 0x4450;
        *(uint32_u *)v66 = v62;
        *(ptr_u *)local_140 = v13;
        *(uint32_u *)(v65 + v11 + 96) = v46;
        if (v63 > 0.0f) {
            v67 = v63 - *(float_u *)v66;
            *(float_u *)v16 = f32_max_x86(v64, as_f32((uint32_t)~(int32_t)-(int32_t)(v67 < 0.0f) & as_u32(f32_min_x86(v63, v67))) * *(float_u *)(v15 + 0x4454) * as_f32(local_130));
        }
        ((void (*)(FD_ANYARGS))sub_1451d8780)(1, (uint32_t)v14,   &v68);
        v69 = sub_144d9ff70(&g_149eddb00, v68);
        v70 = local_108 + v11;
        v71 = v70 + 18;
        v72 = v71 - ((v71 > -1 ? (uint32_t)v71 : (uint32_t)(v70 + 33)) & 0xfffffff0);
        ((void (*)(FD_ANYARGS))sub_1451d8780)(2, v72,   &v73);
        v74 = sub_144d9ff70(&g_149eddb00, v73);
        *(uint64_u *)local_138 = v14;
        v75 = v70 + 17;
        v76 = v75 - ((v75 > -1 ? (uint32_t)v75 : (uint32_t)(v70 + 32)) & 0xfffffff0);
        ((void (*)(FD_ANYARGS))sub_1451d8780)(2, v76,   &v77);
        v78 = sub_144d9ff70(&g_149eddb00, v77);
        v79 = v70 + 16;
        v80 = v79 - ((v79 > -1 ? (uint32_t)v79 : (uint32_t)(v70 + 31)) & 0xfffffff0);
        ((void (*)(FD_ANYARGS))sub_1451d8780)(2, v80,   &v81);
        v82 = sub_144d9ff70(&g_149eddb00, v81);
        v83 = v70 + 15;
        v84 = v83 - ((v83 > -1 ? (uint32_t)v83 : (uint32_t)(v70 + 30)) & 0xfffffff0);
        ((void (*)(FD_ANYARGS))sub_1451d8780)(2, v84,   &v85);
        v86 = sub_144d9ff70(&g_149eddb00, v85);
        v87 = v70 + 14;
        v88 = v87 - ((v87 > -1 ? (uint32_t)v87 : (uint32_t)(v70 + 29)) & 0xfffffff0);
        ((void (*)(FD_ANYARGS))sub_1451d8780)(2, v88,   &v89);
        v90 = as_f32((uint32_t)v74) + (as_f32((uint32_t)v78) + as_f32((uint32_t)v82) + (as_f32((uint32_t)v86) + as_f32((uint32_t)sub_144d9ff70(&g_149eddb00, v89))));
        ((void (*)(FD_ANYARGS))sub_1451d8780)(5, v72,   &v91);
        v92 = sub_144d9ff70(&g_149eddb00, v91);
        ((void (*)(FD_ANYARGS))sub_1451d8780)(5, v76,   &v93);
        v94 = sub_144d9ff70(&g_149eddb00, v93);
        ((void (*)(FD_ANYARGS))sub_1451d8780)(5, v80,   &v95);
        v96 = sub_144d9ff70(&g_149eddb00, v95);
        ((void (*)(FD_ANYARGS))sub_1451d8780)(5, v84,   &v97);
        v98 = sub_144d9ff70(&g_149eddb00, v97);
        ((void (*)(FD_ANYARGS))sub_1451d8780)(5, v88,   &v99);
        v100 = as_f32((uint32_t)v92) + (as_f32((uint32_t)v94) + as_f32((uint32_t)v96) + (as_f32((uint32_t)v98) + as_f32((uint32_t)sub_144d9ff70(&g_149eddb00, v99))));
        ((void (*)(FD_ANYARGS))sub_1451d8780)(3, v72,   &v101);
        v102 = sub_144d9ff70(&g_149eddb00, v101);
        v103 = *(uint64_u *)local_138;
        ((void (*)(FD_ANYARGS))sub_1451d8780)(3, v76,   &v104);
        v105 = sub_144d9ff70(&g_149eddb00, v104);
        v8 = local_100;
        ((void (*)(FD_ANYARGS))sub_1451d8780)(3, v80,   &v106);
        v107 = sub_144d9ff70(&g_149eddb00, v106);
        ((void (*)(FD_ANYARGS))sub_1451d8780)(3, v84,   &v108);
        v109 = sub_144d9ff70(&g_149eddb00, v108);
        ((void (*)(FD_ANYARGS))sub_1451d8780)(3, v88,   &v110);
        v111 = sub_144d9ff70(&g_149eddb70, insert128(v74, as_u32(f32_max_x86(f32_fma(v90 + (v100 + (as_f32((uint32_t)v102) + (as_f32((uint32_t)v105) + as_f32((uint32_t)v107) + (as_f32((uint32_t)v109) + as_f32((uint32_t)sub_144d9ff70(&g_149eddb00, v110)))))), 0.2f, as_f32((uint32_t)v69)) * 0.25f, v64)), 0, 32));
        v112 = *(ptr_u *)local_140;
        v113 = local_128;
        v114 = local_110 + v11;
        *(uint32_u *)v114 = v111;
        ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(v112, v111, v113,   &v115);
        *(uint32_u *)v114 = v115;
        v116 = sub_144d9ff70(&g_149eddac8, v115);
        v117 = local_f8;
        local_118 = local_118 + 32;
        *(uint32_u *)(v114 + 80) = v116;
        v9 = (uint32_t)v9 + 12;
        v10 = v117 - 1;
        v11 = v11 + 4;
        v12 = v113;
        v13 = (void *)v112 + 16;
        v14 = v103 + 1;
    } while (v117 != 1);
    return;
}

float sub_14031e790(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 > 3) {
        v1 = 0x3f800000;
    } else {
        v1 = *(uint32_u *)(g_149ed88d0 + ((uint32_t)sub_1451d8810(a1) << 4) + ((uint64_t)a2 << 2) + 0x2fe0);
    }
    return as_f32(v1);
}

float sub_14031e7d0(struct s_14031e7d0_0 *a1)
{
    uint32_t v1, v3, v9, v13;
    uint64_t v2, v4, v8, v12, v14;
    struct s_144ec0f30_0 *v5;
    void *v6, *v7, *v11;
    float v10, v15;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[4];
    uint8_t local_7c[4];

    v1 = a1->f0x9c_32;
    v2 = sub_144ec34b0(v1);
    if (v2 == 0) {
        v3 = 0x3f800000;
    } else {
        v4 = sub_144f1bf10(v1);
        v5 = (struct s_144ec0f30_0 *)sub_144e25990(v1);
        v6 = (void *)(v2 + 48);
        if (v4 == 0) {
            v7 = (void *)&g_14662f660;
            v8 = 0;
            v9 = 0;
            v10 = 0.0f;
            do {
                if ((uint16_t)sub_144ec0f30(v5, *(uint32_u *)v7) == 0xffff) goto continue_b20;
                v9 = v9 + 1;
                if ((uint8_t)sub_144ec0380(v6, (uint32_t)v8) == 0) {
                    v10 = v10 + 1.0f;
                } else if ((uint8_t)sub_144ec0400(a1, (uint32_t)(v8 + 81), 1, 0) == 0) {
                    v10 = v10 + 1.0f;
                }
            continue_b20:
                v7 = v7 + 4;
                v8 = v8 + 1;
            } while (v8 != 14);
        } else {
            v11 = (void *)&g_14662f660;
            v12 = 0;
            v9 = 0;
            v10 = 0.0f;
            do {
                if ((uint16_t)sub_144ec0f30(v5, *(uint32_u *)v11) == 0xffff) goto continue_b11;
                v9 = v9 + 1;
                if ((uint8_t)sub_144ec0380(v6, (uint32_t)v12) == 0) {
                    v10 = 1.0f + v10;
                } else {
                    v13 = v12 + 81;
                    v14 = sub_14031e9d0(v13);
                    if ((uint32_t)v14 != 0) {
                        local_84 = 0;
                        local_88 = 0;
                        if ((uint8_t)sub_144ec0c00(a1->f0x9c_32, (uint32_t)v14, &local_84, local_7c, local_80, &local_88) == 0) goto continue_b11;
                        v15 = as_f32(local_88);
                        if (v15 > 0.0f) {
                            v10 = as_f32(local_84) / v15 + v10;
                        }
                    } else if ((uint8_t)sub_144ec0400(a1, v13, 1, 0) == 0) {
                        v10 = 1.0f + v10;
                    }
                }
            continue_b11:
                v11 = v11 + 4;
                v12 = v12 + 1;
            } while (v12 != 14);
        }
        if (v9 == 0) {
            v3 = 0;
        } else {
            v3 = as_u32(v10 / (float)(int64_t)(uint64_t)v9);
        }
    }
    return as_f32(v3);
}
