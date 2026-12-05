#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c63c80.h"
#include "unsorted/140001000.h"
#include "unsorted/1400050d0.h"
#include "unsorted/1400053d0.h"
#include "unsorted/140006c10.h"
#include "unsorted/140049600.h"
#include "unsorted/14006dc20.h"
#include "unsorted/140086830.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1400f0ea0.h"
#include "unsorted/1401d63c0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140299fc0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140686150.h"
#include "unsorted/14087a2d0.h"
#include "unsorted/140bfcc10.h"
#include "unsorted/140c64ca0.h"
#include "unsorted/140c7e870.h"
#include "unsorted/143140220.h"
#include "unsorted/1431419e0.h"
#include "unsorted/143145c00.h"
#include "unsorted/144892980.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"

void sub_140c63c80(struct s_140c63c90_0 *a1)
{
    sub_140c63c90(a1); return;
}

void sub_140c63c90(struct s_140c63c90_0 *a1)
{
    uint32_t v1, v2, v3, v7, v8, v9, v11, v12, v16;
    void *v4, *v6;
    uint64_t v5, v18, v20;
    struct s_140c63c90_33 *v10;
    uint16_t v13;
    struct s_140c63c90_32 *v14;
    int8_t v15;
    struct s_140c63c90_34 *v17;
    struct s_140c63c90_35 *v19, *v21;
    uint64_t local_20;

    v1 = a1->f0x48_32;
    if ((v1 >> 30) & 1) {
        sub_140c7eb30(((struct s_140c7eb30_0 *)(a1)), 0);
        v2 = a1->f0x48_32 & 0xbfffffff;
        a1->f0x48_32 = v2;
        v3 = v2;
    } else {
        v3 = v1;
    }
    if (((uint8_t)v3 & 2) != 0) {
        if ((int32_t)a1->f0x43c_32 <= 9) {
            if (((uint8_t)v3 & 4) == 0) {
                v4 = (void *)a1->f0x98_64;
                if (v4 != NULL) {
                    v5 = *(uint32_u *)v4;
                } else {
                    v5 = 0;
                }
            } else {
                v6 = ((char *)((void *)a1)) + 2472;
                v5 = *(uint32_u *)v6;
            }
            sub_140c63ea0(((struct s_14023cbc0_0 *)(a1)), v5);
            if ((a1->f0x4c_8 & 1) != 0) {
                sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), &local_20, a1->f0x9a8_32, 1, 0, 0, 0);
                sub_140686150(a1, ((struct s_1402493a0_36 *)(local_20)));
            }
        }
        v7 = a1->f0x48_32 & 0xfffffefd;
        a1->f0x4c_8 = a1->f0x4c_8 & 0xfe;
        v3 = v7 | 0x100;
    }
    v8 = v3 & 0xfffffffb;
    a1->f0x48_32 = v8;
    if ((v3 >> 9) & 1) {
        v9 = a1->f0x9a8_32;
        sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), &local_20, v9, 1, 0, 0, 0);
        v10 = (struct s_140c63c90_33 *)local_20;
        if (v10 == NULL) {
            v11 = 0;
        } else {
            v11 = v10->f0x58_32;
        }
        sub_140c64ca0(a1, v9, -1.0f, 0, v11, 1, 0, 1);
        v12 = a1->f0x48_32 & 0xfffffdff;
        a1->f0x48_32 = v12;
        v13 = v12;
    } else {
        v13 = v8;
    }
    if ((v13 >> 10) & 1 && *(uint8_t *)&g_148002eea == 0) {
        sub_140c63fe0(a1);
        a1->f0x49_8 = a1->f0x49_8 & 0xfb;
    }
    v14 = (struct s_140c63c90_32 *)a1->f0x8_64;
    if (v14 == NULL) {
        return;
    }
    if (v14->f0x15d_8 != 1) {
        return;
    }
    v15 = a1->f0x497_8;
    if (v15 < 0) {
        return;
    }
    a1->f0x497_8 = v15 | 0x80;
    v16 = v14->f0xf4_32;
    if (v16 == 0) {
        return;
    }
    v17 = (struct s_140c63c90_34 *)v14->f0xf8_64;
    v18 = (uint64_t)v16 << 6;
    do {
        v19 = (struct s_140c63c90_35 *)v17->f0x38_64;
        if (v19 == NULL) goto continue_b27;
        v20 = VCALL(v19, 5)(v19);
        if (v20 != *(uint64_u *)&g_146de97a8) goto continue_b27;
        v21 = (struct s_140c63c90_35 *)v17->f0x38_64;
        if (v21 != NULL && v21->f0x18_8 == 1) {
            sub_143145c00(((struct s_143137ab0_0 *)(a1)), ((struct s_14006aff0_33 *)(v17)), ((struct s_14004cb50_0 *)(v21)));
        }
    continue_b27:
        v17 = ((struct s_14024c460_32 *)(((char *)((void *)v17)) + 64));
        v18 = v18 - 64;
    } while (v18 != 0);
    return;
}

void sub_140c63ea0(struct s_140c63ea0_0 *a1, uint64_t a2)
{
    struct s_140c63ea0_32 *v1;
    struct s_140c64170_2 *v2;
    void *v3;
    struct s_140c63ea0_33 *v4;
    uint32_t v5, v7, v8;
    uint64_t v6, v9;
    uint8_t v10;
    uint8_t local_24[19];

    v1 = (struct s_140c63ea0_32 *)a1->f0x90_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x14_32 == 0 || v1->f0x24_32 == 0) {
        return;
    }
    if (__builtin_expect(!!(((uint8_t)(a2 >> 32) & 1) != 0), 0)) {
        v2 = (struct s_140c64170_2 *)(a1->f0x8_64 + 224);
        v3 = NULL;
    } else if ((uint32_t)a2 != 0) {
        v4 = (struct s_140c63ea0_33 *)a1->f0x8_64;
        v5 = v4->f0xf4_32;
        if (v5 == 0) {
            return;
        }
        v3 = (void *)v4->f0xf8_64;
        v6 = (uint64_t)v5 << 6;
        while (*(uint32_u *)v3 != (uint32_t)a2) {
            if (v6 == 64) {
                return;
            }
            v3 = ((char *)(v3)) + 64;
            v6 = v6 - 64;
        }
        v2 = ((struct s_140001550_33 *)(((char *)(v3)) + 8));
    } else {
        v2 = (struct s_140c64170_2 *)sub_140c63fd0(v1);
        if (v2 == NULL) {
            return;
        }
        v3 = NULL;
    }
    v7 = a1->f0x43c_32;
    v8 = *(uint32_u *)(((char *)((void *)a1)) + ((uint32_t)(v7 != 9) << 5) + 1120);
    v9 = a1->f0x80_64;
    if (__builtin_expect(!!((v9 >> 35) & 1 && ((uint8_t)v9 & 4) == 0 && (int8_t)a1->f0x494_8 >= 0), 0)) {
        v10 = v7 - 10 < 0xfffffffc;
    } else {
        v10 = 0;
    }
    *(uint64_u *)local_24 = 0;
    *(uint32_u *)&local_24[8] = v8;
    *(uint32_u *)&local_24[12] = 0;
    *(uint8_t *)&local_24[16] = 0;
    *(uint8_t *)&local_24[17] = (uint8_t)(a2 >> 32);
    *(uint8_t *)&local_24[18] = v10;
    sub_140c64170(a1, v3, v2, ((struct s_140c64170_3 *)(local_24)));
    return;
}

void *sub_140c63fd0(void *a1)
{
    return (void *)(a1 == NULL ? (uint64_t)a1 : (uint64_t)a1 + 32);
}

void sub_140c63fe0(struct s_140c63fe0_0 *a1)
{
    int32_t v1;
    int64_t v2;
    struct s_140c64030_1 *v3;

    v1 = a1->f0x93c_32 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        v3 = ((struct s_1400050d0_32 *)(*(ptr_u *)(a1->f0x940_64 + (v2 << 3) - 8)));
        if ((uint8_t)sub_1450fc830(((struct s_1450fc830_0 *)(v3))) != 0) {
            sub_140c64030(a1, v3);
        }
        if (v2 > 1) {
            v2 = v2 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_140c64030(struct s_140c64030_0 *a1, struct s_140c64030_1 *a2)
{
    struct s_140c64030_32 *v1;
    void *v2, *v4, *v8, *v10;
    uint32_t v3;
    uint64_t v5, v6, v7, v9, v11, v12;

    v1 = (struct s_140c64030_32 *)a1->f0x4b8_64;
    if (__builtin_expect(!!(v1 != NULL && v1->f0x18_64 == (uint64_t)a2), 0)) {
        sub_1400053d0(a1);
    }
    if (a2 == NULL) {
        return;
    }
    VCALL(a2, 7)(a2, a1);
    v2 = (void *)a1->f0x940_64;
    v3 = a1->f0x93c_32;
    if (v3 == 0) {
        v4 = v2;
    } else {
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        for (;;) {
            v4 = ((char *)(v2)) + v6;
            if (*(uint64_u *)v4 == (uint64_t)a2) break;
            v6 = v6 + 8;
            if (v5 == v6) goto L_b15;
        }
        if (v5 - 8 != v6) {
            v7 = v6 + 8;
            do {
                v8 = *(ptr_u *)(((char *)(v2)) + v7);
                if (v8 != a2) {
                    *(ptr_u *)v4 = v8;
                    v4 = ((char *)(v4)) + 8;
                }
                v7 = v7 + 8;
            } while (v5 != v7);
        }
    }
    v9 = (uint64_t)v3 << 3;
    v10 = ((char *)(v2)) + v9;
    if (v4 != v10) {
        memmove(v4, v10, v9 + a1->f0x940_64 - (uint64_t)v10);
        a1->f0x93c_32 = a1->f0x93c_32 - (uint32_t)(((uint64_t)v10 - (uint64_t)v4) >> 3);
    }
L_b15:
    if (__builtin_expect(!!((uint8_t)VCALL(a2, 6)(a2)   != 0), 0)) {
        v11 = *(uint64_u *)a2->f0x0_64;
    } else {
        v12 = a2->f0x470_64;
        v11 = *(uint64_u *)a2->f0x0_64;
        if (v12 != 0) {
            ((fn_t)v11)(a2, 0);
            sub_144d9c130(v12); return;
        }
    }
    ((fn_t)v11)(a2, 1); return;
}

void sub_140c64170(struct s_140c64170_0 *a1, void *a2, struct s_140c64170_2 *a3, struct s_140c64170_3 *a4)
{
    struct s_140c64170_3 *rsi;
    uint32_t v1, v2, v9, v10, v11, v16, v22, v25, v27, v28, v32, v33, v40, v46, v49, v50, v55, v59, v60;
    uint64_t v3, v12, v15, v20, v21, v24, v26, v30, v34, v35, v39, v53, v54, v56, v58, v61;
    struct s_140c64170_32 *v4;
    struct s_140c64170_33 *v5, *v7;
    struct s_140c64170_34 *v6, *v17;
    int8_t v8, v18, v19, v47, v51;
    void *v13, *v14, *v29, *v38, *v41, *v45, *v48;
    struct s_140c64170_40 *v23;
    struct s_140c64170_35 *v31;
    struct s_140c64170_37 *v36;
    struct s_140c64170_3 *v37;
    bool v42;
    struct s_140c64170_38 *v43;
    float v44;
    int16_t v52;
    struct s_140c64170_42 *v57;
    uint64_t local_5c0;
    uint64_t local_5b8;
    uint64_t local_5b0;
    uint8_t local_5a8[8];
    uint8_t local_59c[36];
    uint32_t local_574;
    uint64_t local_570;
    uint8_t local_568[16];
    uint8_t local_558[1280];

    v1 = a3->f0x4_32;
    local_5b0 = (uint64_t)a3;
    if (v1 == 0) {
        return;
    }
    local_5c0 = (uint64_t)a1;
    local_5b8 = (uint64_t)a4;
    *(ptr_u *)&local_568[8] = local_558;
    *(uint64_u *)local_568 = 32;
    if (v1 > 32) {
        sub_143142270(((struct s_140003fc0_0 *)(local_568)), v1);
        a1 = (struct s_140c64170_0 *)local_5c0;
        v2 = *(uint32_u *)(local_5b0 + 4);
        if (v2 == 0) goto L_b21;
        v3 = v2;
        rsi = a4;
    } else {
        v3 = v1;
    }
    v4 = (struct s_140c64170_32 *)local_5b0;
    *(uint64_u *)local_5a8 = 0;
    v5 = (struct s_140c64170_33 *)v4->f0x8_64;
    v6 = NULL;
    v7 = v5;
    v8 = 1;
    v9 = 0;
    v10 = 0;
    for (;;) {
        v11 = *(uint32_u *)&local_568[4];
        if (__builtin_expect(!!(v11 == *(uint32_u *)local_568), 0)) {
            sub_143142270(((struct s_140003fc0_0 *)(local_568)), (v11 > 1 ? v11 >> 1 : 1) + v11);
            v12 = *(uint32_u *)&local_568[4];
            a1 = (struct s_140c64170_0 *)local_5c0;
        } else {
            v12 = v11;
        }
        v13 = *(ptr_u *)&local_568[8];
        *(uint32_u *)&local_568[4] = v12 + 1;
        v14 = ((char *)(v13)) + (uint64_t)(uint32_t)v12 * 40;
        if (v13 != NULL) {
            *(uint32_u *)v14 = 0;
            *(uint128_u *)(((char *)(v14)) + 8) = 0;
            *(uint128_u *)(((char *)(v14)) + 20) = 0;
        }
        ((void (*)(FD_ANYARGS))sub_140c64840)(a1, a2, v7, a4, v14,   &v15);
        if (__builtin_expect(!!((v8 & 1) == 0), 0)) {
            v16 = v9;
            a4 = (struct s_140c64170_3 *)local_5b8;
            a1 = (struct s_140c64170_0 *)local_5c0;
            v8 = 0;
        } else {
            v17 = ((struct s_140c64170_34 *)(*(ptr_u *)(((char *)(v14)) + 16)));
            v8 = 1;
            if (v17 == NULL) {
                v16 = v9;
                a4 = (struct s_140c64170_3 *)local_5b8;
                a1 = (struct s_140c64170_0 *)local_5c0;
            } else {
                v18 = *(uint8_t *)(((char *)(v14)) + 1);
                v16 = (v15 & 0xffffffffffffff00) | v18;
                if (v6 != NULL) {
                    a4 = (struct s_140c64170_3 *)local_5b8;
                    a1 = (struct s_140c64170_0 *)local_5c0;
                    if (__builtin_expect(!!((v18 & 1) != 0 && ((uint8_t)v9 & 1) != 0), 0)) {
                        v19 = *(uint8_t *)(((char *)(v14)) + 2);
                        if (*(uint8_t *)local_5a8 != v19) {
                            if (v19 == 0) {
                                v20 = (__clobbered_rdx & 0xffffffffffffff00) | v19;
                                v10 = v7->f0x4_32;
                                *(uint64_u *)local_5a8 = v20;
                                v6 = v17;
                            } else {
                                v16 = v9;
                            }
                        } else {
                            v16 = v9;
                        }
                    } else {
                        v16 = v9;
                        v8 = 0;
                        v10 = 0;
                    }
                } else {
                    v21 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v14)) + 2);
                    a4 = (struct s_140c64170_3 *)local_5b8;
                    a1 = (struct s_140c64170_0 *)local_5c0;
                    v10 = v7->f0x4_32;
                    *(uint64_u *)local_5a8 = v21;
                    v6 = v17;
                }
            }
        }
        v7 = ((struct s_1403b6c20_1 *)(((char *)((void *)v7)) + 64));
        if ((uint64_t)v7 == (v3 << 6) + (uint64_t)v5) break;
        v9 = v16;
    }
    if (__builtin_expect(!!(a2 != NULL && v10 != 0 && (*(uint8_t *)local_5a8 & 1) != 0 && v6 != NULL), 0)) {
        if ((v6->f0x68_64 & 0x400000000) == 0) {
            sub_1403b65a0(((struct s_14023da70_0 *)(((char *)((void *)a1)) + 144)), &local_574, *(uint32_u *)a2);
            v22 = local_574;
            if (v22 == 0) {
                a4 = (struct s_140c64170_3 *)local_5b8;
            } else {
                sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), &local_570, v22, 1, 1, 0, 0);
                v23 = (struct s_140c64170_40 *)local_570;
                if (v23 == NULL) {
                    a4 = (struct s_140c64170_3 *)local_5b8;
                    a1 = (struct s_140c64170_0 *)local_5c0;
                } else {
                    if ((uint8_t)sub_1403b6550(((struct s_1402493a0_36 *)(v23))) == 0) {
                        v24 = v23->f0x68_64;
                        a4 = (struct s_140c64170_3 *)local_5b8;
                        a1 = (struct s_140c64170_0 *)local_5c0;
                        if (!((v24 >> 29) & 1)) {
                            v25 = v23->f0x334_32;
                            if (v25 != -1) {
                                v26 = v25;
                            } else {
                                v26 = sub_140c64830();
                                v23->f0x334_32 = v26;
                                v24 = v23->f0x68_64;
                                a4 = (struct s_140c64170_3 *)local_5b8;
                                a1 = (struct s_140c64170_0 *)local_5c0;
                            }
                            v27 = v6->f0x334_32;
                            v23->f0x68_64 = v24 | 0x20000000;
                            v6->f0x334_32 = v26;
                            v6->f0x330_f32 = f32_max_x86(v23->f0x330_f32, 0.0f) + v23->f0x50_f32;
                            if (v27 != -1 && v27 != (uint32_t)v26) {
                                sub_140c64820(((struct s_1401d69d0_0 *)(v6)));
                                a4 = (struct s_140c64170_3 *)local_5b8;
                                a1 = (struct s_140c64170_0 *)local_5c0;
                            }
                        }
                        v6->f0x6a_8 = v6->f0x6a_8 | 0x20;
                        goto L_b26;
                    }
                    a4 = (struct s_140c64170_3 *)local_5b8;
                    a1 = (struct s_140c64170_0 *)local_5c0;
                }
            }
        }
    }
L_b21:
    v28 = *(uint32_u *)&local_568[4];
    if (v28 != 0) {
        v29 = *(ptr_u *)&local_568[8];
        v30 = 0;
        do {
            v31 = ((struct s_140244da0_34 *)(*(ptr_u *)(((char *)(v29)) + v30 + 16)));
            if (v31 != NULL) {
                v31->f0x68_64 = v31->f0x68_64 | 0x400000000;
            }
            v30 = v30 + 40;
        } while (((uint64_t)v28 << 3) + ((uint64_t)v28 << 5) != v30);
    }
L_b26:
    v32 = *(uint32_u *)(local_5b0 + 4);
    if (__builtin_expect(!!(v32 != 0), 0)) {
        v33 = a4->f0x0_32 + 1;
        v34 = sub_140c647e0(((struct s_14023d040_32 *)(a1->f0x8_64)), a1->f0x80_64, v33);
        if ((uint8_t)v34 == 0) {
            v35 = 24;
            v36 = (struct s_140c64170_37 *)local_5c0;
            v37 = a4;
            v38 = ((char *)((void *)a4)) + 16;
            v39 = 0;
            v40 = v32;
            for (;;) {
                v41 = (void *)(*(uint64_u *)&local_568[8] + v35);
                v42 = *(uint8_t *)(((char *)(v41)) - 24) != 0;
                if (__builtin_expect(!!(v42 || (*(uint64_u *)(((char *)(v41)) - 8) != 0 && (v36->f0x496_8 & 0x10) != 0)), 0)) {
                    v43 = ((struct s_140006c10_32 *)(*(ptr_u *)(((char *)(v41)) - 16)));
                    if (v43 != NULL) {
                        if (v43->f0xc_32 != 0) {
                            v44 = v37->f0xc_f32;
                            *(uint16_u *)local_5a8 = v37->f0x12_16;
                            if (v42) {
                                v41 = ((char *)((void *)a4)) + 4;
                                v45 = ((char *)((void *)a4)) + 8;
                                v46 = v37->f0x0_32;
                                v47 = v37->f0x11_8;
                                v48 = v38;
                            } else {
                                if (*(uint8_t *)(((char *)(v41)) - 22) == 1) {
                                    v44 = v44 + *(float_u *)(((char *)(v41)) + 8);
                                    *(ptr_u *)&local_59c[20] = v38;
                                    *(ptr_u *)&local_59c[28] = v43;
                                    if ((uint8_t)sub_1450fe3e0(v36) == 0) {
                                        v38 = *(ptr_u *)&local_59c[20];
                                        v43 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_59c[28]));
                                        v36 = (struct s_140c64170_37 *)local_5c0;
                                    } else {
                                        v36 = (struct s_140c64170_37 *)local_5c0;
                                        v38 = *(ptr_u *)&local_59c[20];
                                        if (v44 > 10.0f) goto L_b39;
                                        v43 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_59c[28]));
                                    }
                                }
                                v45 = ((char *)(v41)) + 4;
                                v46 = v33;
                                v47 = 0;
                                v48 = v38;
                                v38 = ((char *)(v41)) - 21;
                            }
                            v49 = *(uint32_u *)v41;
                            v50 = *(uint32_u *)v45;
                            v51 = *(uint8_t *)v38;
                            *(uint32_u *)local_59c = v46;
                            *(uint32_u *)&local_59c[4] = v49;
                            *(uint32_u *)&local_59c[8] = v50;
                            *(float_u *)&local_59c[12] = v44;
                            *(uint8_t *)&local_59c[16] = v51;
                            v52 = *(uint16_u *)local_5a8;
                            *(uint8_t *)&local_59c[17] = v47;
                            *(uint16_u *)&local_59c[18] = v52;
                            sub_140c64170(v36, v43, ((struct s_140001550_33 *)(((char *)((void *)v43)) + 8)), ((struct s_140c64170_3 *)(local_59c)));
                            v40 = *(uint32_u *)(local_5b0 + 4);
                            v36 = (struct s_140c64170_37 *)local_5c0;
                            v37 = (struct s_140c64170_3 *)local_5b8;
                            v38 = v48;
                        }
                    }
                }
            L_b39:
                v39 = v39 + 1;
                v34 = v40;
                if (v39 >= v34) break;
                v35 = v35 + 40;
            }
        } else {
            v53 = 8;
            v54 = 0;
            v55 = v32;
            do {
                v56 = *(uint64_u *)&local_568[8] + v53;
                if (*(uint8_t *)(v56 - 8) != 1) goto continue_b30;
                v57 = ((struct s_140006c10_32 *)(*(ptr_u *)v56));
                if (v57 != NULL) {
                    v58 = local_5c0;
                    if (__builtin_expect(!!(v57->f0xc_32 != 0), 0)) {
                        v59 = a4->f0xc_32;
                        v60 = a4->f0x10_32;
                        *(uint32_u *)local_59c = a4->f0x0_32;
                        *(uint64_u *)&local_59c[4] = a4->f0x4_64;
                        *(uint32_u *)&local_59c[12] = v59;
                        *(uint32_u *)&local_59c[16] = v60;
                        sub_140c64170(((struct s_14023cbc0_0 *)(v58)), v57, ((struct s_140001550_33 *)(((char *)((void *)v57)) + 8)), ((struct s_140c64170_3 *)(local_59c)));
                        v55 = *(uint32_u *)(local_5b0 + 4);
                    }
                }
            continue_b30:
                v54 = v54 + 1;
                v53 = v53 + 40;
            } while (v54 < v55);
        }
    }
    *(uint32_u *)&local_568[4] = 0;
    v61 = *(uint64_u *)&local_568[8];
    if (__builtin_expect(!!((uint64_t)local_558 != v61 && v61 != 0), 1)) {
        sub_144d9c130(v61);
    }
    return;
}

uint64_t sub_140c647e0(struct s_140c647e0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    if ((a2 >> 27) & 1) {
        v1 = 1;
    } else if (a1 == NULL) {
        v1 = 2;
    } else {
        v1 = (uint32_t)((a1->f0x15a_8 & 0x20) == 0) + 1;
    }
    return (v1 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v1 <= a3);
}

void sub_140c64820(struct s_140c64820_0 *a1)
{
    a1->f0x6c_8 = a1->f0x6c_8 | 8;
    return;
}

int32_t sub_140c64830(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14759a4e8 + 1;
    *(uint32_u *)&g_14759a4e8 = v1;
    return v1;
}

void sub_140c64840(struct s_140c64840_0 *a1, void *a2, struct s_140c64840_2 *a3, struct s_140c64840_3 *a4, uint64_t a5)
{
    struct s_140c64840_32 *rsi;
    struct s_140c64840_33 *v1;
    uint32_t v2, v5, v11, v25, v31, v34, v38, v40, v42;
    struct s_140c64840_3 *v3;
    struct s_140c64840_34 *v4;
    uint64_t v6, v17, v22, v44;
    void *v7, *v8, *v16;
    struct s_140c64840_43 *v9;
    uint8_t v10, v14, v15, v18, v19, v23, v26, v28, v29, v30, v35, v39;
    float v12, v27, v45, v46;
    uint128_t v13, v41;
    struct s_140c64840_35 *v20;
    struct s_140c64840_36 *v21;
    bool v24;
    struct s_140c64840_39 *v32;
    struct s_140c64840_38 *v33;
    struct s_140c64840_40 *v36;
    struct s_140c64840_41 *v37;
    struct s_140c64840_42 *v43;
    uint32_t local_c4;
    uint8_t local_c0[8];
    uint8_t local_b4[36];
    uint8_t local_90[50];

    v1 = (struct s_140c64840_33 *)a5;
    v1->f0x18_32 = a4->f0x4_32;
    v1->f0x3_8 = a4->f0x10_8;
    v2 = a3->f0x4_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v1->f0x8_64 = 0;
        v3 = a4;
    } else {
        v4 = (struct s_140c64840_34 *)a1->f0x8_64;
        v5 = v4->f0xf4_32;
        if (v5 == 0) {
            v1->f0x8_64 = 0;
            v3 = a4;
        } else {
            rsi = (struct s_140c64840_32 *)v4->f0xf8_64;
            v6 = (uint64_t)v5 << 6;
            while (rsi->f0x0_32 != v2) {
                rsi = ((struct s_14024c460_32 *)(((char *)((void *)rsi)) + 64));
                if (v6 == 64) {
                    v1->f0x8_64 = 0;
                    v3 = a4;
                    goto L_b6;
                }
                v6 = v6 - 64;
            }
            v1->f0x8_64 = (uint64_t)rsi;
            v7 = (void *)rsi->f0x38_64;
            if (v7 == NULL) {
                v3 = a4;
            } else {
                if ((uint32_t)VCALL(v7, 3)(v7)   == 1) {
                    v1->f0x0_8 = 1;
                    return;
                }
                v8 = (void *)rsi->f0x38_64;
                v9 = (struct s_140c64840_43 *)VCALL(v8, 5)(v8);
                if (v9->f0x68_32 == *(uint32_u *)(*(uint64_u *)&g_146de96b8 + 104)) {
                    return;
                }
                v3 = (struct s_140c64840_3 *)__clobbered_r9;
            }
        }
    }
L_b6:
    v10 = (a4->f0x0_32 == 0) & a4->f0x12_8;
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)local_90))->ctor_4(a1, __noarg, v3);
    *(uint8_t *)&local_90[49] = 1;
    *(ptr_u *)&local_b4[20] = a3;
    v11 = a3->f0xc_32;
    if (v11 == 0) {
        v1->f0x1_16 = 1;
        v12 = a4->f0x4_f32;
        v13 = (uint128_t)as_u32(v12);
        v14 = a4->f0x10_8;
        v15 = v12 > 0.0f;
    } else {
        v16 = (void *)a3->f0x10_64;
        *(ptr_u *)&local_b4[4] = a1;
        *(ptr_u *)&local_b4[28] = a4;
        *(ptr_u *)&local_b4[12] = a2;
        v17 = 0;
        v18 = 0;
        v19 = 1;
        do {
            v20 = ((struct s_140086830_43 *)(*(ptr_u *)(((char *)(v16)) + v17)));
            if (v20 == NULL) goto continue_b13;
            v21 = (struct s_140c64840_36 *)VCALL(v20, 1)(v20);
            if (__builtin_expect(!!(v21->f0x68_32 != *(uint32_u *)(*(uint64_u *)&g_146de02a0 + 104)), 0)) {
                *(uint8_t *)local_c0 = 0;
                v22 = sub_1400f0ea0(v20, ((uint64_t)(local_90)), ((uint64_t)(local_c0)));
                v23 = *(uint8_t *)local_c0;
                v24 = (((uint8_t)v22 ^ 1) & (v23 | v10)) != 0;
                v25 = v24 ? 255 : (uint32_t)v23;
                if (v24) {
                    return;
                }
                v19 = (uint8_t)v25 & v19;
            } else {
                v18 = 1;
            }
        continue_b13:
            v17 = v17 + 8;
        } while ((uint64_t)v11 << 3 != v17);
        v1 = (struct s_140c64840_33 *)a5;
        a4 = ((struct s_140c64170_3 *)(*(ptr_u *)&local_b4[28]));
        v26 = v18 & 1;
        v1->f0x1_8 = v19 & 1;
        v1->f0x2_8 = v26;
        v27 = a4->f0x4_f32;
        v28 = a4->f0x10_8;
        if (!(v26 == 0)) {
            v13 = (uint128_t)as_u32(v27 + a4->f0x8_f32);
            v14 = a4->f0x0_32 != 0 ? (uint32_t)v28 : 1;
            v15 = 1;
        } else {
            v13 = (uint128_t)as_u32(v27);
            v14 = v28;
            v15 = v27 > 0.0f;
        }
        a1 = ((struct s_14023cbc0_0 *)(*(ptr_u *)&local_b4[4]));
        a2 = *(ptr_u *)&local_b4[12];
    }
    v1->f0x18_32 = v13;
    v1->f0x3_8 = v14;
    sub_1403b65a0(((struct s_14023da70_0 *)(((char *)((void *)a1)) + 144)), &local_c4, v2);
    v29 = a4->f0x11_8;
    v30 = v15 & 1;
    if (v30 == 0) {
        v13 = 0xbf800000;
    }
    sub_140c64ca0(((struct class_1463cd830 *)(a1)), local_c4, v13, 0, 0, v29, 1, v14);
    if (v30 == 0) {
        v31 = a1->f0x93c_32;
        sub_14023e330(v31, ((void *)(a1->f0x940_64)), local_c0, a1->f0x9a8_32, 1, 0, 0, 0);
        v32 = ((struct s_14029c7e0_56 *)(*(ptr_u *)local_c0));
        v33 = ((struct s_140c64840_38 *)(*(ptr_u *)&local_b4[20]));
        if (v32 == NULL) {
            v34 = v31;
        } else {
            v32->f0x69_8 = v32->f0x69_8 | 1;
            v34 = v31;
        }
    } else {
        v34 = a1->f0x93c_32;
        v33 = ((struct s_140c64840_38 *)(*(ptr_u *)&local_b4[20]));
    }
    v35 = a4->f0x11_8;
    sub_14023e330(v34, ((void *)(a1->f0x940_64)), local_c0, local_c4, 0, v35 ^ 1, 0, v35);
    v36 = ((struct s_140c64840_40 *)(*(ptr_u *)local_c0));
    if (v36 == NULL) {
        return;
    }
    v1->f0x10_64 = (uint64_t)v36;
    *(uint64_u *)local_c0 = 0;
    sub_143140220(local_b4, ((struct s_1400ff260_0 *)(v33->f0x28_64)), v33->f0x30_16, ((struct class_1463cd830 *)(a1)), ((uint64_t)(local_c0)));
    v37 = ((struct s_140c64840_41 *)(*(ptr_u *)local_c0));
    if (v37 != NULL && v37->f0x10d_8 == 0) {
        sub_144894600(((struct s_143649be0_2 *)(v37)), v33);
        v36->f0x6b_8 = v36->f0x6b_8 | 4;
    }
    v38 = *(uint32_u *)local_b4;
    if (__builtin_expect(!!(v38 == 0), 0)) {
        v39 = v33->f0x18_32;
        if (__builtin_expect(!!((v39 & 1) != 0), 1)) {
            v40 = a1->f0x988_32;
            if (v40 == 0) {
                v41 = 0;
            } else {
                v42 = local_c4;
                v43 = ((struct s_140c64840_42 *)(*(ptr_u *)(a1->f0x980_64 + ((uint64_t)(v42 % v40) << 3))));
                for (;;) {
                    if (v43 == NULL) {
                        v41 = 0;
                        break;
                    }
                    if (__builtin_expect(!!(v42 == v43->f0x0_32), 1)) {
                        v41 = v43->f0x4_32;
                        break;
                    }
                    v43 = (struct s_140c64840_42 *)v43->f0x8_64;
                }
            }
        } else if ((v39 & 2) == 0) {
            v41 = 0;
        } else {
            v41 = sub_14503ff50(0.0, v36->f0x50_32);
        }
    } else {
        v41 = sub_1431422f0(((struct s_1400f2190_33 *)(v36->f0x8_64)), v38);
    }
    if ((v33->f0x18_8 & 4) != 0) {
        sub_1431423a0(((struct s_1431423a0_0 *)(a1)));
    }
    if (a4->f0x11_8 != 1) {
        sub_140bfcc10(((struct s_140bfcc10_0 *)(v36)), ((uint64_t)(v33)), v41);
        if (a2 == NULL) {
            v44 = 0x789f425b;
        } else {
            v44 = *(uint32_u *)a2;
        }
        sub_1431423b0(((struct s_1431423b0_0 *)(v36)), v44);
        v45 = v36->f0x50_f32;
    } else {
        v46 = v36->f0x50_f32;
        v36->f0x58_32 = (uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v41) < 0.0f) & as_u32(f32_min_x86(v46, as_f32((uint32_t)v41)));
        v45 = v46;
    }
    v1->f0x1c_f32 = v45;
    v1->f0x20_f32 = v45 - as_f32((uint32_t)v41);
    return;
}
