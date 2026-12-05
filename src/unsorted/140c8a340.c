#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c8a340.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140071ee0.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/14012d480.h"
#include "unsorted/140196350.h"
#include "unsorted/140466f00.h"
#include "unsorted/140c143d0.h"
#include "unsorted/140c8aa30.h"
#include "unsorted/140c8aab0.h"
#include "unsorted/1416a7740.h"
#include "unsorted/1416a7780.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/144f924c0.h"
#include "unsorted/145024b40.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14519f120.h"
#include "unsorted/145351a80.h"
#include "unsorted/145495e50.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145a735b0.h"

int8_t sub_140c8a340(void)
{
    sub_140c8a350();
    return 1;
}

void sub_140c8a350(void)
{
    sub_140c8a360(); return;
}

void sub_140c8a360(void)
{
    uint128_t v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t local_28;
    uint128_t local_18;

    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
        if (__builtin_expect(!!((uint8_t)sub_140c8a400() != 0), 0)) {
            sub_144f93c60(&local_18);
            v1 = local_18;
            v2 = *(uint32_u *)&g_14abbef40;
            *(uint128_t *)&g_149df7a60 = v1;
            *(uint32_u *)&g_149df7a70 = v2;
            local_28 = v1;
            sub_140c8a570(&local_28);
        }
        v3 = sub_145351dc0(&g_14ab5cdc0, 1970);
        sub_140c8a470(&g_149df7a88, (uint32_t)v3);
        sub_140c8a470(&g_149df7a78, *(uint32_u *)&g_14abbef40); return;
    }
    return;
}

int8_t sub_140c8a400(void)
{
    uint128_t v1, v2, v3;
    uint8_t v4;
    int64_t v5;
    uint128_t local_18;

    sub_144f93c60(&local_18);
    v1 = v_fsub32x4(local_18, *(uint128_u *)&g_149df7a60);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) >= 25.0f), 0)) {
        v4 = 1;
    } else {
        v5 = *(uint32_u *)&g_149df7a70;
        v4 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 > (float)v5 + 1000.0f;
    }
    return v4;
}

void sub_140c8a470(struct s_140c8a470_0 *a1, uint32_t a2)
{
    struct s_140c8a470_32 *v1, *v4;
    uint16_t v2;
    uint32_t v3;
    uint64_t v5, v6, v7, v9, v15;
    int64_t v8, v10, v11, v12, v13, v16;
    void *v14, *v17;

    if (__builtin_expect(!!(a1->f0x8_16 == 0), 1)) {
        return;
    }
    v1 = (struct s_140c8a470_32 *)a1->f0x0_64;
    if (v1->f0x0_32 > a2) {
        return;
    }
    sub_1416a7780(v1->f0x4_32);
    v2 = a1->f0x8_16;
    if (v2 < 2) {
        v3 = v2;
        a1->f0x8_16 = v3 - 1;
        return;
    }
    v4 = (struct s_140c8a470_32 *)a1->f0x0_64;
    v5 = (uint32_t)v2 << 3;
    v6 = (uint64_t)v4 + v5 - 8;
    v7 = *(uint64_u *)v6;
    *(uint64_u *)v6 = v4->f0x0_64;
    v8 = v5 - 8;
    v9 = v8 >> 3;
    v10 = v9 - 1;
    v11 = v10 >> 1;
    if (__builtin_expect(!!(v11 < 1), 0)) {
        v12 = 0;
    } else {
        v13 = 0;
        do {
            v14 = (void *)v4 + (v13 << 4);
            if (__builtin_expect(!!(*(uint32_u *)(v14 + 16) > *(uint32_u *)(v14 + 8)), 0)) {
                v12 = (v13 << 1) + 1;
            } else {
                v12 = (v13 << 1) + 2;
            }
            *(uint64_u *)((void *)v4 + (v13 << 3)) = *(uint64_u *)((void *)v4 + (v12 << 3));
            v13 = v12;
        } while (v13 < v11);
    }
    if (((uint8_t)v8 & 8) == 0 && v12 == v11) {
        *(uint64_u *)((void *)v4 + (v11 << 3)) = *(uint64_u *)((void *)v4 + (v9 << 3) - 8);
        v12 = v10;
    }
    if (v12 >= 1) {
        for (;;) {
            v15 = v12 - 1;
            v16 = v15 >> 1;
            v17 = (void *)v4 + (v16 << 3);
            if (*(uint32_u *)v17 <= (uint32_t)v7) break;
            *(uint64_u *)((void *)v4 + (v12 << 3)) = *(uint64_u *)v17;
            if (v15 <= 1) {
                v12 = 0;
                break;
            }
            v12 = v16;
        }
    }
    *(uint64_u *)((void *)v4 + (v12 << 3)) = v7;
    v3 = a1->f0x8_16;
    a1->f0x8_16 = v3 - 1;
    return;
}

void sub_140c8a570(void *a1)
{
    uint64_t v1, v6, v9, v12, v13, v14, v23, v32, v37, v41, v44, v48;
    uint16_t v2, v5, v15, v21, v39;
    void *v3, *v4, *v7, *v8, *v10, *v11, *v16, *v17, *v22, *v24, *v26, *v28, *v31, *v36, *v40, *v45, *v47;
    struct s_140c8a570_34 *v18;
    struct s_140c8a570_35 *v19;
    struct class_146600350 *v20;
    struct class_146600350 *v25;
    uint32_t v27, v29, v30, v35, v43;
    struct s_140c8a570_36 *v33;
    struct s_140c8a570_37 *v34;
    struct s_1450cb0e0_0 *v38;
    struct s_140c8a570_38 *v42;
    struct s_1450caf90_0 *v46;
    uint64_t local_378;
    uint8_t local_370[12];
    uint8_t local_360[258];
    uint8_t local_258[104];

    *(uint64_u *)local_370 = 0;
    *(uint32_u *)&local_370[8] = 0;
    local_378 = (uint64_t)&g_1466630b0;
    *(v256_u *)local_258 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_258[32] = *(uint128_t *)a1;
    *(uint64_u *)&local_258[48] = 0;
    *(uint8_t *)&local_258[56] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)&g_14ab76f50;
    *(uint32_u *)&local_258[88] = 109;
    *(uint128_u *)&local_258[72] = 0;
    *(uint128_u *)&local_258[60] = 0;
    *(uint32_u *)&local_258[64] = 4096;
    *(uint32_u *)&local_258[92] = 2;
    *(uint64_u *)&local_258[96] = v1;
    sub_145024b40(local_258, &local_378);
    v2 = *(uint16_u *)&local_370[8];
    if (v2 != 0) {
        v3 = *(ptr_u *)local_370;
        sub_145495e50(v3, v3 + ((uint64_t)v2 << 3), v2);
        v4 = *(ptr_u *)local_370;
        v5 = *(uint16_u *)&local_370[8];
        v6 = (uint64_t)v5 << 3;
        v7 = v4 + v6;
        if (v5 == 0) {
            v8 = v7;
        } else {
            v9 = 8;
            do {
                if (v6 == v9) {
                    v8 = v7;
                    goto L_b13;
                }
                v10 = v4 + v9;
                v11 = v10 - 8;
                v12 = *(uint64_u *)v11;
                v9 = v9 + 8;
            } while (v12 != *(uint64_u *)v10);
            if ((uint64_t)v10 + 8 != (uint64_t)v7) {
                do {
                    v13 = *(uint64_u *)(v4 + v9);
                    if (v12 != v13) {
                        v11 = v11 + 8;
                        *(uint64_u *)v11 = v13;
                    }
                    v9 = v9 + 8;
                    v12 = v13;
                } while ((uint32_t)v5 << 3 != v9);
            }
            v8 = v11 + 8;
        }
    L_b13:
        sub_140c143d0(local_370, v8, v7);
        v14 = *(uint64_u *)&g_14ab56e38;
        *(uint16_u *)local_360 = 0;
        *(uint8_t *)&local_360[2] = 1;
        *(v256_u *)&local_360[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_360[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_360[72] = 0;
        *(v256_u *)&local_360[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_360[112] = 0;
        *(v256_u *)&local_360[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_360[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_360[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_360[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_360[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_360, 0, v14);
        v15 = *(uint16_u *)&local_370[8];
        if (v15 != 0) {
            v16 = *(ptr_u *)local_370;
            v17 = v16;
            do {
                v18 = *(ptr_u *)v17;
                if (v18 == NULL) goto continue_b27;
                v19 = (struct s_140c8a570_35 *)sub_144f93d60(v18->f0x24_32, v18->f0x28_64, 44);
                if (v19 == NULL) goto continue_b27;
                sub_140c8aa00(v19);
                v20 = (struct class_146600350 *)v19->f0x18_64;
                if (__builtin_expect(!!(v20 != NULL), 0)) {
                    if ((uint8_t)sub_14519fae0(v20, local_360) == 0) {
                        sub_1416a7740(v19->f0x8_64, v19->f0x10_16);
                        goto continue_b27;
                    }
                }
                v21 = v19->f0x10_16;
                if (v21 == 0) goto continue_b27;
                v22 = (void *)v19->f0x8_64;
                v23 = 0;
                for (;;) {
                    v24 = v22 + v23;
                    v25 = *(ptr_u *)(v24 + 16);
                    if (__builtin_expect(!!(v25 != NULL), 0)) {
                        if ((uint8_t)sub_14519fae0(v25, local_360) == 0) {
                            v26 = v24 + 24;
                            v27 = *(uint32_u *)v26;
                            if (v27 == 0) goto L_b22;
                            sub_1416a7780(v27);
                            *(uint32_u *)v26 = 0;
                            goto L_b22;
                        }
                    }
                    v28 = v24 + 24;
                    if (*(uint32_u *)v28 == 0 && ((*(uint8_t *)(v24 + 28) & 1) == 0 || *(uint8_t *)(v24 + 29) == 0)) {
                        sub_140c8aab0(*(uint32_u *)v24, *(uint32_u *)(v24 + 4), *(uint32_u *)(v24 + 8));
                        v29 = (uint32_t)sub_140c8aa30(*(uint32_u *)v24, 1);
                        *(uint32_u *)v28 = v29;
                        if (v29 != 0) {
                            *(uint8_t *)(v24 + 29) = 1;
                        }
                    }
                L_b22:
                    v23 = v23 + 32;
                    if ((uint32_t)v21 << 5 == v23) break;
                }
            continue_b27:
                v17 = v17 + 8;
            } while ((uint64_t)v17 != (uint64_t)v16 + ((uint64_t)v15 << 3));
        }
    }
    v30 = *(uint32_u *)&g_149df7a4c;
    if (v30 != 0) {
        v31 = *(ptr_u *)&g_149df7a50;
        v32 = 0;
        do {
            v33 = *(ptr_u *)(v31 + v32);
            if (v33 == NULL) goto continue_b36;
            v34 = (struct s_140c8a570_37 *)sub_144f93d60(v33->f0x24_32, v33->f0x28_64, 44);
            if (v34 == NULL) goto continue_b36;
            if (__builtin_expect(!!((uint8_t)sub_140c8aa10(v34) == 0), 0)) {
                sub_1416a7740(v34->f0x8_64, v34->f0x10_16);
            }
        continue_b36:
            v32 = v32 + 8;
        } while ((uint64_t)v30 << 3 != v32);
        v35 = *(uint32_u *)&g_149df7a4c;
        if (v35 != 0) {
            v36 = *(ptr_u *)&g_149df7a50;
            v37 = (uint64_t)v35 << 3;
            do {
                v38 = *(ptr_u *)v36;
                if (v38 != NULL) {
                    sub_1450cb0e0(v38, v36);
                }
                *(uint64_u *)v36 = 0;
                v36 = v36 + 8;
                v37 = v37 - 8;
            } while (v37 != 0);
        }
    }
    v39 = *(uint16_u *)&local_370[8];
    *(uint32_u *)&g_149df7a4c = 0;
    if (v39 != 0) {
        v40 = *(ptr_u *)local_370;
        v41 = 0;
        do {
            v42 = *(ptr_u *)(v40 + v41);
            if (v42 == NULL) goto continue_b52;
            if (sub_144f93d60(v42->f0x24_32, v42->f0x28_64, 44) == 0) goto continue_b52;
            *(ptr_u *)local_360 = v42;
            sub_1450caf90(v42, local_360);
            v43 = *(uint32_u *)&g_149df7a4c;
            if (__builtin_expect(!!(v43 == *(uint32_u *)&g_149df7a48), 0)) {
                sub_145a735b0(&g_149df7a48, (v43 > 1 ? v43 >> 1 : 1) + v43);
                v44 = *(uint32_u *)&g_149df7a4c;
            } else {
                v44 = v43;
            }
            v45 = *(ptr_u *)&g_149df7a50;
            *(uint32_u *)&g_149df7a4c = v44 + 1;
            v46 = *(ptr_u *)local_360;
            if (v45 != NULL) {
                v47 = v45 + ((uint64_t)(uint32_t)v44 << 3);
                *(ptr_u *)v47 = v46;
                if (v46 == NULL) goto continue_b52;
                sub_1450caf90(v46, v47);
                v46 = *(ptr_u *)local_360;
            }
            if (v46 != NULL) {
                sub_1450cb0e0(v46, local_360);
            }
        continue_b52:
            v41 = v41 + 8;
        } while ((uint32_t)v39 << 3 != v41);
    }
    if (*(uint16_u *)&local_370[10] != 0) {
        v48 = *(uint64_u *)local_370;
        if (v48 != 0) {
            sub_144d9c130(v48);
        }
    }
    return;
}

int8_t sub_140c8aa00(struct s_140c8aa00_0 *a1)
{
    int8_t v1, v2, v3;

    v1 = a1->f0x20_8;
    if (v1 == 255) {
        v2 = v1;
    } else {
        v3 = v1 + 1;
        a1->f0x20_8 = v3;
        v2 = v3;
    }
    return v2;
}

int32_t sub_140c8aa10(struct s_140c8aa10_0 *a1)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a1->f0x20_8;
    v2 = v1 == 0 ? 0 : (uint32_t)(uint8_t)(v1 - 1);
    a1->f0x20_8 = v2;
    return v2;
}
