#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fe3350.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14000a040.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400b25e0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14017c310.h"
#include "unsorted/1402191e0.h"
#include "unsorted/140264ac0.h"
#include "unsorted/1402769a0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14033c250.h"
#include "unsorted/1406da3f0.h"
#include "unsorted/1409e4c70.h"
#include "unsorted/140aa7ee0.h"
#include "unsorted/140acc9a0.h"
#include "unsorted/140c9e9a0.h"
#include "unsorted/140ddc380.h"
#include "unsorted/140f6b330.h"
#include "unsorted/140f6b540.h"
#include "unsorted/143c5a640.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ee9d60.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f7ac60.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1451f5410.h"

__regs_t sub_140fe3350(struct s_140fe3350_0 *a1)
{
    uint128_t v1, v6, v8, v10, v13, v15;
    uint64_t v2, v3, v7, v11;
    uint32_t v4, v9;
    float v5;
    uint8_t v12;
    void *v14;
    int8_t v16;
    int64_t v17;
    struct s_143c5c390_0 *v18;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];

    if ((uint8_t)sub_140fe3620(a1) != 0) {
        a1->f0xb10_32 = 0;
        sub_140fe35f0(a1);
        a1->f0xb38_32 = 0;
        v1 = 0;
        v2 = (uint64_t)local_28;
        *(uint128_t *)v2 = v1;
        v3 = 0;
    } else {
        a1->f0xbb0_8 = a1->f0xbb0_8 & 0xf7;
        v4 = a1->f0xb38_32;
        if (v4 != 0) {
            v5 = a1->f0xb10_f32 + *(float_u *)&g_14abbef4c;
            a1->f0xb10_f32 = v5;
            if (v4 == 1) {
                ((void (*)(FD_ANYARGS))sub_143c5adc0)(a1,   &v6);
                v7 = a1->f0xb38_32;
            } else {
                v7 = v4;
                v6 = (uint128_t)as_u32(v5);
            }
        } else {
            *(v256_u *)((void *)a1 + 2896) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)a1 + 2880) = v256(0, 0, 0, 0);
            a1->f0xb70_8 = a1->f0xb70_8 & 0xf0;
            if ((uint8_t)sub_140fe3800(a1) == 0) {
                a1->f0xb10_32 = 0;
                sub_140fe35f0(a1);
                v8 = 0;
                v2 = (uint64_t)local_38;
                *(uint128_t *)v2 = v8;
                v3 = 0;
                ((uint64_t (*)(FD_ANYARGS))sub_140fe3690)(a1, v3, v2, 0,   &v6,   &v7);
                return __regs(  v7,   v6);
            }
            sub_143c5d610(a1);
            if ((a1->f0xb70_8 & 8) != 0) {
                a1->f0xb38_32 = 3;
                a1->f0xb10_f32 = a1->f0xb10_f32 + *(float_u *)&g_14abbef4c;
                goto L_140fe34ac;
            }
            a1->f0xb38_32 = 1;
            a1->f0xb10_f32 = a1->f0xb10_f32 + *(float_u *)&g_14abbef4c;
            ((void (*)(FD_ANYARGS))sub_143c5adc0)(a1,   &v6);
            v7 = a1->f0xb38_32;
        }
        if ((uint32_t)v7 == 2) {
            ((void (*)(FD_ANYARGS))sub_143c5b500)(a1,   &v6);
            v7 = a1->f0xb38_32;
        }
        if ((uint32_t)v7 != 4) {
            if ((uint32_t)v7 != 3) {
                return __regs(  v7,   v6);
            }
        L_140fe34ac:
            sub_143c5a640(a1);
            v9 = (uint32_t)sub_143c5cf20(a1);
            if (v9 != 2) {
                if (v9 == 1) {
                    a1->f0xb70_8 = a1->f0xb70_8 | 2;
                    a1->f0xb38_32 = 1;
                    return __tailcall(sub_140c9ef50(a1));
                }
                sub_143c5d620(a1);
                a1->f0xb38_32 = 0;
                v10 = 0;
                v2 = (uint64_t)local_48;
                *(uint128_t *)v2 = v10;
                v3 = 0;
                ((uint64_t (*)(FD_ANYARGS))sub_140fe3690)(a1, v3, v2, 0,   &v6,   &v7);
                return __regs(  v7,   v6);
            }
            a1->f0xb38_32 = 4;
        }
        v11 = sub_143c5c490(a1, 0);
        v12 = a1->f0xb70_8;
        if ((uint8_t)v11 == 0) {
            if ((v12 & 8) == 0) {
                sub_143c5d620(a1);
                a1->f0xb38_32 = 0;
                v13 = 0;
                v2 = (uint64_t)local_88;
                *(uint128_t *)v2 = v13;
                v3 = 0;
                ((uint64_t (*)(FD_ANYARGS))sub_140fe3690)(a1, v3, v2, 0,   &v6,   &v7);
                return __regs(  v7,   v6);
            }
            v14 = (void *)a1 + 2880;
        } else {
            v14 = (void *)a1 + 2880;
            if ((v12 & 8) == 0) goto L_b31;
        }
        if (__builtin_expect(!!((uint8_t)sub_143c5d4f0(a1) == 0), 0)) {
            sub_143c5d620(a1);
            a1->f0xb38_32 = 0;
            v15 = 0;
            v2 = (uint64_t)local_58;
            *(uint128_t *)v2 = v15;
            v3 = 0;
            ((uint64_t (*)(FD_ANYARGS))sub_140fe3690)(a1, v3, v2, 0,   &v6,   &v7);
            return __regs(  v7,   v6);
        }
    L_b31:
        sub_140fe35f0(a1);
        a1->f0xb38_32 = 0;
        v16 = a1->f0xbb0_8;
        if (v16 > -1) {
            v17 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)v16;
        } else {
            v18 = (struct s_143c5c390_0 *)a1->f0x0_64;
            local_98 = *(uint128_t *)((void *)a1 + 2912);
            sub_143c5c390(v18, (uint8_t)v16, &local_68, &local_98);
            *(uint128_t *)v14 = local_68;
            v17 = __clobbered_rdx;
        }
        local_78 = *(uint128_t *)v14;
        v3 = ((uint64_t)v17 & 0xffffffffffffff00) | 1;
        v2 = (uint64_t)&local_78;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_140fe3690)(a1, v3, v2, 0,   &v6,   &v7);
    return __regs(  v7,   v6);
}

void sub_140fe35f0(struct s_140fe35f0_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0xb28_32 = v1;
    a1->f0xb24_32 = v1;
    a1->f0xb20_32 = 0;
    *(uint128_t *)((void *)a1 + 2784) = 0;
    return;
}

int8_t sub_140fe3620(struct s_140fe3620_0 *a1)
{
    float v1, v6;
    uint128_t v2, v3, v4, v5, v7;

    v1 = a1->f0x24_f32;
    if (__builtin_expect(!!(v1 != 0.0f), 0)) {
        v2 = *(uint128_t *)(a1->f0x0_64 + 112);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v4 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2), *(uint128_u *)((void *)a1 + 16));
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = a1->f0x20_f32;
        v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        return v6 * v6 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    }
    return 0;
}

uint64_t sub_140fe3690(struct s_140fe3690_0 *a1, uint8_t a2, void *a3, uint8_t a4)
{
    struct s_140fe3690_32 *v1;
    struct s_1400b25e0_0 *v2;
    uint8_t v3;
    uint8_t local_51;
    uint64_t local_50;
    uint8_t local_48[32];

    local_51 = a4;
    v1 = (struct s_140fe3690_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140fe3690_32 *)sub_144e6ea40(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1400b25e0_0 *)sub_144e6e9f0(v1);
    a1->f0xbb0_8 = (a1->f0xbb0_8 & 0xfe) | a2;
    if (a2 == 0) {
        a1->f0xb14_32 = 0;
        sub_140264ac0(v2, 0x15b96009, &local_51, 1);
        sub_1400b25e0(v2, 0xfae4676a);
        sub_1400b25e0(v2, 0xba383928);
    } else {
        sub_1402191e0(v2, 0x15b96009);
        sub_14017c310(v2, 0xfae4676a, (void *)a1 + 2836, 0x8000);
        sub_14017c310(v2, 0xba383928, (void *)a1 + 2832, 0x8000);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) != 0) {
            *(uint128_t *)((void *)a1 + 2768) = *(uint128_t *)a3;
        }
    }
    v1 = (struct s_140fe3690_32 *)sub_144e63d10(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 != NULL) {
        v3 = (*(uint8_t *)((void *)v1 + 570) & 8) >> 3;
        if (v3 == (a1->f0xbb0_8 & 1)) {
            v1 = (struct s_140fe3690_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v3);
        } else {
            *(ptr_u *)local_48 = &local_50;
            *(ptr_u *)&local_48[8] = (void *)sub_143c5be40;
            *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
            local_50 = (uint64_t)a1;
            *(ptr_u *)&local_48[24] = (void *)sub_140004380;
            v1 = (struct s_140fe3690_32 *)sub_1402e5b80(4, local_48);
        }
    }
    return (uint64_t)v1;
}

int32_t sub_140fe3800(struct s_140fe3800_0 *a1)
{
    uint64_t rbp;
    uint32_t v1, v9;
    uint64_t v2;
    struct s_140fe3800_34 *v3;
    struct s_140fe3800_35 *v4;
    struct s_140fe3800_32 *v5;
    int8_t v6, v7, v8;
    uint128_t v10, v11, v12, v13, v14, v15, v16;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    if (__builtin_expect(!!(sub_144e6ea40(v1) == 0), 1)) {
        return 0;
    }
    if ((a1->f0xba8_8 & 1) == 0) {
        v2 = *(uint64_u *)(sub_144fa1860(v1) + 3648);
        if ((v2 & 0x40000000010) != 0) {
            return 0;
        }
        if (((uint8_t)v2 & 4) != 0) {
            v3 = (struct s_140fe3800_34 *)sub_144da10f0(v1);
            if (v3 != NULL) {
                v4 = (struct s_140fe3800_35 *)sub_144f3ea40(v3->f0x668_64, 437);
                if (v4 != NULL && (v4->f0x863_8 & 8) == 0) {
                    return 0;
                }
            }
        }
    }
    sub_144f7ac60(&local_68);
    if ((uint8_t)sub_140fe39c0(a1, &local_68) != 0) {
        v5 = (struct s_140fe3800_32 *)a1->f0x0_64;
        v6 = a1->f0xbb0_8;
        local_58 = local_68;
        sub_143c5c390(v5, v6, local_78, &local_58);
        v7 = a1->f0xb70_8;
        v8 = ((v7 & 8) >> 3) | !(*(float_u *)&local_78[8] >= 0.0f);
        v9 = ((uint64_t)(uint32_t)((rbp & 0xffffffffffffff00) | v7) & 0xffffffffffffff00) | v8;
        if (v8 != 1) {
            return v9;
        }
        sub_143c5b820(*(uint32_u *)(a1->f0x0_64 + 156), &local_48, 0);
        v10 = v_shuffle32x4(0, *(uint128_u *)local_78, 4, 5, 2, 7);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v15 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v13), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10), 0x3f800000), local_48), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        *(uint128_t *)((void *)a1 + 2896) = local_48;
        *(uint128_t *)((void *)a1 + 2880) = *(uint128_t *)local_78;
        a1->f0xb70_8 = (v7 & 0xfc) | (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))));
        return v9;
    }
    return 0;
}

int8_t sub_140fe39c0(struct s_140fe39c0_0 *a1, void *a2)
{
    struct s_140fe39c0_32 *v1;
    struct s_140fe39c0_33 *v2;
    float v3, v10, v18, v23, v36, v43, v49, v56;
    uint128_t v4, v5, v12, v13, v14, v15, v24, v25, v26, v27, v28, v30, v31, v32, v33, v34, v35, v37,
        v39, v40, v41, v42, v44, v45, v46, v47, v48, v50, v52, v53, v54, v55, v57, v59, v60, v61, v62,
        v63, v65, v66, v67, v68, v70, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84;
    uint64_t v6, v19, v21, v22, v29, v71, v73;
    struct s_140fe39c0_34 *v7;
    void *v8, *v11;
    uint32_t v9, v16, v20, v38;
    uint8_t v17;
    int32_t v51, v58, v64, v69, v72;
    uint8_t local_d18[63];
    uint8_t local_cd9;
    uint8_t local_cd8[16];
    uint128_t local_cc8;
    uint128_t local_cb8;
    uint128_t local_ca8;
    uint32_t local_c8c;
    uint128_t local_c88;
    uint128_t local_c78;
    uint8_t local_c68[132];
    uint8_t local_5d8[16];

    a1->f0xb70_8 = a1->f0xb70_8 & 0xf7;
    v1 = (struct s_140fe39c0_32 *)a1->f0x0_64;
    v2 = (struct s_140fe39c0_33 *)sub_144e63d10(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = v2->f0x648_f32;
    if (__builtin_expect(!!(v3 != -1000000.0f), 0)) {
        v4 = *(uint128_t *)((void *)v2 + 1600);
        v5 = *(uint128_t *)((void *)v2 + 1632);
        v6 = v2->f0x680_64;
        a1->f0xba0_64 = 0;
        *(v256_u *)((void *)a1 + 2944) = v256(0, 0, 0, 0);
        a1->f0xba8_8 = a1->f0xba8_8 & 0xfe;
    } else {
        if (__builtin_expect(!!((a1->f0xba8_8 & 1) == 0), 0)) {
            sub_144ee9d60(local_5d8, v1);
            sub_1451f54f0(local_c68, local_5d8, 0);
            *(ptr_u *)local_5d8 = local_c68;
            *(uint64_u *)&local_5d8[8] = 0;
            sub_14033c5e0(local_5d8);
            v7 = *(ptr_u *)local_5d8;
            if (v7 != NULL) {
                for (;;) {
                    if ((uint8_t)sub_140aa8140(v7->f0x664_32, 2) != 0) {
                        v8 = (void *)v7 + 1424;
                        v9 = v7->f0x674_32;
                        local_c88 = *(uint128_t *)v8;
                        sub_140aa8120(&local_c88, v9, local_cd8);
                        v10 = *(float_u *)&local_cd8[8];
                        if (0.9f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000))), v10)) {
                            v11 = (void *)v7 + 1360;
                            sub_140f6b510(v11, &local_cc8);
                            v12 = *(uint128_t *)(a1->f0x0_64 + 112);
                            v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v14 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v13, v13, 1, 3)), 0x4200000042000000, v_fneg32x4(v12)), local_cc8);
                            v15 = v_fmul32x4(v14, v14);
                            if (0.16000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) {
                                sub_140f6b540(v11, local_cd8);
                                v4 = *(uint128_t *)local_cd8;
                                v16 = v7->f0x674_32;
                                local_c78 = *(uint128_t *)v8;
                                sub_140aa8120(&local_c78, v16, local_cd8);
                                v5 = *(uint128_t *)local_cd8;
                                v6 = sub_140acc9a0(v11);
                                sub_1451f5410(local_c68);
                                goto L_b4;
                            }
                        }
                    }
                    sub_14033c5e0(local_5d8);
                    v7 = *(ptr_u *)local_5d8;
                    if (v7 == NULL) break;
                }
            }
            sub_1451f5410(local_c68);
            a1->f0xb10_32 = 0;
            return 0;
        }
        v6 = a1->f0xba0_64;
        v5 = *(uint128_t *)((void *)a1 + 2960);
        v4 = *(uint128_t *)((void *)a1 + 2944);
    }
L_b4:
    if (__builtin_expect(!!((v6 & 0x20002000000000) == 0), 1)) {
        v17 = a1->f0xbb0_8;
        if (__builtin_expect(!!((v17 & 0x20) == 0), 0)) {
            v18 = *(float_u *)(g_146178368 + ((uint64_t)((v17 & 0x40) == 0) << 2));
        } else {
            v18 = 0.2f;
        }
        if (!(v18 >= as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2)))) {
            a1->f0xb10_32 = 0;
            return 0;
        }
    }
    v19 = a1->f0x0_64 + 156;
    v20 = *(uint32_u *)v19;
    v21 = sub_144dd1230(v20);
    if (v21 != 0) {
        if ((*(uint8_t *)(v21 + 16) & 1) != 0) {
            v22 = sub_140ddc570(v20);
            if (__builtin_expect(!!((uint8_t)v22 == 0), 0)) {
                if (__builtin_expect(!!(*(uint32_u *)(v21 + 20) == 0), 0)) {
                    v23 = -100000000.0f;
                } else {
                    v23 = *(float_u *)(v21 + 24);
                }
                if (!(2700.0f > v23)) {
                    v21 = v22;
                } else {
                    if (v23 > as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2))) {
                        return 0;
                    }
                    v21 = v22;
                }
            } else {
                v21 = v22;
            }
        }
    }
    if (a2 == NULL) {
        return 1;
    }
    local_c8c = 0;
    sub_143c5b820(*(uint32_u *)v19, local_5d8, &local_c8c);
    v24 = local_c8c;
    *(uint32_u *)&local_c68[128] = 0;
    v25 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)local_5d8, v4);
    sub_144f7ac60(local_cd8);
    v26 = v_fmuladd32x4(u128(0x4080000040800000, 0x4080000040800000), *(uint128_u *)local_cd8, v_fadd32x4(v25, u128(0x3ecccccd00000000, 0x3ecccccd)));
    sub_144f7ac60(local_cd8);
    v27 = *(uint128_t *)local_cd8;
    local_cb8 = v26;
    local_ca8 = v_fmuladd32x4(v_fneg32x4(v27), u128(0x4080000040800000, 0x4080000040800000), v26);
    if ((uint8_t)sub_143c5b920(a1, &local_cb8, &local_ca8, local_cd8, &local_cc8, &local_cd9) == 0 || local_cd9 != 1) {
        v28 = 0;
        v29 = 0;
    } else {
        v30 = local_cc8;
        *(uint32_u *)&local_c68[128] = 1;
        *(uint128_t *)local_c68 = v30;
        v28 = 0x3f860a92;
        v29 = 1;
    }
    v31 = sinf(v28);
    v32 = cosf(v28);
    v33 = v_fmuladd32x4(u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), v_shuffle32x4(v_shuffle32x4(v32, v31, 0, 4, -1, -1), v32, 0, 1, -1, 4), v25);
    sub_144f7ac60(local_cd8);
    v34 = v_fmuladd32x4(*(uint128_t *)local_cd8, u128(0x4080000040800000, 0x4080000040800000), v33);
    sub_144f7ac60(local_cd8);
    v35 = *(uint128_t *)local_cd8;
    local_cb8 = v34;
    local_ca8 = v_fmuladd32x4(v_fneg32x4(v35), u128(0x4080000040800000, 0x4080000040800000), v34);
    if ((uint8_t)sub_143c5b920(a1, &local_cb8, &local_ca8, local_cd8, &local_cc8, &local_cd9) != 0 && local_cd9 == 1) {
        v36 = as_f32((uint32_t)v28) + 1.0471976f;
        v37 = local_cc8;
        v38 = v29 + 1;
        *(uint32_u *)&local_c68[128] = v38;
        *(uint128_t *)(local_d18 + ((uint32_t)v29 << 4) + 176) = v37;
        v39 = sinf(v36);
        v40 = cosf(v36);
        v33 = v_fmuladd32x4(u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), v_shuffle32x4(v_shuffle32x4(v40, v39, 0, 4, -1, -1), v40, 0, 1, -1, 4), v25);
        v28 = insert128(v28, as_u32(v36), 0, 32);
        v29 = v38;
    }
    sub_144f7ac60(local_cd8);
    v41 = v_fmuladd32x4(*(uint128_t *)local_cd8, u128(0x4080000040800000, 0x4080000040800000), v33);
    sub_144f7ac60(local_cd8);
    v42 = *(uint128_t *)local_cd8;
    local_cb8 = v41;
    local_ca8 = v_fmuladd32x4(v_fneg32x4(v42), u128(0x4080000040800000, 0x4080000040800000), v41);
    if ((uint8_t)sub_143c5b920(a1, &local_cb8, &local_ca8, local_cd8, &local_cc8, &local_cd9) != 0 && local_cd9 == 1) {
        v43 = as_f32((uint32_t)v28) + 1.0471976f;
        v44 = local_cc8;
        *(uint32_u *)&local_c68[128] = v29 + 1;
        *(uint128_t *)(local_d18 + ((uint32_t)v29 << 4) + 176) = v44;
        v45 = sinf(v43);
        v46 = cosf(v43);
        v33 = v_fmuladd32x4(u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), v_shuffle32x4(v_shuffle32x4(v46, v45, 0, 4, -1, -1), v46, 0, 1, -1, 4), v25);
        v28 = insert128(v28, as_u32(v43), 0, 32);
    }
    sub_144f7ac60(local_cd8);
    v47 = v_fmuladd32x4(*(uint128_t *)local_cd8, u128(0x4080000040800000, 0x4080000040800000), v33);
    sub_144f7ac60(local_cd8);
    v48 = *(uint128_t *)local_cd8;
    local_cb8 = v47;
    local_ca8 = v_fmuladd32x4(v_fneg32x4(v48), u128(0x4080000040800000, 0x4080000040800000), v47);
    if ((uint8_t)sub_143c5b920(a1, &local_cb8, &local_ca8, local_cd8, &local_cc8, &local_cd9) != 0 && local_cd9 == 1) {
        v49 = as_f32((uint32_t)v28) + 1.0471976f;
        v50 = local_cc8;
        v51 = *(uint32_u *)&local_c68[128];
        *(uint32_u *)&local_c68[128] = v51 + 1;
        *(uint128_t *)(local_d18 + ((int64_t)v51 << 4) + 176) = v50;
        v52 = sinf(v49);
        v53 = cosf(v49);
        v33 = v_fmuladd32x4(u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), v_shuffle32x4(v_shuffle32x4(v53, v52, 0, 4, -1, -1), v53, 0, 1, -1, 4), v25);
        v28 = insert128(v28, as_u32(v49), 0, 32);
    }
    sub_144f7ac60(local_cd8);
    v54 = v_fmuladd32x4(*(uint128_t *)local_cd8, u128(0x4080000040800000, 0x4080000040800000), v33);
    sub_144f7ac60(local_cd8);
    v55 = *(uint128_t *)local_cd8;
    local_cb8 = v54;
    local_ca8 = v_fmuladd32x4(v_fneg32x4(v55), u128(0x4080000040800000, 0x4080000040800000), v54);
    if ((uint8_t)sub_143c5b920(a1, &local_cb8, &local_ca8, local_cd8, &local_cc8, &local_cd9) != 0 && local_cd9 == 1) {
        v56 = as_f32((uint32_t)v28) + 1.0471976f;
        v57 = local_cc8;
        v58 = *(uint32_u *)&local_c68[128];
        *(uint32_u *)&local_c68[128] = v58 + 1;
        *(uint128_t *)(local_d18 + ((int64_t)v58 << 4) + 176) = v57;
        v59 = sinf(v56);
        v60 = cosf(v56);
        v33 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v60, v59, 0, 4, -1, -1), v60, 0, 1, -1, 4), u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), v25);
    }
    sub_144f7ac60(local_cd8);
    v61 = v_fmuladd32x4(u128(0x4080000040800000, 0x4080000040800000), *(uint128_u *)local_cd8, v33);
    sub_144f7ac60(local_cd8);
    v62 = v_fmuladd32x4(u128(0xc0800000c0800000, 0xc0800000c0800000), *(uint128_u *)local_cd8, v61);
    local_cb8 = v61;
    local_ca8 = v62;
    if ((uint8_t)sub_143c5b920(a1, &local_cb8, &local_ca8, local_cd8, &local_cc8, &local_cd9) != 0 && local_cd9 == 1) {
        v63 = local_cc8;
        v64 = *(uint32_u *)&local_c68[128];
        *(uint32_u *)&local_c68[128] = v64 + 1;
        *(uint128_t *)(local_d18 + ((int64_t)v64 << 4) + 176) = v63;
    }
    v65 = v_shuffle32x4(v5, v5, 0, 1, -1, 4);
    v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    if (!f32_lessgreater(as_f32((uint32_t)v68), 0.0f) && !f32_unordered(as_f32((uint32_t)v68), 0.0f)) {
        return 0;
    }
    v69 = *(uint32_u *)&local_c68[128];
    if (v69 < 1) {
        v21 = v69;
    } else {
        v70 = rsqrtps(v68);
        v21 = (int64_t)v69 << 4;
        v71 = 0;
        v72 = 0;
        do {
            v73 = (uint64_t)local_d18 + v71 + 176;
            v74 = v_shuffle32x4((uint128_t)*(uint64_u *)v73, (uint128_t)*(uint32_u *)v73, 0, 1, 5, 4);
            v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
            v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
            if (as_f32((uint32_t)v77) > 0.0f) {
                v78 = rsqrtps(v77);
                v74 = v_fcmp_olt32x4(0, v77) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), v74);
            }
            v79 = v_shuffle32x4(v_fmul32x4(v74, v_fcmp_olt32x4(0, v68) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v65)), 0, 0, 1, 2, 7);
            v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
            if (!(0.8f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7))))) goto continue_b46;
            if (v72 > 2) {
                return 0;
            }
            v72 = v72 + 1;
        continue_b46:
            v5 = v_fadd32x4(v5, *(uint128_u *)v73);
            v71 = v71 + 16;
        } while (v21 != v71);
    }
    v81 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v83) > 0.0f)) {
        return 0;
    }
    v84 = rsqrtps(v83);
    *(uint128_t *)a2 = v_fcmp_olt32x4(0, v83) & v_fmul32x4(v5, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84));
    return 1;
}
