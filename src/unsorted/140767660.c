#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140767660.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140007210.h"
#include "unsorted/140007d70.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/140051b90.h"
#include "unsorted/140054d50.h"
#include "unsorted/14006e7f0.h"
#include "unsorted/140078fe0.h"
#include "unsorted/14008eee0.h"
#include "unsorted/1401a2420.h"
#include "unsorted/1401bcbd0.h"
#include "unsorted/140602480.h"
#include "unsorted/140603290.h"
#include "unsorted/140765e40.h"
#include "unsorted/140835770.h"
#include "unsorted/140900fb0.h"
#include "unsorted/140a82e00.h"
#include "unsorted/140a85da0.h"
#include "unsorted/140fc51d0.h"
#include "unsorted/14262ca10.h"
#include "unsorted/143804c00.h"
#include "unsorted/144d9fbe0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144db7b80.h"
#include "unsorted/144dd0a60.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dd9c90.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e686a0.h"
#include "unsorted/144e7c540.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ebe690.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144f86dc0.h"
#include "unsorted/144f86e10.h"
#include "unsorted/144fb4270.h"
#include "unsorted/144fcff50.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/145069f10.h"
#include "unsorted/145226d60.h"
#include "unsorted/145334d30.h"
#include "unsorted/1453ba3e0.h"

void sub_140767660(struct s_140767660_0 *a1, struct s_140767660_1 *a2)
{
    float v1, v35;
    uint8_t v2, v3, v7, v29, v30, v32, v37, v42, v47, v49, v50;
    void *v4, *v14, *v18, *v34;
    struct s_140767660_37 *v5;
    bool v6, v46;
    struct s_140767660_34 *v8;
    uint32_t v9, v10, v11, v12, v13, v16, v17, v20, v21, v22, v23, v25, v27, v28, v31, v33, v36, v38,
        v39, v41, v45, v48, v51, v54, v55, v56, v57, v58, v59, v60, v61, v62;
    uint128_t v15, v19, v40;
    struct s_140767660_36 *v24;
    uint64_t v26, v43, v44, v64;
    struct s_140768580_0 *v52;
    struct s_140768580_0 *v53;
    struct s_140767cf0_0 *v63;
    uint8_t local_59;

    v1 = a2->f0x4_f32;
    v2 = a2->f0x0_8;
    v3 = a2->f0x2_8;
    v4 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!((a1->f0x12_8 & 4) != 0), 0)) {
        v5 = (struct s_140767660_37 *)sub_144eb3750(*(uint32_u *)(v4 + 156));
        if (v5 != NULL) {
            if ((uint8_t)sub_144da28f0(v5->f0x9c_32) != 0) {
                local_59 = 1;
                sub_14262ca10(0x1324c9da, &local_59, 0, 0);
            }
        }
    }
    v6 = v2 == 0;
    if (!v6) {
        v7 = *(uint8_t *)(v4 + 250);
        if (v7 <= 6 && ((uint32_t)98 >> ((uint32_t)v7 & 0x1f)) & 1) {
            if ((a1->f0x10_8 & 4) == 0) {
                v8 = (struct s_140767660_34 *)sub_144fe37f0(*(uint32_u *)(v4 + 156));
                if (v8 != NULL) {
                    v9 = v8->f0x30_32;
                    if (v9 != 0) {
                        v10 = *(uint32_u *)(*(uint64_u *)&g_146d7a268 + 104);
                        v11 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
                        v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
                        v13 = (v12 >> 16) ^ v12;
                        v14 = (void *)v8->f0x38_64;
                        v15 = (uint8_t)v13 & 0x7f;
                        v16 = v13 >> 7;
                        for (;;) {
                            v17 = v16 & (v9 - 1);
                            v18 = v14 + (uint64_t)v17 * 144;
                            v19 = *(uint128_t *)v18;
                            v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v20 != 0) {
                                v21 = (uint16_t)v20;
                                do {
                                    v22 = ctz32(v21);
                                    if (*(uint32_u *)(v18 + ((uint64_t)v22 << 3) + 16) != v10) goto continue_14076788c;
                                    v23 = (v17 << 4) | v22;
                                    if (v23 == -1) goto break_b4;
                                    v24 = *(ptr_u *)(v8->f0x28_64 + ((uint64_t)*(uint32_u *)(v14 + (uint64_t)(v23 >> 4) * 144 + ((uint64_t)(v22 & 0xf) << 3) + 20) << 3));
                                    if (v24 == NULL) goto break_b4;
                                    sub_140767e60(a1, v24->f0x110_32);
                                    goto break_b4;
                                continue_14076788c:
                                    v25 = (v21 - 1) & v21;
                                    v21 = v25;
                                } while (v21 != 0);
                            }
                            if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                            v16 = v17 + 1;
                        }
                    }
                }
            }
        }
    }
break_b4:
    if (__builtin_expect(!!(a2->f0x3_8 != 1), 0)) {
        v26 = sub_140603290(a1, sub_144eb3750(*(uint32_u *)(v4 + 156)));
        v27 = a1->f0x10_32;
        if ((uint8_t)v26 == 0) {
            v28 = v27;
            v29 = 0;
            v30 = 0;
        } else {
            v30 = 1;
            v28 = v27;
            v29 = (v27 & 8) >> 3;
        }
    } else {
        v28 = a1->f0x10_32;
        v29 = 0;
        v30 = 0;
    }
    a1->f0x7c_8 = v30;
    if (__builtin_expect(!!(v6 || v3 != 0), 0)) {
        if (__builtin_expect(!!(((uint8_t)v28 & 4) != 0), 0)) {
            return;
        }
        if (((uint8_t)v28 & 8) == 0) {
            if ((v28 >> 14) & 1) {
                a1->f0x10_32 = v28 & 0xffffbff3;
                if (__builtin_expect(!!((a1->f0x28_64 | a1->f0x18_64) != 0), 0)) {
                    ((fn_t)a1->f0x30_64)((void *)a1 + 24, 14);
                }
            }
            sub_140767fc0(a1);
            if (__builtin_expect(!!(v3 == 0), 1)) {
                if (__builtin_expect(!!(v1 >= 0.0f), 0)) {
                    v31 = a1->f0x10_32;
                    v32 = 1;
                    if (((uint8_t)v31 & 0x10) == 0) goto L_b54;
                    a1->f0x10_32 = v31 & 0xffffffef;
                    if ((a1->f0x28_64 | a1->f0x18_64) == 0) goto L_b54;
                    ((fn_t)a1->f0x30_64)((void *)a1 + 24, 4);
                    goto L_b54;
                }
                v33 = a1->f0xc4_32;
                v34 = (void *)a1->f0xc8_64;
                if (as_f32((uint32_t)sub_144e686a0(v33, v34)) > 0.0f) {
                    v35 = as_f32((uint32_t)sub_14004a6b0(v33, v34));
                    if (v35 == 0.0f) goto L_b77;
                }
                v36 = a1->f0x10_32;
                if (__builtin_expect(!!((v36 >> 12) & 1), 0)) {
                    if (((uint8_t)v36 & 0x10) == 0) {
                        v37 = v36;
                        v32 = (v37 & 0x10) == 0;
                        goto L_b54;
                    }
                    v38 = v36;
                    v39 = 0;
                } else {
                    ((void (*)(FD_ANYARGS))sub_1407688a0)(a1,   &v40);
                    if (__builtin_expect(!!(as_f32((uint32_t)v40) >= 1.0f), 0)) {
                        v41 = a1->f0x10_32;
                        if (__builtin_expect(!!(((uint8_t)v41 & 0x10) != 0), 1)) {
                            v42 = v41;
                            v32 = (v42 & 0x10) == 0;
                            goto L_b54;
                        }
                        v38 = v41;
                        v39 = 16;
                    } else {
                        v43 = *(uint64_u *)&g_14ab7ef38;
                        v44 = (uint64_t)(uint32_t)v43 * 0x5cdcfaa7 + (v43 >> 32);
                        *(uint64_u *)&g_14ab7ef38 = v44;
                        v45 = a1->f0x10_32;
                        v46 = as_f32((uint32_t)v40) > (float)(int32_t)((uint32_t)v44 & 0x7fffff) * 1.1920929e-7f;
                        if (__builtin_expect(!!((uint8_t)((v45 & 0x10) >> 4) == (uint8_t)v46), 1)) {
                            v47 = v45;
                            v32 = (v47 & 0x10) == 0;
                            goto L_b54;
                        }
                        v38 = v45;
                        v39 = (uint32_t)v46 << 4;
                    }
                }
                v48 = (v38 & 0xffffffef) | v39;
                a1->f0x10_32 = v48;
                if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
                    v49 = v48;
                    v32 = (v49 & 0x10) == 0;
                    goto L_b54;
                }
                ((fn_t)a1->f0x30_64)((void *)a1 + 24, 4);
                v50 = a1->f0x10_32;
                v32 = (v50 & 0x10) == 0;
                goto L_b54;
            }
        L_b77:
            v51 = a1->f0x10_32;
            if (((uint8_t)v51 & 0x10) != 0) {
                v32 = 0;
            } else {
                a1->f0x10_32 = v51 | 0x10;
                if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
                    v32 = 0;
                } else {
                    ((fn_t)a1->f0x30_64)((void *)a1 + 24, 4);
                    v32 = 0;
                }
            }
        L_b54:
            v52 = (struct s_140768580_0 *)sub_14506c3d0(*(uint32_u *)(v4 + 156));
            if (v52 != NULL) {
                sub_140768580(v52, v32, v1);
            }
            if (v29 == 0) {
                a1->f0x60_32 = *(uint32_u *)&g_14abbef40;
            }
        } else {
            if (__builtin_expect(!!(v29 != 0), 0)) {
                a1->f0x60_32 = *(uint32_u *)&g_14abbef40;
            }
            v53 = (struct s_140768580_0 *)sub_14506c3d0(*(uint32_u *)(v4 + 156));
            if (v53 != NULL) {
                sub_140768580(v53, 1, v1);
            }
        }
    } else {
        if (((uint8_t)v28 & 4) == 0) {
            v54 = v28 | 4;
            a1->f0x10_32 = v54;
            if (__builtin_expect(!!((a1->f0x28_64 | a1->f0x18_64) != 0), 0)) {
                ((fn_t)a1->f0x30_64)((void *)a1 + 24, 2);
                v28 = a1->f0x10_32;
            } else {
                v28 = v54;
            }
        }
        if (__builtin_expect(!!(((uint8_t)v28 & 8) != 0), 0)) {
            v55 = v28 & 0xfffffff7;
            a1->f0x10_32 = v55;
            if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
                v28 = v55;
            } else {
                ((fn_t)a1->f0x30_64)((void *)a1 + 24, 3);
                v28 = a1->f0x10_32;
            }
        }
        if (__builtin_expect(!!((v28 >> 12) & 1), 0)) {
            v56 = v28 & 0xffffefff;
            a1->f0x10_32 = v56;
            if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
                v28 = v56;
            } else {
                ((fn_t)a1->f0x30_64)((void *)a1 + 24, 12);
                v28 = a1->f0x10_32;
            }
        }
        if (__builtin_expect(!!((v28 >> 8) & 1), 0)) {
            v57 = v28 & 0xfffffeff;
            a1->f0x10_32 = v57;
            if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
                v28 = v57;
            } else {
                ((fn_t)a1->f0x30_64)((void *)a1 + 24, 8);
                v28 = a1->f0x10_32;
            }
        }
        if (__builtin_expect(!!((v28 >> 9) & 1), 0)) {
            v58 = v28 & 0xfffffdff;
            a1->f0x10_32 = v58;
            if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
                v28 = v58;
            } else {
                ((fn_t)a1->f0x30_64)((void *)a1 + 24, 9);
                v28 = a1->f0x10_32;
            }
        }
        if (__builtin_expect(!!((v28 >> 18) & 1), 0)) {
            v59 = v28 & 0xfffbffff;
            a1->f0x10_32 = v59;
            if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
                v28 = v59;
            } else {
                ((fn_t)a1->f0x30_64)((void *)a1 + 24, 18);
                v28 = a1->f0x10_32;
            }
        }
        if (__builtin_expect(!!(((uint8_t)v28 & 0x10) != 0), 0)) {
            v60 = v28 & 0xffffffef;
            a1->f0x10_32 = v60;
            if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
                v28 = v60;
            } else {
                ((fn_t)a1->f0x30_64)((void *)a1 + 24, 4);
                v28 = a1->f0x10_32;
            }
        }
        if (!((v28 >> 14) & 1)) {
            a1->f0x10_32 = v28 | 0x4000;
            if (__builtin_expect(!!((a1->f0x28_64 | a1->f0x18_64) != 0), 0)) {
                ((fn_t)a1->f0x30_64)((void *)a1 + 24, 14);
            }
        }
        sub_140767d60(a1, *(uint32_u *)(v4 + 156));
        v61 = *(uint32_u *)&g_14abbef40;
        a1->f0x64_32 = v61;
        a1->f0x60_32 = v61;
        v62 = a1->f0xec_32;
        if (v62 != 0) {
            v63 = (struct s_140767cf0_0 *)a1->f0xf0_64;
            v64 = ((uint64_t)v62 << 5) + ((uint64_t)v62 << 8);
            do {
                sub_140767cf0(v63, 1);
                v63 = (void *)v63 + 288;
                v64 = v64 - 288;
            } while (v64 != 0);
        }
        sub_140767d20(v4);
        sub_140767cd0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088) + 136), a1);
    }
    return;
}

void sub_140767cd0(struct s_140054d50_0 *a1, void *a2)
{
    struct s_140767cd0_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499aadb8;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    sub_144e7c6d0(a1, v3, v2); return;
}

uint128_t sub_140767cf0(struct s_140767cf0_0 *a1, uint8_t a2)
{
    uint128_t xmm0;

    if (a1->f0xec_8 != a2) {
        if (a2 != 0) {
            xmm0 = 0;
        } else {
            xmm0 = a1->f0x68_32;
        }
        a1->f0x6c_32 = xmm0;
    }
    a1->f0xec_8 = a2;
    a1->f0xee_8 = a1->f0xee_8 & (a2 ^ 1);
    return xmm0;
}

void sub_140767d20(struct s_140767d20_0 *a1)
{
    uint64_t v1;

    v1 = sub_144fcff50(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_140901330(v1);
        sub_140fc51d0(a1, 0); return;
    }
    return;
}

void sub_140767d60(struct s_140767d60_0 *a1, uint32_t a2)
{
    struct s_140767d60_32 *v1;
    uint32_t v2, v3, v4, v5, v7, v8, v9, v10;
    uint8_t v6;

    v1 = (struct s_140767d60_32 *)sub_144eb3750(a2);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_144e238f0(v2) != 0), 0)) {
            v3 = a1->f0x10_32;
            if (!((v3 >> 22) & 1)) {
                v4 = v3;
                v5 = 0x400000;
                v6 = 0;
                goto L_b13;
            }
            if ((v3 >> 23) & 1) {
                v7 = v3;
                v8 = 0;
                goto L_b16;
            }
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_145226d60(v2) != 0), 0)) {
            v6 = 1;
        } else if ((uint8_t)sub_140051b90(v1->f0x20_64) != 0) {
            v6 = 1;
        } else {
            v6 = 0;
        }
    } else {
        v6 = 0;
    }
    v9 = a1->f0x10_32;
    if ((v9 >> 22) & 1) {
        v4 = v9;
        v5 = 0;
    L_b13:
        v10 = (v4 & 0xffbfffff) | v5;
        a1->f0x10_32 = v10;
        if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
            v7 = v10;
        } else {
            ((fn_t)a1->f0x30_64)((void *)a1 + 24, 22);
            v7 = a1->f0x10_32;
        }
    } else {
        v7 = v9;
    }
    if (v6 == (uint8_t)((v7 >> 23) & 1)) {
        return;
    }
    v8 = (uint32_t)v6 << 23;
L_b16:
    a1->f0x10_32 = (v7 & 0xff7fffff) | v8;
    if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
        return;
    }
    ((fn_t)a1->f0x30_64)((void *)a1 + 24, 23); return;
}

int32_t sub_140767e60(struct s_140767e60_0 *a1, uint128_t a2)
{
    int32_t v1;
    void *v2, *v9;
    uint64_t v3, v5;
    uint128_t v4, v11;
    uint32_t v6;
    int64_t v7;
    float v8, v10, v12;

    v1 = a1->f0xec_32;
    if (v1 < 1) {
        return v1;
    }
    v2 = (void *)a1->f0xf0_64;
    if (v2 == NULL) {
        return v1;
    }
    v3 = a1->f0x8_64 & 0xfffffffffffffff0;
    v4 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
    v5 = 0;
    v6 = v1;
    v7 = 1;
    for (;;) {
        if (v2 != NULL) {
            if (*(uint8_t *)(v3 + 250) != 1) {
                v8 = 1.0f;
            } else {
                v8 = as_f32((uint32_t)sub_140767f60(*(uint32_u *)(v3 + 156), v2 + v5));
                v6 = a1->f0xec_32;
            }
            v9 = v2 + v5;
            v10 = *(float_u *)(v9 + 112);
            if (*(uint8_t *)(v9 + 236) != 0) {
                v11 = *(uint32_u *)(v9 + 116);
            } else {
                v11 = 0;
            }
            v12 = f32_min_x86(as_f32((uint32_t)v4), v8) * v10;
            *(uint32_u *)(v9 + 52) = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v12 < as_f32((uint32_t)v11)), 0, 32), v11, (uint128_t)as_u32(f32_min_x86(v10, v12)));
        }
        if (v7 >= (int32_t)v6) break;
        v2 = (void *)a1->f0xf0_64;
        v5 = v5 + 288;
        v7 = v7 + 1;
    }
    return v6;
}

float sub_140767f60(uint32_t a1, struct s_140767f60_1 *a2)
{
    struct s_140767f60_32 *v1;
    struct s_140a83930_0 *v2;
    struct s_140767f60_33 *v3;
    uint64_t v4;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 1.0f;
    }
    v1 = (struct s_140767f60_32 *)sub_144db7b80(a1);
    if (v1 == NULL) {
        return 1.0f;
    }
    v2 = (struct s_140a83930_0 *)sub_14006e7f0(*(uint32_u *)((v1->f0x8_64 & 0xfffffffffffffff0) + 156), 0x4f086e3);
    if (v2 == NULL) {
        return 1.0f;
    }
    v3 = (struct s_140767f60_33 *)a2->f0x18_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 0;
    } else {
        v4 = v3->f0x4_32;
    }
    return sub_140a83930(v2, v4);
}

void sub_140767fc0(struct s_140767fc0_0 *a1)
{
    uint32_t v1;

    sub_140767cd0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2264), a1);
    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 8) == 0), 0)) {
        a1->f0x10_32 = v1 | 8;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)((void *)a1 + 24, 3); return;
        }
    }
    return;
}

void sub_140768020(struct s_140768020_0 *a1, void *a2, uint64_t a3, struct s_1453ba9a0_0 *a4, uint64_t a5)
{
    struct s_140768020_0 *v1, *v2, *v6, *v7;
    uint64_t v3, v11;
    void *v4, *v13;
    float v5;
    v256_t v8, v9;
    int64_t v10, v12;
    uint8_t local_98[96];

    if (__builtin_expect(!!((int64_t)a3 < 33), 0)) {
        if (a1 == a2) {
            return;
        }
        v1 = (void *)a1 + 96;
        if (v1 == a2) {
            return;
        }
        v2 = v1;
        v3 = 0;
        do {
            sub_1453ba9a0(local_98, v2);
            v4 = *(ptr_u *)&local_98[8];
            v5 = *(float_u *)v4;
            if (__builtin_expect(!!(!(*(float_u *)a1->f0x8_64 > v5)), 0)) {
                if (!(*(float_u *)*(uint64_u *)((void *)v2 - 88) > v5)) {
                    v6 = v2;
                    goto continue_b10;
                }
                v7 = v2;
                for (;;) {
                    v6 = (void *)v7 - 96;
                    *(v256_u *)((void *)v7 + 64) = *(v256_u *)((void *)v7 - 32);
                    *(v256_u *)((void *)v7 + 32) = *(v256_u *)((void *)v7 - 64);
                    *(v256_u *)v7 = *(v256_u *)v6;
                    if (*(float_u *)*(uint64_u *)((void *)v7 - 184) > *(float_u *)v4) {
                        v7 = v6;
                    } else {
                        break;
                    }
                }
            } else {
                memmove(v1, a1, v3 * 96 + 96);
                v6 = a1;
            }
        continue_b10:
            v8 = *(v256_u *)local_98;
            v9 = *(v256_u *)&local_98[32];
            v2 = (void *)v2 + 96;
            *(v256_u *)((void *)v6 + 64) = *(v256_u *)&local_98[64];
            *(v256_u *)((void *)v6 + 32) = v9;
            *(v256_u *)v6 = v8;
            v3 = v3 + 1;
        } while (v2 != a2);
    } else {
        v10 = a5;
        v11 = a3 >> 1;
        v12 = a3 - v11;
        v13 = (void *)a1 + v12 * 96;
        if (__builtin_expect(!!(v12 > v10), 0)) {
            sub_140768020(a1, v13, v12, a4, v10);
            sub_140768020(v13, a2, v11, a4, v10);
        } else {
            sub_1407681d0(a1, v13, v12, a4);
            sub_1407681d0(v13, a2, v11, a4);
        }
        sub_140768290(a1, v13, a2, v12, v11, a4, v10);
    }
    return;
}

void sub_1407681d0(struct s_140768350_0 *a1, void *a2, uint64_t a3, struct s_1453ba9a0_0 *a4)
{
    void *v1;
    int64_t v2;

    sub_140768350(a1, a2, a3);
    if (__builtin_expect(!!((int64_t)a3 <= 32), 1)) {
        return;
    }
    sub_1438058e0(a1, a2, a4, a3);
    v1 = (void *)a4 + a3 * 96;
    sub_143805960(a4, v1, a1, 64, a3);
    if (a3 >= 129) {
        v2 = 128;
        do {
            sub_143805960(a1, a2, a4, v2, a3);
            sub_143805960(a4, v1, a1, v2 << 1, a3);
            v2 = v2 << 2;
        } while (v2 < (int64_t)a3);
    }
    return;
}

void sub_140768290(struct s_140768290_0 *a1, struct s_140768290_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3, v6;
    float v4;
    void *v5, *v7;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    if (a2 == a3 || (void *)a1 == a2) {
        return;
    }
    v4 = *(float_u *)a2->f0x8_64;
    for (;;) {
        if (*(float_u *)a1->f0x8_64 > v4) break;
        a1 = (void *)a1 + 96;
        if ((void *)a1 == a2) {
            return;
        }
        a4 = a4 - 1;
    }
    v5 = a3 - 96;
    v6 = v1 + 1;
    for (;;) {
        v7 = v5 + 96;
        if (v5 == a2) {
            sub_143804e10(a1, a2, v7); return;
        }
        v6 = v6 - 1;
        if (!(*(float_u *)*(uint64_u *)((void *)a2 - 88) > *(float_u *)*(uint64_u *)(v5 + 8))) {
            v5 = v5 - 96;
        } else {
            break;
        }
    }
    if (a4 == 1) {
        sub_143804ea0(a1, a2, v7); return;
    }
    sub_143804f20(a1, a2, v7, a4, v6, v2, v3);
    return;
}

void sub_140768350(struct s_140768350_0 *a1, void *a2, int64_t a3)
{
    struct s_140768350_0 *v1, *v2, *v6, *v7, *v14, *v15, *v19, *v20;
    uint64_t v3, v8, v16;
    void *v4, *v9, *v17;
    float v5, v18;
    v256_t v10, v11, v12, v13, v21, v22;
    uint8_t local_a8[96];

    if (__builtin_expect(!!(a3 > 32), 0)) {
        v1 = (void *)a1 + 96;
        for (;;) {
            v2 = v1;
            v3 = 96;
            do {
                sub_1453ba9a0(local_a8, v2);
                v4 = *(ptr_u *)&local_a8[8];
                v5 = *(float_u *)v4;
                if (__builtin_expect(!!(!(*(float_u *)a1->f0x8_64 > v5)), 0)) {
                    if (!(*(float_u *)*(uint64_u *)((void *)v2 - 88) > v5)) {
                        v6 = v2;
                        goto continue_b17;
                    }
                    v7 = v2;
                    for (;;) {
                        v6 = (void *)v7 - 96;
                        *(v256_u *)((void *)v7 + 64) = *(v256_u *)((void *)v7 - 32);
                        *(v256_u *)((void *)v7 + 32) = *(v256_u *)((void *)v7 - 64);
                        *(v256_u *)v7 = *(v256_u *)v6;
                        if (*(float_u *)*(uint64_u *)((void *)v7 - 184) > *(float_u *)v4) {
                            v7 = v6;
                        } else {
                            break;
                        }
                    }
                } else {
                    v8 = 0;
                    do {
                        v9 = (void *)v2 + v8;
                        v10 = *(v256_u *)(v9 - 96);
                        v11 = *(v256_u *)(v9 - 64);
                        *(v256_u *)(v9 + 64) = *(v256_u *)(v9 - 32);
                        *(v256_u *)(v9 + 32) = v11;
                        *(v256_u *)v9 = v10;
                        v8 = v8 - 96;
                    } while (v3 + v8 != 0);
                    v6 = a1;
                }
            continue_b17:
                v12 = *(v256_u *)local_a8;
                v13 = *(v256_u *)&local_a8[32];
                *(v256_u *)((void *)v6 + 64) = *(v256_u *)&local_a8[64];
                *(v256_u *)((void *)v6 + 32) = v13;
                *(v256_u *)v6 = v12;
                v2 = (void *)v2 + 96;
                v3 = v3 + 96;
            } while (v3 != 3072);
            a1 = (void *)a1 + 3072;
            if (a3 < 65) break;
            v1 = (void *)v1 + 3072;
            a3 = a3 - 32;
        }
    }
    if (a1 == a2) {
        return;
    }
    v14 = (void *)a1 + 96;
    if (v14 == a2) {
        return;
    }
    v15 = v14;
    v16 = 0;
    do {
        sub_1453ba9a0(local_a8, v15);
        v17 = *(ptr_u *)&local_a8[8];
        v18 = *(float_u *)v17;
        if (__builtin_expect(!!(*(float_u *)a1->f0x8_64 > v18), 0)) {
            memmove(v14, a1, v16 * 96 + 96);
            v19 = a1;
        } else {
            if (__builtin_expect(!!(!(*(float_u *)*(uint64_u *)((void *)v15 - 88) > v18)), 1)) {
                v19 = v15;
                goto continue_b6;
            }
            v20 = v15;
            for (;;) {
                v19 = (void *)v20 - 96;
                *(v256_u *)((void *)v20 + 64) = *(v256_u *)((void *)v20 - 32);
                *(v256_u *)((void *)v20 + 32) = *(v256_u *)((void *)v20 - 64);
                *(v256_u *)v20 = *(v256_u *)v19;
                if (!(*(float_u *)*(uint64_u *)((void *)v20 - 184) > *(float_u *)v17)) break;
                v20 = v19;
            }
        }
    continue_b6:
        v21 = *(v256_u *)local_a8;
        v22 = *(v256_u *)&local_a8[32];
        v15 = (void *)v15 + 96;
        *(v256_u *)((void *)v19 + 64) = *(v256_u *)&local_a8[64];
        *(v256_u *)((void *)v19 + 32) = v22;
        *(v256_u *)v19 = v21;
        v16 = v16 + 1;
    } while (v15 != a2);
    return;
}

void sub_140768580(struct s_140768580_0 *a1, uint8_t a2, uint128_t a3)
{
    struct s_140768580_32 *v1;
    uint64_t v2, v3, v4, v8, v13, v22, v24;
    float v5, v17, v18, v21, v23;
    struct s_140768580_33 *v6;
    bool v7, v19;
    void *v9, *v10, *v14, *v15;
    uint128_t v11, v12, v20;
    uint8_t v16;
    uint32_t local_b4;
    uint8_t local_b0[56];

    v1 = (struct s_140768580_32 *)a1->f0xb0_64;
    v2 = sub_1450572a0(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        a3 = insert128(a3, as_u32(f32_max_x86(as_f32((uint32_t)a3), 0.0f)), 0, 32);
        v3 = 9;
    } else {
        if (a2 == 0) {
            v4 = 0;
            v5 = 2.0f;
        } else {
            v4 = *(uint8_t *)(v2 + 108) == 0;
            v5 = *(float_u *)(g_14615f7d0 + (v4 << 2));
        }
        v6 = (struct s_140768580_33 *)sub_1401a2ae0(a1);
        if (as_f32((uint32_t)a3) >= 0.0f) {
            v1 = (struct s_140768580_32 *)a1->f0xb0_64;
            v3 = 9;
        } else {
            v7 = v6 == NULL;
            if (v7 || (uint8_t)(v6->f0xcc_8 - 1) >= 2) {
                v8 = sub_140768840(a1);
                if (v8 != 0) {
                    v9 = (void *)(v8 + 248);
                    v10 = (void *)(v8 + 252);
                    v11 = *(uint32_u *)v9;
                    v12 = *(uint32_u *)v10;
                } else {
                    v13 = sub_140768870(a1);
                    if (v13 != 0) {
                        v14 = (void *)(v13 + 364);
                        v15 = (void *)(v13 + 368);
                        v11 = *(uint32_u *)v14;
                        v12 = *(uint32_u *)v15;
                    } else {
                        v11 = 0x3e99999a;
                        v12 = 0x3f19999a;
                    }
                }
                if (__builtin_expect(!!((uint8_t)v4 == 0), 0)) {
                    v16 = (uint8_t)sub_144dd0a60(v1->f0x9c_32);
                    if (v16 != 0) {
                        v17 = 2.5f;
                    } else {
                        v17 = v5;
                    }
                    if ((v7 | v16) == 0) {
                        v11 = v6->f0x4c_32;
                        v12 = v6->f0x50_32;
                    } else {
                        v5 = v17;
                    }
                } else {
                    if (v7) {
                        if (*(uint8_t *)(v2 + 124) == 0) {
                            v18 = as_f32((uint32_t)v11);
                            goto L_b20;
                        }
                        v18 = as_f32((uint32_t)v11);
                        v12 = v11;
                        goto L_b20;
                    }
                    v11 = v6->f0x4c_32;
                    v12 = v6->f0x50_32;
                }
                v19 = *(uint8_t *)(v2 + 124) != 0;
                if (v19) {
                    v20 = v11;
                } else {
                    v20 = v12;
                }
                if (v7 || v19) {
                    v18 = as_f32((uint32_t)v11);
                    v12 = v20;
                } else {
                    sub_144f86dc0(local_b0);
                    sub_144dd3330(v6->f0x54_32, &local_b4);
                    if ((uint8_t)sub_144f86e10(local_b0, local_b4) == 0) {
                        v18 = as_f32((uint32_t)v11);
                    } else {
                        v21 = as_f32((uint32_t)sub_144d9ff70(local_b0, sub_144ebf090(a1)));
                        v12 = insert128(v12, as_u32(as_f32((uint32_t)v12) * v21), 0, 32);
                        v18 = v21 * as_f32((uint32_t)v11);
                    }
                }
            L_b20:
                v22 = *(uint64_u *)&g_14ab7ef38;
                v23 = v18 * v5;
                v24 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
                *(uint64_u *)&g_14ab7ef38 = v24;
                v1 = (struct s_140768580_32 *)a1->f0xb0_64;
                a3 = insert128(v12, as_u32(f32_fma((float)(int32_t)((uint32_t)v24 & 0x7fffff), f32_fma(-v5, as_f32((uint32_t)v12), v23) * -1.1920929e-7f, v23)), 0, 32);
                v3 = 9;
            } else {
                v1 = (struct s_140768580_32 *)a1->f0xb0_64;
                a3 = 0;
                v3 = 9;
            }
        }
    }
    sub_140a86170(v1, v3, a3);
    sub_144fb4270(a1->f0xb0_64, 9);
    return;
}

void *sub_140768840(void *a1)
{
    struct s_140768840_32 *v1;
    void *v2;

    v1 = (struct s_140768840_32 *)sub_144dd9c90(VCALL(a1, 44)(a1), 0x99896358);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (void *)v1->f0x10_64;
    } else {
        v2 = NULL;
    }
    return v2;
}

void *sub_140768870(void *a1)
{
    struct s_140768870_32 *v1;
    void *v2;

    v1 = (struct s_140768870_32 *)sub_144dd9c90(VCALL(a1, 44)(a1), 0xc0ecdc9a);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (void *)v1->f0x10_64;
    } else {
        v2 = NULL;
    }
    return v2;
}

void sub_1407688a0(struct s_1407688a0_0 *a1)
{
    uint64_t v1, v8;
    void *v2, *v3;
    uint8_t v4, v9;
    uint32_t v5;
    struct s_1407688a0_32 *v6;
    uint128_t v7;

    v1 = sub_140838160(a1->f0xec_32, a1->f0xf0_64);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = v2 + 250;
    v4 = *(uint8_t *)v3;
    if (__builtin_expect(!!(v4 == 1), 0)) {
        if ((uint8_t)sub_140602780(v2) != 0) {
            return;
        }
        v5 = *(uint32_u *)(v2 + 156);
        v6 = (struct s_1407688a0_32 *)sub_144eb3750(v5);
        if (v6 != NULL) {
            v6 = (struct s_1407688a0_32 *)sub_144e238f0(v6->f0x9c_32);
            if ((uint8_t)(uint64_t)v6 != 0 && (a1->f0x10_8 & 0xc0) != 0) {
                v6 = (struct s_1407688a0_32 *)sub_144ec2d10(v5);
                if (v6 != NULL) {
                    ((uint64_t (*)(FD_ANYARGS))sub_145334d30)(v6,   &v7);
                    v8 = VCALL(v2, 144)(v2, 1);
                    if (0.0f >= as_f32((uint32_t)v7) && (uint8_t)v8 != 0) {
                        return;
                    }
                    v6 = (struct s_1407688a0_32 *)VCALL(v2, 144)(v2, 1);
                    if (!f32_lessgreater(as_f32((uint32_t)v7), 0.0f) && !f32_unordered(as_f32((uint32_t)v7), 0.0f) && (uint8_t)(uint64_t)v6 == 0) {
                        return;
                    }
                }
            }
        }
        v9 = *(uint8_t *)v3;
    } else {
        v9 = v4;
    }
    if (v9 == 5) {
        if ((uint8_t)sub_140a82f90(*(uint32_u *)(v2 + 156)) != 0) {
            return;
        }
    }
    return;
}
