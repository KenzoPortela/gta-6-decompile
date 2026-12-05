#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bc73b0.h"
#include "unsorted/140006180.h"
#include "unsorted/14000a040.h"
#include "unsorted/14006dfe0.h"
#include "unsorted/140088c70.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140253860.h"
#include "unsorted/1402ec7f0.h"
#include "unsorted/1402eca50.h"
#include "unsorted/1402ecab0.h"
#include "unsorted/1402f0510.h"
#include "unsorted/14031cc90.h"
#include "unsorted/140465670.h"
#include "unsorted/14058f250.h"
#include "unsorted/1407de6c0.h"
#include "unsorted/1409f7070.h"
#include "unsorted/140a69160.h"
#include "unsorted/140a6f050.h"
#include "unsorted/14211ded0.h"
#include "unsorted/144dad4b0.h"
#include "unsorted/144ea6020.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/1450c1db0.h"
#include "unsorted/145448050.h"
#include "unsorted/145647140.h"

int8_t sub_140bc73b0(void)
{
    sub_140bc73c0();
    return 1;
}

void sub_140bc73c0(void)
{
    if (*(uint8_t *)&g_14aa31c54 == 1) {
        sub_140bc73d0(); return;
    }
    return;
}

void sub_140bc73d0(void)
{
    sub_140bc7420();
    if (__builtin_expect(!!(*(uint32_u *)&g_149edb9b4 == 2), 0)) {
        if ((uint8_t)sub_140bc7910() != 0) {
            *(uint32_u *)&g_149edb1a4 = *(uint32_u *)&g_149edb1a0;
            *(uint32_u *)&g_149edb1a0 = 0;
            *(uint32_u *)&g_149edb9b4 = 3;
            sub_140a6f260(); return;
        }
    }
    return;
}

void sub_140bc7420(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    struct s_140bc7420_32 *v1;
    uint64_t v2, v8, v15, v16, v19;
    uint8_t v3, v4;
    struct s_144daf0b0_0 *v5;
    float v6, v7, v18;
    void *v9, *v13;
    uint32_t v10, v12;
    uint128_t v11, v20, v21, v22;
    struct s_140bc7420_33 *v14;
    struct s_140bc7420_34 *v17;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint64_t local_60;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    v1 = *(ptr_u *)&g_149e56ee0;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x4_8;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = *(uint8_t *)&g_14ab75f2c;
            if (v4 == 255) {
                v2 = 0;
            } else {
                v5 = (struct s_144daf0b0_0 *)sub_144ea6020(v4);
                if (v5 == NULL) {
                    v2 = 0;
                } else {
                    sub_144daf0b0(v5, local_78);
                    if (!(*(float_u *)(g_149e56e64 + ((uint64_t)*(uint8_t *)&g_149e56e70 << 2)) > *(float_u *)&g_149edd9a8)) {
                        v2 = 0;
                    } else {
                        v6 = *(float_u *)local_78;
                        v7 = *(float_u *)&local_78[4];
                        v8 = 0;
                        do {
                            v9 = (void *)v1 + v8;
                            if ((*(uint8_t *)(v9 + 24) & 1) == 0) goto continue_b27;
                            if (!(v6 >= *(float_u *)(v9 + 8)) || !(v7 >= *(float_u *)(v9 + 12))) goto continue_b27;
                            if (!(*(float_u *)(v9 + 16) >= v6)) goto continue_b27;
                            if (!(*(float_u *)(v9 + 20) >= v7)) goto continue_b27;
                            if ((uint8_t)sub_1450c5b80(0, 0) != 0) {
                                v2 = 1;
                                goto L_b16;
                            }
                            v10 = *(uint32_u *)&g_149edd988;
                            __chkstk();
                            v11 = v_shuffle32x4(*(uint128_t *)&g_149ed88e0, 0x41a00000, 0, 1, 2, 4);
                            *(uint32_u *)&local_78[4] = 0;
                            *(ptr_u *)&local_78[8] = (void *)&local_98 - ((((uint64_t)v10 << 3) + 15) & 0xfffffffffffffff0);
                            *(uint32_u *)local_78 = v10;
                            local_98 = v11;
                            sub_145448050(&local_98, local_78, 0);
                            v12 = *(uint32_u *)&local_78[4];
                            v2 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                            if (v12 == 0) goto L_b16;
                            v13 = *(ptr_u *)&local_78[8];
                            *(ptr_u *)&local_88[8] = v13 + ((uint64_t)v12 << 3);
                            for (;;) {
                                v14 = *(ptr_u *)v13;
                                if (v14->f0x114_32 != 0) {
                                    v15 = 0;
                                    v16 = 16;
                                    do {
                                        *(uint64_u *)local_88 = 0;
                                        local_60 = 0;
                                        sub_1402538c0(v14, (uint32_t)v15, local_88, &local_60);
                                        v17 = (struct s_140bc7420_34 *)local_60;
                                        if (v17 == NULL) goto continue_b23;
                                        v18 = v17->f0x114_f32;
                                        if (!(v18 > 0.0f)) goto continue_b23;
                                        v19 = v14->f0x118_64 + v16;
                                        v20 = v_fmuladd32x4(v_fadd32x4(*(uint128_t *)v19, *(uint128_u *)(v19 - 16)), u128(0xbf000000bf000000, 0xbf000000bf000000), *(uint128_u *)&g_149ed88e0);
                                        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                                        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                                        if (v18 * v18 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)))) {
                                            v2 = 0;
                                            goto L_b16;
                                        }
                                    continue_b23:
                                        v15 = v15 + 1;
                                        v16 = v16 + 80;
                                    } while (v15 < v14->f0x114_32);
                                    v2 = __clobbered_rcx;
                                }
                                v13 = v13 + 8;
                                v2 = (v2 & 0xffffffffffffff00) | 1;
                                if ((uint64_t)v13 == *(uint64_u *)&local_88[8]) goto L_b16;
                            }
                        continue_b27:
                            v8 = v8 + 20;
                        } while ((uint64_t)((uint32_t)v3 << 2) * 5 != v8);
                        v2 = 0;
                    }
                }
            }
        }
    }
L_b16:
    sub_140bc76e0(v2);
    sub_1407de6c0(&g_149edb9c0);
    sub_140bc7700();
    return;
}

void sub_140bc76e0(uint8_t a1)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_149edba01 != a1), 0)) {
        *(uint8_t *)&g_149edba01 = a1;
        *(uint8_t *)&g_149edc1d0 = 0;
    }
    return;
}

void sub_140bc7700(void)
{
    uint32_t v1, v2, v4, v5, v7, v9, v16, v18, v20, v22;
    bool v3, v19, v24, v28;
    int32_t v6, v15;
    uint128_t v8;
    void *v10, *v13;
    uint64_t v11, v12, v17;
    v256_t v14;
    int64_t v21, v23, v25, v26, v27;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_149edc1b0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_149edc1b0;
            v3 = v1 == v2;
            *(uint32_u *)&g_149edc1b0 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149edc1c8;
            if (v4 >= *(uint32_u *)&g_149edc194) {
                sub_140465670(&g_149edc1b0); return;
            }
            if (*(int32_u *)&g_149edc1cc < 1) {
                sub_140465670(&g_149edc1b0); return;
            }
            v5 = v4;
            v6 = 0;
            do {
                v7 = *(uint32_u *)&g_149edc194;
                if (v5 >= v7) {
                    sub_140465670(&g_149edc1b0); return;
                }
                if (*(uint32_u *)&g_149edbdb4 == *(uint32_u *)&g_149edbdb0) {
                    *(uint32_u *)&g_149edc1c8 = v7;
                    sub_140465670(&g_149edc1b0); return;
                }
                ((void (*)(FD_ANYARGS))sub_14211ded0)((uint64_t)v5 * 48 + *(uint64_u *)&g_149edc198,   &v8);
                if (*(float_u *)(g_149e56b20 + ((uint64_t)*(uint8_t *)&g_149e56b2c << 2)) >= as_f32((uint32_t)v8)) {
                    v9 = *(uint32_u *)&g_149edbdb4;
                    v10 = *(ptr_u *)&g_149edc198;
                    v11 = (uint64_t)*(uint32_u *)&g_149edc1c8 * 48;
                    *(uint32_u *)&g_149edbdb4 = v9 + 1;
                    v12 = (uint64_t)v9 * 48;
                    v13 = v10 + v11;
                    v14 = *(v256_u *)v13;
                    *(v256_u *)(g_149edbdd0 + v12) = *(v256_u *)(v13 + 16);
                    *(v256_u *)(g_149edbdc0 + v12) = v14;
                    sub_140259790(&g_149edbdb0, v8);
                }
                v15 = v6 + 1;
                v16 = *(uint32_u *)&g_149edc1c8 + 1;
                *(uint32_u *)&g_149edc1c8 = v16;
                v5 = v16;
                v6 = v15;
            } while (v6 < *(int32_u *)&g_149edc1cc);
            sub_140465670(&g_149edc1b0); return;
        }
        v17 = v1;
        v18 = *(uint32_u *)&g_149edc1b0;
        v19 = v1 == v18;
        *(uint32_u *)&g_149edc1b0 = v19 ? v1 + 0x10000 : v18;
        if (v1 != v18) {
            v1 = v19 ? v17 : (uint64_t)v18;
            continue;
        }
        v20 = ((uint32_t)*(uint64_u *)&g_149edc1c0 >> 7) & 0xffffff;
        v21 = *(uint64_u *)&g_149edc1c0;
        v22 = v20;
        while (v22 != 0) {
            if (v21 < 4294967296) {
                pause();
                v21 = *(uint64_u *)&g_149edc1c0;
            } else {
                v23 = *(uint64_u *)&g_149edc1c0;
                v24 = v21 == v23;
                *(uint64_u *)&g_149edc1c0 = v24 ? v21 + -4294967296 : v23;
                v25 = v24 ? v21 : v23;
                if (v21 == v25) goto L_b16;
                v21 = v25;
            }
            v22 = v22 - 1;
        }
        v26 = *(uint64_u *)&g_149edc1c0;
        do {
            local_30 = v26;
            for (; v26 <= 4294967295; v26 = local_30) {
                if ((uint8_t)sub_140006180(&g_149edc1c0, 1, &local_30) != 0) goto L_b16;
            }
            v27 = *(uint64_u *)&g_149edc1c0;
            v28 = v26 == v27;
            *(uint64_u *)&g_149edc1c0 = v28 ? v26 + -4294967296 : v27;
            v26 = v28 ? v26 : v27;
        } while (local_30 != (uint64_t)v26);
    L_b16:
        v1 = v17;
    }
}

int8_t sub_140bc7910(void)
{
    struct s_140bc7910_32 *v1;
    struct s_140bc7910_33 *v2;
    struct s_140bc7910_34 *v3;
    struct s_140bc7910_35 *v4;
    struct s_140bc7910_36 *v5;
    struct s_140bc7910_37 *v6;
    struct s_140bc7910_38 *v7;
    struct s_140bc7910_39 *v8;
    struct s_140bc7910_40 *v9;
    struct s_140bc7910_41 *v10;
    struct s_140bc7910_42 *v11;
    struct s_140bc7910_43 *v12;
    struct s_140bc7910_44 *v13;
    struct s_140bc7910_45 *v14;
    struct s_140bc7910_46 *v15;
    struct s_140bc7910_47 *v16;
    struct s_140bc7910_48 *v17;
    struct s_140bc7910_49 *v18;

    v1 = *(ptr_u *)&g_149edb110;
    if (v1 != NULL && (v1->f0x94_8 & 4) == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149edb118;
    if (v2 != NULL && (v2->f0x94_8 & 4) == 0) {
        return 0;
    }
    v3 = *(ptr_u *)&g_149edb120;
    if (v3 != NULL && (v3->f0x94_8 & 4) == 0) {
        return 0;
    }
    v4 = *(ptr_u *)&g_149edb128;
    if (v4 != NULL && (v4->f0x94_8 & 4) == 0) {
        return 0;
    }
    v5 = *(ptr_u *)&g_149edb130;
    if (v5 != NULL && (v5->f0x94_8 & 4) == 0) {
        return 0;
    }
    v6 = *(ptr_u *)&g_149edb138;
    if (v6 != NULL && (v6->f0x94_8 & 4) == 0) {
        return 0;
    }
    v7 = *(ptr_u *)&g_149edb140;
    if (v7 != NULL && (v7->f0x94_8 & 4) == 0) {
        return 0;
    }
    v8 = *(ptr_u *)&g_149edb148;
    if (v8 != NULL && (v8->f0x94_8 & 4) == 0) {
        return 0;
    }
    v9 = *(ptr_u *)&g_149edb150;
    if (v9 != NULL && (v9->f0x94_8 & 4) == 0) {
        return 0;
    }
    v10 = *(ptr_u *)&g_149edb158;
    if (v10 != NULL && (v10->f0x94_8 & 4) == 0) {
        return 0;
    }
    v11 = *(ptr_u *)&g_149edb160;
    if (v11 != NULL && (v11->f0x94_8 & 4) == 0) {
        return 0;
    }
    v12 = *(ptr_u *)&g_149edb168;
    if (v12 != NULL && (v12->f0x94_8 & 4) == 0) {
        return 0;
    }
    v13 = *(ptr_u *)&g_149edb170;
    if (v13 != NULL && (v13->f0x94_8 & 4) == 0) {
        return 0;
    }
    v14 = *(ptr_u *)&g_149edb178;
    if (v14 != NULL && (v14->f0x94_8 & 4) == 0) {
        return 0;
    }
    v15 = *(ptr_u *)&g_149edb180;
    if (v15 != NULL && (v15->f0x94_8 & 4) == 0) {
        return 0;
    }
    v16 = *(ptr_u *)&g_149edb188;
    if (v16 != NULL && (v16->f0x94_8 & 4) == 0) {
        return 0;
    }
    v17 = *(ptr_u *)&g_149edb190;
    if (v17 == NULL || (v17->f0x94_8 & 4) != 0) {
        v18 = *(ptr_u *)&g_149edb198;
        if (v18 == NULL || (v18->f0x94_8 & 4) != 0) {
            return 1;
        }
    }
    return 0;
}
