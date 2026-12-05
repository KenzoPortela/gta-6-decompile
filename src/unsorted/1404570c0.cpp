#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404570c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140005970.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002e3c0.h"
#include "unsorted/140049600.h"
#include "unsorted/140077680.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1404579f0.h"
#include "unsorted/1424e3580.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144ebf810.h"
#include "unsorted/144f60d10.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/14528a800.h"
#include "unsorted/14528a820.h"

void sub_1404570c0(struct s_1404572a0_0 *a1)
{
    sub_1404572a0(a1); return;
}

void sub_1404570d0(struct s_1404570d0_0 *a1)
{
    uint64_t v1;
    struct s_1404570d0_32 *v2;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (*(uint8_t *)(v1 + 250) <= 6) {
        v2 = (struct s_1404570d0_32 *)sub_144da0df0(*(uint32_u *)(v1 + 156));
        if (v2 == NULL || (v2->f0x28_8 & 6) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_14528a800(a1, 83) == 0) {
        if ((uint8_t)sub_144ec04e0(a1, 83) != 0) {
            sub_1404579f0(a1, 83, 1, -1.0f);
        }
    }
    if ((uint8_t)sub_14528a800(a1, 84) == 0) {
        if ((uint8_t)sub_144ec04e0(a1, 84) != 0) {
            sub_1404579f0(a1, 84, 1, -1.0f);
        }
    }
    if ((uint8_t)sub_14528a800(a1, 85) == 0) {
        if ((uint8_t)sub_144ec04e0(a1, 85) != 0) {
            sub_1404579f0(a1, 85, 1, -1.0f);
        }
    }
    if ((uint8_t)sub_14528a800(a1, 86) == 0) {
        if ((uint8_t)sub_144ec04e0(a1, 86) != 0) {
            sub_1404579f0(a1, 86, 1, -1.0f);
        }
    }
    if ((uint8_t)sub_14528a800(a1, 87) == 0) {
        if ((uint8_t)sub_144ec04e0(a1, 87) != 0) {
            sub_1404579f0(a1, 87, 1, -1.0f);
        }
    }
    if ((uint8_t)sub_14528a800(a1, 88) != 0) {
        return;
    }
    if ((uint8_t)sub_144ec04e0(a1, 88) == 0) {
        return;
    }
    sub_1404579f0(a1, 88, 1, -1.0f); return;
}

void sub_1404572a0(struct s_1404572a0_0 *a1)
{
    uint32_t v1, v2;

    if (a1->f0x4c_32 != 0) {
        v1 = 0;
        do {
            sub_140457720(a1, v1);
            v2 = v1 + 1;
            v1 = v2;
        } while (v1 < a1->f0x4c_32);
    }
    return;
}

void sub_1404572d0(struct s_1404572d0_0 *a1)
{
    void *v1, *v9, *v13;
    uint32_t v2, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v47;
    struct s_1404572d0_32 *v3;
    uint128_t v10, v14;
    struct s_1404572d0_34 *v19;
    struct s_1404572d0_35 *v20;
    struct s_1404572d0_36 *v21;
    struct s_1404572d0_37 *v22;
    int16_t v23, v25, v27, v29, v31, v33, v35, v37;
    struct s_1404572d0_38 *v24, *v26, *v28, *v30, *v32, *v34, *v36, *v38;
    float v39, v40, v41, v42, v43, v44, v45, v46;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(((char *)(v1)) + 156);
    v3 = (struct s_1404572d0_32 *)sub_144fe37f0(v2);
    v4 = v3->f0x30_32;
    if (v4 == 0) {
        return;
    }
    v5 = *(uint32_u *)(*(uint64_u *)&g_146c40b18 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v3->f0x38_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & (v4 - 1);
        v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v5) goto continue_140457398;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return;
                }
                v19 = ((struct s_1402ce120_34 *)(*(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v9)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3))));
                if (v19 == NULL) {
                    return;
                }
                v20 = (struct s_1404572d0_35 *)sub_144e25990(v2);
                v21 = ((struct s_14002e3c0_35 *)(*(ptr_u *)(((char *)(v1)) + 32)));
                v22 = ((struct s_1404572d0_37 *)(*(ptr_u *)v21->f0xf8_64));
                v23 = v22->f0x16a_16;
                if (v23 != -1) {
                    v24 = (struct s_1404572d0_38 *)v20->f0x18_64;
                    if ((uint8_t)sub_144e2a530(((struct s_140007c20_0 *)(v24->f0x170_64)), v24->f0x1bc_8, (uint32_t)v23) != 0) {
                        return;
                    }
                    v21 = (struct s_1404572d0_36 *)__clobbered_rcx;
                }
                v25 = v22->f0x16c_16;
                if (v25 != -1) {
                    v26 = (struct s_1404572d0_38 *)v20->f0x18_64;
                    if ((uint8_t)sub_144e2a530(((struct s_140007c20_0 *)(v26->f0x170_64)), v26->f0x1bc_8, (uint32_t)v25) != 0) {
                        return;
                    }
                    v21 = (struct s_1404572d0_36 *)__clobbered_rcx;
                }
                v27 = v22->f0x16e_16;
                if (v27 != -1) {
                    v28 = (struct s_1404572d0_38 *)v20->f0x18_64;
                    if ((uint8_t)sub_144e2a530(((struct s_140007c20_0 *)(v28->f0x170_64)), v28->f0x1bc_8, (uint32_t)v27) != 0) {
                        return;
                    }
                    v21 = (struct s_1404572d0_36 *)__clobbered_rcx;
                }
                v29 = v22->f0x170_16;
                if (v29 != -1) {
                    v30 = (struct s_1404572d0_38 *)v20->f0x18_64;
                    if ((uint8_t)sub_144e2a530(((struct s_140007c20_0 *)(v30->f0x170_64)), v30->f0x1bc_8, (uint32_t)v29) != 0) {
                        return;
                    }
                    v21 = (struct s_1404572d0_36 *)__clobbered_rcx;
                }
                v31 = v22->f0x172_16;
                if (v31 != -1) {
                    v32 = (struct s_1404572d0_38 *)v20->f0x18_64;
                    if ((uint8_t)sub_144e2a530(((struct s_140007c20_0 *)(v32->f0x170_64)), v32->f0x1bc_8, (uint32_t)v31) != 0) {
                        return;
                    }
                    v21 = (struct s_1404572d0_36 *)__clobbered_rcx;
                }
                v33 = v22->f0x174_16;
                if (v33 != -1) {
                    v34 = (struct s_1404572d0_38 *)v20->f0x18_64;
                    if ((uint8_t)sub_144e2a530(((struct s_140007c20_0 *)(v34->f0x170_64)), v34->f0x1bc_8, (uint32_t)v33) != 0) {
                        return;
                    }
                    v21 = (struct s_1404572d0_36 *)__clobbered_rcx;
                }
                v35 = v22->f0x176_16;
                if (v35 != -1) {
                    v36 = (struct s_1404572d0_38 *)v20->f0x18_64;
                    if ((uint8_t)sub_144e2a530(((struct s_140007c20_0 *)(v36->f0x170_64)), v36->f0x1bc_8, (uint32_t)v35) != 0) {
                        return;
                    }
                    v21 = (struct s_1404572d0_36 *)__clobbered_rcx;
                }
                v37 = v22->f0x178_16;
                if (v37 != -1) {
                    v38 = (struct s_1404572d0_38 *)v20->f0x18_64;
                    if ((uint8_t)sub_144e2a530(((struct s_140007c20_0 *)(v38->f0x170_64)), v38->f0x1bc_8, (uint32_t)v37) != 0) {
                        return;
                    }
                    v21 = (struct s_1404572d0_36 *)__clobbered_rcx;
                }
                if ((uint8_t)sub_140005970(((uint64_t)v21 & 0xffffffffffffff00) | a1->f0x8d_8) != 0) {
                    return;
                }
                v39 = v19->f0x28_f32;
                v40 = 1.0f - a1->f0x38_f32;
                sub_14528a820(((struct s_1400016d0_33 *)(v1)), 181, 4, f32_fma(-v40, v39, -0.0f), 1, ((uint64_t)(((char *)((void *)a1)) + 80)), 1);
                sub_14528a820(((struct s_1400016d0_33 *)(v1)), 182, 4, insert128(0x3f800000, as_u32(v40 * v39), 0, 32), 1, ((uint64_t)(((char *)((void *)a1)) + 96)), 1);
                v41 = 1.0f - a1->f0x38_f32;
                v42 = v19->f0x2c_f32;
                sub_14528a820(((struct s_1400016d0_33 *)(v1)), 183, 4, f32_fma(-v41, v42, -0.0f), 1, 0, 1);
                sub_14528a820(((struct s_1400016d0_33 *)(v1)), 184, 4, insert128(0x3f800000, as_u32(v41 * v42), 0, 32), 1, 0, 1);
                v43 = 1.0f - a1->f0x38_f32;
                v44 = v19->f0x30_f32;
                sub_14528a820(((struct s_1400016d0_33 *)(v1)), 185, 4, insert128(0x3f800000, as_u32(v43 * v44), 0, 32), 1, 0, 1);
                sub_14528a820(((struct s_1400016d0_33 *)(v1)), 186, 4, f32_fma(-v43, v44, -0.0f), 1, 0, 1);
                v45 = 1.0f - a1->f0x38_f32;
                v46 = v19->f0x34_f32;
                sub_14528a820(((struct s_1400016d0_33 *)(v1)), 187, 4, f32_fma(-v45, v46, -0.0f), 1, 0, 1);
                sub_14528a820(((struct s_1400016d0_33 *)(v1)), 188, 4, insert128(0x3f800000, as_u32(v45 * v46), 0, 32), 1, 0, 1);
                return;
            continue_140457398:
                v47 = (v16 - 1) & v16;
                v16 = v47;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return;
}

void sub_140457720(struct s_140457720_0 *a1, uint32_t a2)
{
    uint64_t v1, v7, v9, v16;
    uint32_t v2, v4, v5, v18;
    struct s_140457720_32 *v3;
    void *v6, *v8, *v11;
    bool v10;
    uint128_t v12, v13, v14, v15, v19, v20;
    uint8_t v17;

    v1 = a1->f0x50_64 + (uint64_t)a2 * 288;
    v2 = *(uint32_u *)v1;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v4 * v3->f0x8_32;
    v8 = (void *)(v1 + 144);
    *(uint128_t *)(v1 + 224) = *(uint128_t *)v8;
    v9 = a1->f0xa4_32;
    v10 = a1->f0x4c_32 != 1;
    if (!v10 && *(uint8_t *)(v1 + 276) == 1) {
        v9 = a1->f0xa8_32;
    }
    if ((uint32_t)v9 == -1) {
        return;
    }
    v11 = (void *)(v1 + 32);
    ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v6 + v7)))->vf29(v9, v11);
    v12 = *(uint128_t *)v11;
    v13 = *(uint128_t *)(v1 + 48);
    v14 = *(uint128_t *)(v1 + 64);
    v15 = *(uint128_t *)(v1 + 80);
    v16 = a1->f0x8_64 & 0xfffffffffffffff0;
    v17 = *(uint8_t *)(v16 + 250);
    if (v17 != 10) {
        if ((uint8_t)sub_1424e3580(((struct s_14178a8d0_34 *)(*(uint64_u *)(v16 + 32))), v17) == 0) {
            v18 = *(uint32_u *)&g_149fefe7c;
        } else {
            v19 = v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(__clobbered_xmm1, __clobbered_xmm1)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e));
            v18 = *(uint32_u *)&g_149fefe84;
            v20 = v_fmuladd32x4(v_fneg32x4(v14), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmul32x4(v12, v19));
            v14 = v_fmuladd32x4(v12, u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmul32x4(v19, v14));
            v12 = v20;
        }
    } else {
        v18 = *(uint32_u *)&g_149fefe80;
        if (!v10 && *(uint8_t *)(v1 + 276) != 0) {
            v18 = v18 ^ 0x80000000;
        }
    }
    *(uint128_t *)(v1 + 96) = v12;
    *(uint128_t *)(v1 + 112) = v13;
    *(uint128_t *)(v1 + 128) = v14;
    *(uint128_t *)v8 = v_fmuladd32x4(v12, v_shuffle32x4((uint128_t)v18, (uint128_t)v18, 0, 0, 0, 0), v15);
    return;
}
