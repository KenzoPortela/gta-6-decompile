#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c9b750.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140007980.h"
#include "unsorted/14000a040.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14003ef50.h"
#include "unsorted/14004c030.h"
#include "unsorted/140052c00.h"
#include "unsorted/140078fe0.h"
#include "unsorted/140090890.h"
#include "unsorted/140094900.h"
#include "unsorted/1400bcb20.h"
#include "unsorted/14011e0a0.h"
#include "unsorted/140152eb0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14021fda0.h"
#include "unsorted/140253860.h"
#include "unsorted/14031c540.h"
#include "unsorted/140323580.h"
#include "unsorted/140358c00.h"
#include "unsorted/140465670.h"
#include "unsorted/1404be110.h"
#include "unsorted/14068ac20.h"
#include "unsorted/1406e3c00.h"
#include "unsorted/1408907d0.h"
#include "unsorted/140890e50.h"
#include "unsorted/140bb5230.h"
#include "unsorted/140bee0b0.h"
#include "unsorted/140d65410.h"
#include "unsorted/1411c7c20.h"
#include "unsorted/1421205e0.h"
#include "unsorted/142120ff0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144d9d8a0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144dece10.h"
#include "unsorted/144e52950.h"
#include "unsorted/144e52970.h"
#include "unsorted/144e529a0.h"
#include "unsorted/144e52aa0.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/144f3cc90.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/144ffdb10.h"
#include "unsorted/1450b8a10.h"
#include "unsorted/1450c1db0.h"
#include "unsorted/1451a1110.h"
#include "unsorted/145211c60.h"
#include "unsorted/145320c60.h"
#include "unsorted/145404a00.h"
#include "unsorted/1454b3140.h"
#include "unsorted/1455a22c0.h"
#include "unsorted/145647140.h"
#include "unsorted/145e74120.h"

int8_t sub_140c9b750(uint64_t a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    sub_140c9b760(__noarg, __noarg, __noarg, a4);
    return 1;
}

void sub_140c9b760(uint64_t a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint8_t local_4048[16392];
    uint8_t local_40[48];

    if (__builtin_expect(!!(*(uint8_t *)&g_14abbe2e0 == 0), 1)) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            __chkstk();
            sub_144e52aa0(local_40, *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), local_4048, 0x4000);
            sub_140c9b7f0(*(uint32_u *)&g_14aa31a7c, __noarg, __noarg, a4);
            sub_144e529a0(local_40);
        }
    }
    return;
}

void sub_140c9b7f0(uint32_t a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint8_t local_11;

    sub_144e52970(&local_11, 0);
    sub_140c9c200(a1, 0, __noarg, a4);
    sub_140c9c6d0(a1);
    sub_140c9b980();
    sub_140c9ba60();
    sub_140c9b8e0(a1);
    sub_140c9c3d0();
    sub_140c9b850();
    sub_140c9cc30();
    sub_140c9d210(a1);
    sub_144e52950(local_11);
    return;
}

void sub_140c9b850(void)
{
    uint32_t v1, v2;
    int64_t v3, v8;
    uint64_t v4, v5;
    float v6;
    int32_t v7;
    void *v9;

    v1 = *(uint32_u *)&g_149e74b28;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (uint64_t)v2 << 4;
        v5 = v4 + (uint64_t)g_149e74a30;
        v6 = *(float_u *)v5;
        *(float_u *)*(uint64_u *)(g_149e74a28 + v4) = v6;
        if (0.0f >= v6) {
            v7 = (uint32_t)v3 - 1;
            if ((int32_t)v2 >= v7) {
                v3 = (uint32_t)v7;
            } else {
                v8 = (int32_t)v2;
                v9 = (void *)&g_149e74a38 + (v8 << 4);
                do {
                    v8 = v8 + 1;
                    *(uint128_u *)(v9 - 16) = *(uint128_u *)v9;
                    v3 = (int64_t)*(int32_u *)&g_149e74b28 - 1;
                    v9 = v9 + 16;
                } while (v8 < v3);
            }
            *(uint32_u *)&g_149e74b28 = v3;
        } else {
            *(uint32_u *)v5 = 0;
            v2 = v2 + 1;
        }
    } while (v2 < (uint32_t)v3);
    return;
}

void sub_140c9b8e0(uint64_t a1)
{
    void *v1, *v4;
    uint64_t v2, v3, v5;

    if (__builtin_expect(!!(*(uint32_u *)&g_149e74b94 == 0), 1)) {
        return;
    }
    v1 = *(ptr_u *)&g_149e74b98;
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = v1 + v2;
        if ((uint32_t)a1 - *(uint32_u *)(v4 + 12) >= 1001) {
            *(uint32_u *)(*(uint64_u *)v4 + 48) = a1 + f32_to_i32_trunc(1000.0f * *(float_u *)(v4 + 8)) - 1000;
            v5 = *(uint32_u *)&g_149e74b94 - 1;
            if (__builtin_expect(!!(v3 != v5), 0)) {
                *(uint128_u *)v4 = *(uint128_u *)(v1 + (v5 << 4));
                v1 = *(ptr_u *)&g_149e74b98;
            }
            *(uint32_u *)&g_149e74b94 = *(uint32_u *)&g_149e74b94 - 1;
        }
        v3 = v3 + 1;
        if (v3 >= *(uint32_u *)&g_149e74b94) break;
        v2 = v2 + 16;
    }
    return;
}

void sub_140c9b980(void)
{
    uint32_t v1, v3, v5;
    bool v2;
    uint64_t v4, v6;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    sub_1451a1110(&local_24);
    v1 = local_24;
    v2 = (uint16_t)v1 != *(uint16_u *)&g_14a9f4980;
    if (v2) {
        *(uint32_u *)&g_14a9f49b8 = 0;
        *(uint32_u *)&g_14a9f4984 = 0xffffffff;
    } else {
        v3 = v1 >> 16;
        v4 = sub_144d9d7a0((uint16_t)v1, v3);
        if (v2 || (uint8_t)v4 == 0) {
            *(uint32_u *)&g_14a9f4980 = v1;
            return;
        }
        v5 = *(uint32_u *)&g_14a9f49b8;
        if (__builtin_expect(!!(v5 < 15), 0)) {
            *(uint32_u *)&g_14a9f49b8 = v5 + 1;
            if (v5 != 14) {
                *(uint32_u *)&g_14a9f4980 = v1;
                return;
            }
        }
        sub_144d9d8a0((uint16_t)v3, &local_28);
        if (__builtin_expect(!!(local_28 != *(uint32_u *)&g_14a9f4984), 0)) {
            if (*(uint32_u *)&g_14a9f3f1c != 0) {
                v6 = 0;
                do {
                    sub_1408925a0(*(uint64_u *)(*(uint64_u *)&g_14a9f3f20 + (v6 << 3)));
                    v6 = v6 + 1;
                } while (v6 < *(uint32_u *)&g_14a9f3f1c);
            }
        }
        sub_144d9d8a0((uint16_t)v3, &local_2c);
        *(uint32_u *)&g_14a9f4984 = local_2c;
    }
    *(uint32_u *)&g_14a9f4980 = v1;
    return;
}

void sub_140c9ba60(void)
{
    uint32_t v1, v5;
    struct s_140c9ba60_32 *v2;
    uint64_t v3, v6;
    struct s_140c9ba60_33 *v4;
    struct s_140c9ba60_34 *v7;
    void *v8, *v9, *v10;
    uint8_t local_48[8];
    uint128_t local_38;

    v1 = *(uint32_u *)&g_14a9f3ebc;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        *(uint32_u *)&g_14a9f49c8 = *(uint32_u *)&g_14a9f49c8 + 1;
        return;
    }
    *(uint32_u *)local_48 = 2;
    v2 = (struct s_140c9ba60_32 *)sub_1450c39a0(0);
    if (v2 == NULL) {
        v3 = 0;
    } else if ((uint8_t)sub_145211da0(v2->f0x24cc0_32) == 0) {
        v3 = 0;
    } else {
        local_38 = *(uint128_t *)((void *)v2 + 0x24ca0);
        v3 = 1;
    }
    v4 = (struct s_140c9ba60_33 *)sub_1450c39a0(1);
    if (v4 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_145211da0(v4->f0x24cc0_32) != 0), 0)) {
            *(uint128_t *)((void *)&local_38 + ((uint32_t)v3 << 4)) = *(uint128_t *)((void *)v4 + 0x24ca0);
            v3 = (uint32_t)(v3 + 1);
        }
    }
    v5 = *(uint32_u *)&g_14a9f49c8;
    *(uint32_u *)&local_48[4] = v3;
    v6 = (uint64_t)(v5 % v1) << 3;
    v7 = *(ptr_u *)(*(uint64_u *)&g_14a9f3ec0 + v6);
    sub_1454b3140(v7, local_48);
    if (v7->f0x0_64 == 0) {
        v8 = *(ptr_u *)&g_14a9f3ec0;
        v9 = v8 + v6;
        v10 = v9 + 8;
        memmove(v9, v10, v8 + ((uint64_t)*(uint32_u *)&g_14a9f3ebc << 3) - (uint64_t)v10);
        *(uint32_u *)&g_14a9f3ebc = *(uint32_u *)&g_14a9f3ebc - 1;
    }
    *(uint32_u *)&g_14a9f49c8 = *(uint32_u *)&g_14a9f49c8 + 1;
    return;
}

uint64_t sub_140c9bb60(struct s_140c9bb60_0 *a1, uint64_t a2)
{
    uint64_t v1, v3, v6, v9, v10, v13, v16, v19, v20, v22, v25, v26, v27, v29, v34, v35, v36, v38, v45,
        v48, v49, v51, v54, v57, v58, v61, v65, v72;
    uint8_t v2;
    struct s_140c9bb60_35 *v4;
    uint32_t v5, v7, v8, v15, v17, v18, v33, v44, v46, v47, v53, v55, v56, v66, v68, v69, v70, v73, v75,
        v77;
    bool v11, v21, v28, v37, v42, v50, v59, v71, v74, v79, v83;
    struct s_140c9bb60_36 *v12, *v40, *v64;
    struct s_140c9bb60_37 *v14;
    struct s_144dd3390_0 *v23;
    struct s_140c9bb60_33 *v24;
    void *v30, *v39;
    struct s_140c9bb60_34 *v31, *v41, *v62, *v63;
    struct s_140c9bb60_38 *v32;
    struct s_140c9bb60_40 *v43;
    struct s_140c9bb60_41 *v52;
    struct s_140c9bb60_32 *v60;
    struct s_140c9bb60_39 *v67;
    int64_t v76, v78, v80, v81, v82;
    uint64_t local_50;
    uint128_t local_48;

    v1 = a1->f0x0_64;
    v2 = v1 == 0;
    if (__builtin_expect(!!((v2 & (uint8_t)a2) != 1), 1)) {
        if (__builtin_expect(!!(((uint8_t)a2 | v2) != 0), 1)) {
            return (v1 & 0xffffffffffffff00) | v2;
        }
        sub_140152eb0(a1->f0x10_64, (a2 & 0xffffffffffffff00) | 1);
        v3 = a1->f0x10_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)&g_149e8e208;
            v5 = (v3 - v4->f0x0_64) / v4->f0x8_32;
            v6 = v4->f0x20_64;
            v7 = ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0x7fe0000) | v5) + 0x20000;
            v8 = (v7 & 0x7fe0000) != 0 ? v7 : (v5 & 0x1ffff) | 0x20000;
            v4->f0x10_32 = v4->f0x10_32 - 1;
            v9 = v8 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v4->f0x28_64 + (v9 << 2)) = ((uint32_t)v6 & 0x1ffff) | (v8 & 0x7fe0000);
                v10 = v4->f0x20_64;
                v11 = v6 == v10;
                v4->f0x20_64 = v11 ? ((v6 & 0xffffffff00000000) + 0x100000000) | v9 : v10;
                if (v6 != v10) {
                    v6 = v11 ? v6 : v10;
                } else {
                    break;
                }
            }
            if (v4->f0x18_64 != 0) {
                sub_140189080(v4, v3);
            }
        }
        v12 = (struct s_140c9bb60_36 *)a1->f0x0_64;
        if (v12 != NULL) {
            v12->f0x4_32 = 0;
            v13 = v12->f0x8_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            v12->f0x0_32 = 0;
            v12->f0x8_64 = 0;
            v14 = *(ptr_u *)&g_149e71c98;
            v15 = ((uint64_t)v12 - v14->f0x0_64) / v14->f0x8_32;
            v16 = v14->f0x20_64;
            v17 = ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0x7f000000) | v15) + 0x1000000;
            v18 = (v17 & 0x7f000000) != 0 ? v17 : (v15 & 0xffffff) | 0x1000000;
            v14->f0x10_32 = v14->f0x10_32 - 1;
            v19 = v18 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v14->f0x28_64 + (v19 << 2)) = ((uint32_t)v16 & 0xffffff) | (v18 & 0x7f000000);
                v20 = v14->f0x20_64;
                v21 = v16 == v20;
                v14->f0x20_64 = v21 ? ((v16 & 0xffffffff00000000) + 0x100000000) | v19 : v20;
                if (v16 != v20) {
                    v16 = v21 ? v16 : v20;
                } else {
                    break;
                }
            }
            if (v14->f0x18_64 != 0) {
                sub_140189080(v14, v12);
            }
        }
        a1->f0x10_64 = 0;
        a1->f0x0_64 = 0;
        v22 = 0;
    } else {
        local_48 = 0;
        v23 = (struct s_144dd3390_0 *)sub_144ddb100(0);
        v22 = sub_144ffdf80(v23, *(uint32_u *)(a1->f0x8_64 + 12), &local_48);
        if ((uint8_t)v22 == 0) {
            return v22;
        }
        v24 = *(ptr_u *)&g_149e8e208;
        if (v24->f0xc_32 != v24->f0x10_32) {
            v25 = v24->f0x20_64;
            for (;;) {
                if ((uint32_t)v25 == 0x1fffe) break;
                v26 = (uint64_t)(uint32_t)v25 << 2;
                v27 = v24->f0x20_64;
                v28 = v25 == v27;
                v24->f0x20_64 = v28 ? (*(uint32_u *)(v24->f0x28_64 + v26) & 0x1ffff) | (v25 & 0xffffffff00000000) : v27;
                if (v25 == v27) {
                    v24->f0x10_32 = v24->f0x10_32 + 1;
                    v29 = v24->f0x28_64 + v26;
                    *(uint32_u *)v29 = *(uint32_u *)v29 | v24->f0x30_32;
                    v30 = (void *)v24->f0x0_64;
                    if (v30 == NULL) break;
                    v31 = v30 + v24->f0x8_32 * (uint32_t)v25;
                    if (v24->f0x18_64 != 0) {
                        sub_14004c030(v24, v31);
                    }
                    *(v256_u *)v31 = v256(0, 0, 0, 0);
                    *(uint16_u *)((void *)v31 + 18) = 1;
                    a1->f0x10_64 = (uint64_t)v31;
                    goto L_b25;
                }
                v25 = v28 ? v25 : v27;
            }
            __trap("bp");
        }
    L_b25:
        v32 = *(ptr_u *)&g_149e71c98;
        v33 = v32->f0xc_32;
        if (v33 != v32->f0x10_32) {
            v34 = v32->f0x20_64;
            for (;;) {
                if ((uint32_t)v34 == 0xfffffe) break;
                v35 = (uint64_t)(uint32_t)v34 << 2;
                v36 = v32->f0x20_64;
                v37 = v34 == v36;
                v32->f0x20_64 = v37 ? (*(uint32_u *)(v32->f0x28_64 + v35) & 0xffffff) | (v34 & 0xffffffff00000000) : v36;
                if (v34 == v36) {
                    v32->f0x10_32 = v32->f0x10_32 + 1;
                    v38 = v32->f0x28_64 + v35;
                    *(uint32_u *)v38 = *(uint32_u *)v38 | v32->f0x30_32;
                    v39 = (void *)v32->f0x0_64;
                    if (v39 == NULL) break;
                    v40 = v39 + v32->f0x8_32 * (uint32_t)v34;
                    if (v32->f0x18_64 != 0) {
                        sub_14004c030(v32, v40);
                    }
                    *(uint128_u *)v40 = 0;
                    v40->f0x10_64 = 0;
                    v40->f0x18_32 = 0x1ffff;
                    *(uint64_u *)((void *)v40 + 32) = 0;
                    *(uint32_u *)((void *)v40 + 40) = 0xffffffff;
                    *(uint16_u *)((void *)v40 + 44) = 256;
                    a1->f0x0_64 = (uint64_t)v40;
                    v22 = 0;
                    goto L_b34;
                }
                v34 = v37 ? v34 : v36;
            }
            __trap("bp");
        }
        v40 = (struct s_140c9bb60_36 *)a1->f0x0_64;
        v22 = v33;
    L_b34:
        v41 = (struct s_140c9bb60_34 *)a1->f0x10_64;
        v42 = v41 == NULL;
        if (v42 || v40 == NULL) {
            if (!v42) {
                v43 = *(ptr_u *)&g_149e8e208;
                v44 = ((uint64_t)v41 - v43->f0x0_64) / v43->f0x8_32;
                v45 = v43->f0x20_64;
                v46 = ((*(uint32_u *)(v43->f0x28_64 + ((uint64_t)v44 << 2)) & 0x7fe0000) | v44) + 0x20000;
                v47 = (v46 & 0x7fe0000) != 0 ? v46 : (v44 & 0x1ffff) | 0x20000;
                v43->f0x10_32 = v43->f0x10_32 - 1;
                v48 = v47 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v43->f0x28_64 + (v48 << 2)) = ((uint32_t)v45 & 0x1ffff) | (v47 & 0x7fe0000);
                    v49 = v43->f0x20_64;
                    v50 = v45 == v49;
                    v43->f0x20_64 = v50 ? ((v45 & 0xffffffff00000000) + 0x100000000) | v48 : v49;
                    v22 = v50 ? v45 : v49;
                    if (v45 != v49) {
                        v45 = v22;
                    } else {
                        break;
                    }
                }
                if (v43->f0x18_64 != 0) {
                    v22 = sub_140189080(v43, v41);
                }
                v40 = (struct s_140c9bb60_36 *)a1->f0x0_64;
            }
            if (v40 == NULL) {
                return v22;
            }
            v40->f0x4_32 = 0;
            v51 = v40->f0x8_64;
            if (v51 != 0) {
                sub_144d9c130(v51);
            }
            v40->f0x0_32 = 0;
            v40->f0x8_64 = 0;
            v52 = *(ptr_u *)&g_149e71c98;
            v53 = ((uint64_t)v40 - v52->f0x0_64) / v52->f0x8_32;
            v54 = v52->f0x20_64;
            v55 = ((*(uint32_u *)(v52->f0x28_64 + ((uint64_t)v53 << 2)) & 0x7f000000) | v53) + 0x1000000;
            v56 = (v55 & 0x7f000000) != 0 ? v55 : (v53 & 0xffffff) | 0x1000000;
            v52->f0x10_32 = v52->f0x10_32 - 1;
            v57 = v56 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v52->f0x28_64 + (v57 << 2)) = ((uint32_t)v54 & 0xffffff) | (v56 & 0x7f000000);
                v58 = v52->f0x20_64;
                v59 = v54 == v58;
                v52->f0x20_64 = v59 ? ((v54 & 0xffffffff00000000) + 0x100000000) | v57 : v58;
                v22 = v59 ? v54 : v58;
                if (v54 != v58) {
                    v54 = v22;
                } else {
                    break;
                }
            }
            if (v52->f0x18_64 != 0) {
                v22 = sub_140189080(v52, v40);
            }
        } else {
            v60 = (struct s_140c9bb60_32 *)a1->f0x8_64;
            v41->f0x0_64 = v60->f0x10_64;
            v41->f0x8_32 = v60->f0x18_32;
            v61 = sub_144e66270(v60->f0xc_32);
            v62 = (struct s_140c9bb60_34 *)a1->f0x10_64;
            v62->f0x14_32 = v61;
            v62->f0x18_32 = 0x7aedddcd;
            v62->f0x1c_8 = (v62->f0x1c_8 & 0xfe) | (*(uint8_t *)(a1->f0x8_64 + 28) == 1);
            v63 = (struct s_140c9bb60_34 *)a1->f0x10_64;
            v63->f0xc_64 = 0x1000000000000;
            v63->f0x1c_8 = v63->f0x1c_8 | 4;
            v64 = (struct s_140c9bb60_36 *)a1->f0x0_64;
            v64->f0x10_64 = a1->f0x8_64;
            v65 = a1->f0x10_64;
            if (v65 == 0) {
                v66 = 0x1ffff;
            } else {
                v67 = *(ptr_u *)&g_149e8e208;
                v68 = (uint32_t)((v65 - v67->f0x0_64) / v67->f0x8_32) & 0x1ffff;
                v66 = (*(uint32_u *)(v67->f0x28_64 + ((uint64_t)v68 << 2)) & 0xfffe0000) | v68;
            }
            v64->f0x18_32 = v66;
            v69 = *(uint32_u *)&g_149e71418;
            for (;;) {
                if ((v69 & 0x10000ff) == 0) {
                    v70 = *(uint32_u *)&g_149e71418;
                    v71 = v69 == v70;
                    *(uint32_u *)&g_149e71418 = v71 ? v69 | 0x1000000 : v70;
                    if (v69 == v70) {
                        sub_1411c7c20(&local_48, 0, a1->f0x0_64);
                        v22 = sub_140465670(&g_149e71418);
                        break;
                    }
                    v69 = v71 ? (uint64_t)v69 : (uint64_t)v70;
                } else {
                    v72 = v69;
                    v73 = *(uint32_u *)&g_149e71418;
                    v74 = v69 == v73;
                    *(uint32_u *)&g_149e71418 = v74 ? v69 + 0x10000 : v73;
                    if (v69 != v73) {
                        v69 = v74 ? v72 : (uint64_t)v73;
                        continue;
                    }
                    v75 = ((uint32_t)*(uint64_u *)&g_149e71428 >> 7) & 0xffffff;
                    v76 = *(uint64_u *)&g_149e71428;
                    v77 = v75;
                    while (v77 != 0) {
                        if (v76 < 4294967296) {
                            pause();
                            v76 = *(uint64_u *)&g_149e71428;
                        } else {
                            v78 = *(uint64_u *)&g_149e71428;
                            v79 = v76 == v78;
                            *(uint64_u *)&g_149e71428 = v79 ? v76 + -4294967296 : v78;
                            v80 = v79 ? v76 : v78;
                            if (v76 == v80) goto L_b69;
                            v76 = v80;
                        }
                        v77 = v77 - 1;
                    }
                    v81 = *(uint64_u *)&g_149e71428;
                    do {
                        local_50 = v81;
                        for (; v81 <= 4294967295; v81 = local_50) {
                            if ((uint8_t)sub_140006180(&g_149e71428, 1, &local_50) != 0) goto L_b69;
                        }
                        v82 = *(uint64_u *)&g_149e71428;
                        v83 = v81 == v82;
                        *(uint64_u *)&g_149e71428 = v83 ? v81 + -4294967296 : v82;
                        v81 = v83 ? v81 : v82;
                    } while (local_50 != (uint64_t)v81);
                L_b69:
                    v69 = v72;
                }
            }
        }
    }
    return v22;
}

void sub_140c9c200(uint32_t a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1, v2, v3, v5, v10, v15, v17, v19;
    bool v4, v16, v21, v25;
    void *v6, *v8, *v9;
    uint64_t v7, v11, v14;
    struct s_140c9c200_34 *v12;
    uint8_t v13;
    uint64_t v18, v20, v22, v23, v24;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_14abbef44;
    v2 = *(uint32_u *)&g_149e713e8;
    for (;;) {
        if ((v2 & 0x1ff0000) == 0) {
            v3 = *(uint32_u *)&g_149e713e8;
            v4 = v2 == v3;
            *(uint32_u *)&g_149e713e8 = v4 ? v2 + 1 : v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4704) = 1;
            v5 = *(uint32_u *)&g_14a9f3f0c;
            if (v5 == 0) {
                sub_140323580(&g_149e713e8); return;
            }
            v6 = *(ptr_u *)&g_14a9f3f10;
            v7 = 0;
            v8 = *(ptr_u *)&g_14a9f48e8;
            v9 = *(ptr_u *)&g_14a9f48e0;
            v10 = v5;
            do {
                v11 = v7 << 3;
                v12 = *(ptr_u *)(v6 + v11);
                if (v12 == v8 || v12 == v9) goto continue_b23;
                v13 = v1 ^ (uint32_t)v7;
                if ((v13 & 1) == 0) {
                    sub_145404a00(v12, a1);
                    v12 = *(ptr_u *)(*(uint64_u *)&g_14a9f3f10 + v11);
                    a4 = __clobbered_xmm3;
                }
                v12->f0x104_8 = (v12->f0x104_8 & 0x7f) | (~v13 << 7);
                sub_14003ef50(*(uint64_u *)(*(uint64_u *)&g_14a9f3f10 + v11), __noarg, __noarg, a4);
                v10 = *(uint32_u *)&g_14a9f3f0c;
                v6 = *(ptr_u *)&g_14a9f3f10;
                v8 = *(ptr_u *)&g_14a9f48e8;
                v9 = *(ptr_u *)&g_14a9f48e0;
                a4 = __clobbered_xmm3;
            continue_b23:
                v7 = v7 + 1;
            } while (v7 < v10);
            sub_140323580(&g_149e713e8); return;
        }
        v14 = v2;
        v15 = *(uint32_u *)&g_149e713e8;
        v16 = v2 == v15;
        *(uint32_u *)&g_149e713e8 = v16 ? v2 + 256 : v15;
        if (v2 != v15) {
            v2 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)*(uint64_u *)&g_149e713f0 >> 7) & 0xffffff;
        v18 = *(uint64_u *)&g_149e713f0;
        v19 = v17;
        while (v19 != 0) {
            if (v18 < 4294967296) {
                pause();
                v18 = *(uint64_u *)&g_149e713f0;
            } else {
                v20 = *(uint64_u *)&g_149e713f0;
                v21 = v18 == v20;
                *(uint64_u *)&g_149e713f0 = v21 ? v18 + -4294967296 : v20;
                v22 = v21 ? v18 : v20;
                if (v18 == v22) goto L_b16;
                v18 = v22;
            }
            v19 = v19 - 1;
        }
        v23 = *(uint64_u *)&g_149e713f0;
        do {
            local_40 = v23;
            for (; v23 <= 4294967295; v23 = local_40, a4 = __clobbered_xmm3) {
                if ((uint8_t)sub_140006180(&g_149e713f0, 1, &local_40) != 0) {
                    a4 = __clobbered_xmm3;
                    goto L_b16;
                }
            }
            v24 = *(uint64_u *)&g_149e713f0;
            v25 = v23 == v24;
            *(uint64_u *)&g_149e713f0 = v25 ? v23 + -4294967296 : v24;
            v23 = v25 ? v23 : v24;
        } while (local_40 != (uint64_t)v23);
    L_b16:
        v2 = v14;
    }
}

void sub_140c9c3d0(void)
{
    uint32_t v1, v2, v15, v17, v19;
    bool v3, v16, v21, v25;
    struct s_145320c60_0 *v4;
    struct s_145320c60_0 *v5;
    struct s_145320c60_0 *v6;
    struct s_145320c60_0 *v7;
    struct s_145320c60_0 *v8;
    struct s_145320c60_0 *v9;
    struct s_145320c60_0 *v10;
    struct s_145320c60_0 *v11;
    struct s_145320c60_0 *v12;
    struct s_145320c60_0 *v13;
    uint64_t v14;
    int64_t v18, v20, v22, v23, v24;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_149e74bb8;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_149e74bb8;
            v3 = v1 == v2;
            *(uint32_u *)&g_149e74bb8 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(ptr_u *)&g_149e74948;
            if (v4 != NULL) {
                sub_145320c60(v4, 0xe865cde8, *(uint32_u *)&g_149e74938);
                sub_140d65520(*(uint64_u *)&g_149e74948, *(uint32_u *)&g_149e74938);
            }
            v5 = *(ptr_u *)&g_149e74960;
            if (v5 != NULL) {
                sub_145320c60(v5, 0xe865cde8, *(uint32_u *)&g_149e74950);
                sub_140d65520(*(uint64_u *)&g_149e74960, *(uint32_u *)&g_149e74950);
            }
            v6 = *(ptr_u *)&g_149e74978;
            if (v6 != NULL) {
                sub_145320c60(v6, 0xe865cde8, *(uint32_u *)&g_149e74968);
                sub_140d65520(*(uint64_u *)&g_149e74978, *(uint32_u *)&g_149e74968);
            }
            v7 = *(ptr_u *)&g_149e74990;
            if (v7 != NULL) {
                sub_145320c60(v7, 0xe865cde8, *(uint32_u *)&g_149e74980);
                sub_140d65520(*(uint64_u *)&g_149e74990, *(uint32_u *)&g_149e74980);
            }
            v8 = *(ptr_u *)&g_149e749a8;
            if (v8 != NULL) {
                sub_145320c60(v8, 0xe865cde8, *(uint32_u *)&g_149e74998);
                sub_140d65520(*(uint64_u *)&g_149e749a8, *(uint32_u *)&g_149e74998);
            }
            v9 = *(ptr_u *)&g_149e749c0;
            if (v9 != NULL) {
                sub_145320c60(v9, 0xe865cde8, *(uint32_u *)&g_149e749b0);
                sub_140d65520(*(uint64_u *)&g_149e749c0, *(uint32_u *)&g_149e749b0);
            }
            v10 = *(ptr_u *)&g_149e749d8;
            if (v10 != NULL) {
                sub_145320c60(v10, 0xe865cde8, *(uint32_u *)&g_149e749c8);
                sub_140d65520(*(uint64_u *)&g_149e749d8, *(uint32_u *)&g_149e749c8);
            }
            v11 = *(ptr_u *)&g_149e749f0;
            if (v11 != NULL) {
                sub_145320c60(v11, 0xe865cde8, *(uint32_u *)&g_149e749e0);
                sub_140d65520(*(uint64_u *)&g_149e749f0, *(uint32_u *)&g_149e749e0);
            }
            v12 = *(ptr_u *)&g_149e74a08;
            if (v12 != NULL) {
                sub_145320c60(v12, 0xe865cde8, *(uint32_u *)&g_149e749f8);
                sub_140d65520(*(uint64_u *)&g_149e74a08, *(uint32_u *)&g_149e749f8);
            }
            v13 = *(ptr_u *)&g_149e74a20;
            if (v13 != NULL) {
                sub_145320c60(v13, 0xe865cde8, *(uint32_u *)&g_149e74a10);
                sub_140d65520(*(uint64_u *)&g_149e74a20, *(uint32_u *)&g_149e74a10);
            }
            sub_140323580(&g_149e74bb8); return;
        }
        v14 = v1;
        v15 = *(uint32_u *)&g_149e74bb8;
        v16 = v1 == v15;
        *(uint32_u *)&g_149e74bb8 = v16 ? v1 + 256 : v15;
        if (v1 != v15) {
            v1 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)*(uint64_u *)&g_149e74bc0 >> 7) & 0xffffff;
        v18 = *(uint64_u *)&g_149e74bc0;
        v19 = v17;
        while (v19 != 0) {
            if (v18 < 4294967296) {
                pause();
                v18 = *(uint64_u *)&g_149e74bc0;
            } else {
                v20 = *(uint64_u *)&g_149e74bc0;
                v21 = v18 == v20;
                *(uint64_u *)&g_149e74bc0 = v21 ? v18 + -4294967296 : v20;
                v22 = v21 ? v18 : v20;
                if (v18 == v22) goto L_b16;
                v18 = v22;
            }
            v19 = v19 - 1;
        }
        v23 = *(uint64_u *)&g_149e74bc0;
        do {
            local_30 = v23;
            for (; v23 <= 4294967295; v23 = local_30) {
                if ((uint8_t)sub_140006180(&g_149e74bc0, 1, &local_30) != 0) goto L_b16;
            }
            v24 = *(uint64_u *)&g_149e74bc0;
            v25 = v23 == v24;
            *(uint64_u *)&g_149e74bc0 = v25 ? v23 + -4294967296 : v24;
            v23 = v25 ? v23 : v24;
        } while (local_30 != (uint64_t)v23);
    L_b16:
        v1 = v14;
    }
}

void sub_140c9c6d0(uint32_t a1)
{
    uint32_t v1, v3, v5, v12, v15, v16, v18, v19, v22, v24, v26, v37, v47, v53, v62, v64, v66;
    uint64_t v2, v6, v7, v13, v14, v21, v40, v41, v43, v49, v50, v51, v56, v57, v59;
    bool v4, v20, v23, v28, v32, v63, v68, v72;
    void *v8, *v9, *v17, *v33, *v36, *v38, *v39, *v42, *v44, *v45, *v52, *v54, *v55, *v58, *v60, *v61;
    struct s_140c9c6d0_32 *v10;
    struct s_140c9c6d0_33 *v11;
    uint64_t v25, v27, v29, v30, v31, v65, v67, v69, v70, v71;
    struct s_140c9c6d0_34 *v34;
    struct s_140c9c6d0_35 *v35;
    struct s_140c9c6d0_36 *v46;
    uint8_t v48;
    uint8_t local_a8[24];
    uint8_t local_90[80];

    *(ptr_u *)&local_a8[16] = local_90;
    *(uint64_u *)&local_a8[8] = 10;
    v1 = *(uint32_u *)&g_149e713b8;
    for (;;) {
        v2 = v1;
        if ((v1 & 0x1ff0000) == 0) {
            v3 = *(uint32_u *)&g_149e713b8;
            v4 = v1 == v3;
            *(uint32_u *)&g_149e713b8 = v4 ? v1 + 1 : v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_14a9f3f1c;
            if (v5 != 0) {
                v6 = *(uint32_u *)&g_14a9f49c4 % v5;
                v7 = 0;
                do {
                    v8 = *(ptr_u *)&g_14a9f3f20;
                    if (__builtin_expect(!!(v6 == v7), 0)) {
                        sub_145404a00(*(uint64_u *)(v8 + (v6 << 3)), a1);
                        v8 = *(ptr_u *)&g_14a9f3f20;
                    }
                    v9 = v8 + (v7 << 3);
                    v10 = *(ptr_u *)v9;
                    if ((v10->f0x104_8 & 0x10) != 0) {
                        sub_1455a22c0((uint32_t)v7);
                    } else {
                        v11 = (struct s_140c9c6d0_33 *)v10->f0x8_64;
                        if ((uint8_t)sub_142120ff0(v11->f0x34_32, v11->f0x38_64) != 0) goto continue_b34;
                        v12 = *(uint32_u *)&local_a8[12];
                        if (v12 != *(uint32_u *)&local_a8[8]) {
                            v13 = v12;
                            v14 = *(uint64_u *)&local_a8[16];
                        } else {
                            v15 = (v12 < 2 ? 1 : v12 >> 1) + v12;
                            if (v15 < 11) {
                                v16 = v12;
                                v14 = (uint64_t)local_90;
                            } else {
                                v14 = sub_144d9c140(8, (uint64_t)v15 << 3);
                                v16 = *(uint32_u *)&local_a8[12];
                            }
                            v17 = *(ptr_u *)&local_a8[16];
                            if (v16 != 0) {
                                memcpy(v14, v17, (uint64_t)v16 << 3);
                                v17 = *(ptr_u *)&local_a8[16];
                            }
                            if (((v17 == NULL) | ((void *)local_90 == v17)) == 0) {
                                sub_144d9c130(v17);
                            }
                            *(uint64_u *)&local_a8[16] = v14;
                            *(uint32_u *)&local_a8[8] = v15;
                            v13 = *(uint32_u *)&local_a8[12];
                        }
                        *(uint32_u *)&local_a8[12] = v13 + 1;
                        *(uint64_u *)(v14 + ((uint64_t)(uint32_t)v13 << 3)) = *(uint64_u *)v9;
                    }
                continue_b34:
                    v7 = v7 + 1;
                } while (v7 < *(uint32_u *)&g_14a9f3f1c);
                *(uint32_u *)&g_14a9f49c4 = *(uint32_u *)&g_14a9f49c4 + 1;
            }
            sub_140323580(&g_149e713b8);
            if (*(uint32_u *)&local_a8[12] != 0) {
                v18 = *(uint32_u *)&g_149e713b8;
                for (;;) {
                    if (__builtin_expect(!!((v18 & 0x10000ff) == 0), 1)) {
                        v19 = *(uint32_u *)&g_149e713b8;
                        v20 = v18 == v19;
                        *(uint32_u *)&g_149e713b8 = v20 ? v18 | 0x1000000 : v19;
                        if (v18 == v19) break;
                        v18 = v20 ? (uint64_t)v18 : (uint64_t)v19;
                    } else {
                        v21 = v18;
                        v22 = *(uint32_u *)&g_149e713b8;
                        v23 = v18 == v22;
                        *(uint32_u *)&g_149e713b8 = v23 ? v18 + 0x10000 : v22;
                        if (v18 != v22) {
                            v18 = v23 ? v21 : (uint64_t)v22;
                            continue;
                        }
                        v24 = ((uint32_t)*(uint64_u *)&g_149e713c8 >> 7) & 0xffffff;
                        if (v24 != 0) {
                            v25 = *(uint64_u *)&g_149e713c8;
                            v26 = v24;
                            for (;;) {
                                if (v25 < 4294967296) {
                                    pause();
                                    v25 = *(uint64_u *)&g_149e713c8;
                                } else {
                                    v27 = *(uint64_u *)&g_149e713c8;
                                    v28 = v25 == v27;
                                    *(uint64_u *)&g_149e713c8 = v28 ? v25 + -4294967296 : v27;
                                    v29 = v28 ? v25 : v27;
                                    if (v25 == v29) goto L_b54;
                                    v25 = v29;
                                }
                                if (v26 == 1) break;
                                v26 = v26 - 1;
                            }
                        }
                        v30 = *(uint64_u *)&g_149e713c8;
                        do {
                            *(uint64_u *)local_a8 = v30;
                            for (; v30 <= 4294967295; v30 = *(uint64_u *)local_a8) {
                                if ((uint8_t)sub_140006180(&g_149e713c8, 1, local_a8) != 0) goto L_b54;
                            }
                            v31 = *(uint64_u *)&g_149e713c8;
                            v32 = v30 == v31;
                            *(uint64_u *)&g_149e713c8 = v32 ? v30 + -4294967296 : v31;
                            v30 = v32 ? v30 : v31;
                        } while (*(uint64_u *)local_a8 != (uint64_t)v30);
                    L_b54:
                        v18 = v21;
                    }
                }
                if (*(uint32_u *)&local_a8[12] != 0) {
                    v33 = *(ptr_u *)&local_a8[16];
                    do {
                        v34 = *(ptr_u *)v33;
                        v35 = (struct s_140c9c6d0_35 *)v34->f0x20_64;
                        if (__builtin_expect(!!(v35 != NULL), 0)) {
                            sub_144dd3330(v35->f0x30_32, local_a8);
                            if (*(uint32_u *)local_a8 + 2 > 2) {
                                v36 = *(ptr_u *)&g_14a9f3f40;
                                v37 = *(uint32_u *)&g_14a9f3f3c;
                                if (__builtin_expect(!!(v37 == 0), 0)) {
                                    v38 = v36;
                                } else {
                                    v39 = v36;
                                    v40 = (uint64_t)v37 << 3;
                                    while (*(uint64_u *)v39 != (uint64_t)v34) {
                                        if (v40 == 8) goto L_b58;
                                        v39 = v39 + 8;
                                        v40 = v40 - 8;
                                    }
                                    if (v40 == 8) {
                                        v38 = v39;
                                    } else {
                                        v41 = 8;
                                        v38 = v39;
                                        do {
                                            v42 = *(ptr_u *)(v39 + v41);
                                            if (v42 != v34) {
                                                *(ptr_u *)v38 = v42;
                                                v38 = v38 + 8;
                                            }
                                            v41 = v41 + 8;
                                        } while (v40 != v41);
                                    }
                                }
                                v43 = (uint64_t)v37 << 3;
                                v44 = v36 + v43;
                                if (v38 != v44) {
                                    memmove(v38, v44, v43 + *(uint64_u *)&g_14a9f3f40 - (uint64_t)v44);
                                    *(uint32_u *)&g_14a9f3f3c = *(uint32_u *)&g_14a9f3f3c - (uint32_t)(((uint64_t)v44 - (uint64_t)v38) >> 3);
                                }
                            }
                        }
                    L_b58:
                        ((void (*)(FD_ANYARGS))sub_14068ac20)(v34,   &v45);
                        v46 = *(ptr_u *)&g_149e72050;
                        v47 = ((uint64_t)v34 - v46->f0x0_64) / v46->f0x8_32;
                        v48 = (uint8_t)v47 & 0x1f;
                        v49 = (v47 >> 3) & 0x1ffc;
                        v50 = *(uint64_u *)&g_149e714a0 + v49;
                        *(uint32_u *)v50 = *(uint32_u *)v50 | shl32(1, v48);
                        sub_144e98dd0(&g_149e71490, v47, 2);
                        v51 = *(uint64_u *)&g_149e714a0 + v49;
                        *(uint32_u *)v51 = *(uint32_u *)v51 & rol32(0xfffffffe, v48);
                        v52 = *(ptr_u *)&g_14a9f3f20;
                        v53 = *(uint32_u *)&g_14a9f3f1c;
                        if (v53 == 0) {
                            v54 = v52;
                        } else {
                            v55 = v52;
                            v56 = (uint64_t)v53 << 3;
                            while (*(uint64_u *)v55 != (uint64_t)v34) {
                                if (v56 == 8) goto continue_b77;
                                v55 = v55 + 8;
                                v56 = v56 - 8;
                            }
                            if (v56 == 8) {
                                v54 = v55;
                            } else {
                                v57 = 8;
                                v54 = v55;
                                do {
                                    v58 = *(ptr_u *)(v55 + v57);
                                    if (v58 != v34) {
                                        *(ptr_u *)v54 = v58;
                                        v54 = v54 + 8;
                                    }
                                    v57 = v57 + 8;
                                } while (v56 != v57);
                            }
                        }
                        v59 = (uint64_t)v53 << 3;
                        v60 = v52 + v59;
                        if (v54 != v60) {
                            memmove(v54, v60, v59 + *(uint64_u *)&g_14a9f3f20 - (uint64_t)v60);
                            *(uint32_u *)&g_14a9f3f1c = *(uint32_u *)&g_14a9f3f1c - (uint32_t)(((uint64_t)v60 - (uint64_t)v54) >> 3);
                        }
                    continue_b77:
                        v33 = v33 + 8;
                    } while (v33 != v45);
                }
                sub_140465670(&g_149e713b8);
            }
            *(uint32_u *)&local_a8[12] = 0;
            v61 = *(ptr_u *)&local_a8[16];
            if (__builtin_expect(!!((void *)local_90 != v61 && v61 != NULL), 0)) {
                sub_144d9c130(v61);
            }
            return;
        }
        v62 = *(uint32_u *)&g_149e713b8;
        v63 = v1 == v62;
        *(uint32_u *)&g_149e713b8 = v63 ? v1 + 256 : v62;
        if (v1 != v62) {
            v1 = v63 ? v2 : (uint64_t)v62;
            continue;
        }
        v64 = ((uint32_t)*(uint64_u *)&g_149e713c0 >> 7) & 0xffffff;
        if (v64 != 0) {
            v65 = *(uint64_u *)&g_149e713c0;
            v66 = v64;
            for (;;) {
                if (v65 < 4294967296) {
                    pause();
                    v65 = *(uint64_u *)&g_149e713c0;
                } else {
                    v67 = *(uint64_u *)&g_149e713c0;
                    v68 = v65 == v67;
                    *(uint64_u *)&g_149e713c0 = v68 ? v65 + -4294967296 : v67;
                    v69 = v68 ? v65 : v67;
                    if (v65 == v69) goto L_b17;
                    v65 = v69;
                }
                if (v66 == 1) break;
                v66 = v66 - 1;
            }
        }
        v70 = *(uint64_u *)&g_149e713c0;
        do {
            *(uint64_u *)local_a8 = v70;
            for (; v70 <= 4294967295; v70 = *(uint64_u *)local_a8) {
                if ((uint8_t)sub_140006180(&g_149e713c0, 1, local_a8) != 0) goto L_b17;
            }
            v71 = *(uint64_u *)&g_149e713c0;
            v72 = v70 == v71;
            *(uint64_u *)&g_149e713c0 = v72 ? v70 + -4294967296 : v71;
            v70 = v72 ? v70 : v71;
        } while (*(uint64_u *)local_a8 != (uint64_t)v70);
    L_b17:
        v1 = v2;
    }
}

void sub_140c9cc30(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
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
    uint32_t v1, v42;
    uint64_t v2, v3, v4, v5, v7, v12, v16, v23, v25, v27;
    void *v6, *v15;
    float v8, v9, v10, v11, v24, v28, v35, v39, v40, v41;
    struct s_1450c6e10_0 *v13;
    uint128_t v14, v33, v34, v37, v38;
    struct s_140c9cc30_33 *v17;
    uint32_t v18, v21, v30, v32;
    struct s_140c9cc30_34 *v19, *v20;
    uint8_t v22, v36;
    struct s_140c9cc30_36 *v26;
    struct s_140c9cc30_37 *v29;
    struct s_140c9cc30_38 *v31;
    uint8_t local_128[48];
    uint32_t local_f4;
    uint8_t local_f0[4];
    uint32_t local_ec;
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

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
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
    sub_140c9d1b0(&g_14a9ecd60);
    v1 = *(uint32_u *)&g_14a9f3f3c;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return;
    }
    v2 = (int64_t)v1 << 3;
    __chkstk();
    v3 = (uint64_t)local_128 - ((v2 + 15) & 0xfffffffffffffff0);
    v4 = 0;
    do {
        *(uint64_u *)(v3 + v4) = 0;
        v4 = v4 + 8;
    } while (v2 != v4);
    v5 = *(uint64_u *)&g_14ab56e38;
    v6 = *(ptr_u *)&g_14a9f3f40;
    *(uint64_u *)&local_128[32] = 0;
    *(uint64_u *)&local_128[40] = 0;
    *(uint64_u *)&local_128[24] = v5;
    v7 = 0;
    v8 = 0.0f;
    v9 = 0.0f;
    v10 = 0.0f;
    v11 = 0.0f;
    do {
        v12 = v7 << 3;
        v13 = *(ptr_u *)(v6 + v12);
        if (v13 == NULL) goto continue_b17;
        *(uint128_t *)local_128 = *(uint128_t *)&g_14a9f4920;
        v14 = sub_1450c6e10(v13, local_128);
        v15 = *(ptr_u *)&g_14a9f3f40;
        v16 = v3 + v12;
        *(uint32_u *)v16 = v14;
        v17 = *(ptr_u *)(*(uint64_u *)(v15 + v12) + 32);
        if (v17 == NULL) {
            local_f4 = 0xffffffff;
            v18 = 0xffffffff;
        } else {
            sub_144dd3330(v17->f0x30_32, &local_f4);
            v18 = local_f4;
        }
        v19 = (struct s_140c9cc30_34 *)sub_144dd3550(sub_144ddb100(0), v18, 48);
        v6 = *(ptr_u *)&g_14a9f3f40;
        if (__builtin_expect(!!(v19 != NULL), 1)) {
            if (__builtin_expect(!!(*(uint64_u *)&local_128[24] == 0), 0)) {
                v20 = v19;
            } else {
                v21 = v19->f0x4_32 & 3;
                if (v21 != 1) {
                    v20 = (struct s_140c9cc30_34 *)(uint64_t)v21;
                } else {
                    v22 = *(uint8_t *)(*(uint64_u *)(v6 + v12) + 259);
                    sub_144dece10(local_f0, *(uint64_u *)&local_128[24]);
                    v20 = (struct s_140c9cc30_34 *)sub_144d9d7a0(*(uint16_u *)local_f0, *(uint16_u *)&local_f0[2]);
                    v6 = *(ptr_u *)&g_14a9f3f40;
                    if ((uint8_t)(v22 != 1) != (uint8_t)(uint64_t)v20) {
                        *(uint32_u *)(v16 + 4) = v14;
                        v8 = v8 + as_f32((uint32_t)v14);
                        v9 = f32_max_x86(v9, as_f32((uint32_t)v14));
                    }
                }
            }
            if (as_f32((uint32_t)v14) > v10) {
                *(uint64_u *)&local_128[32] = ((uint64_t)v20 & 0xffffffffffffff00) | v19->f0x58_8;
                *(uint64_u *)&local_128[40] = ((uint64_t)v20 & 0xffffffffffffff00) | v19->f0x59_8;
            }
        }
        v10 = f32_max_x86(v10, as_f32((uint32_t)v14));
        v11 = v11 + as_f32((uint32_t)v14);
    continue_b17:
        v7 = v7 + 1;
    } while ((uint64_t)v1 != v7);
    if (__builtin_expect(!!(!(v11 > 0.0f)), 1)) {
        return;
    }
    v23 = 0;
    v24 = 0.0f;
    do {
        v25 = v23 << 3;
        v26 = *(ptr_u *)(v6 + v25);
        if (v26 == NULL) goto continue_b29;
        if (v8 != 0.0f) {
            v24 = 1.0f / v8 * *(float_u *)(v3 + v25 + 4);
        }
        v27 = v3 + v25;
        v28 = 1.0f / v11 * *(float_u *)v27;
        v29 = (struct s_140c9cc30_37 *)v26->f0x20_64;
        if (v29 == NULL) {
            local_ec = 0xffffffff;
            v30 = 0xffffffff;
        } else {
            sub_144dd3330(v29->f0x30_32, &local_ec);
            v30 = local_ec;
        }
        v31 = (struct s_140c9cc30_38 *)sub_144dd3550(sub_144ddb100(0), v30, 48);
        v6 = *(ptr_u *)&g_14a9f3f40;
        if (v31 == NULL) goto continue_b29;
        v32 = v31->f0x4_32;
        if ((v32 & 3) == 1) {
            v33 = v31->f0x8_64;
            *(uint64_u *)&g_14a9f3d20 = v_fadd32x4(v_fcmp_une32x4(v33, u128(0xbf800000bf800000, 0xbf800000bf800000)) & v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), 0, 0, 0, 0), v33), (uint128_t)*(uint64_u *)&g_14a9f3d20);
            *(float_u *)&g_14a9f3d28 = f32_fma(v24, v31->f0x10_f32, *(float_u *)&g_14a9f3d28);
        }
        v34 = v_shuffle32x4((uint128_t)as_u32(v28), (uint128_t)as_u32(v28), 0, 0, 0, 0);
        *(uint64_u *)&g_14a9f3d34 = v_fmuladd32x4(v34, (uint128_t)v31->f0x1c_64, (uint128_t)*(uint64_u *)&g_14a9f3d34);
        *(float_u *)&g_14a9f3d3c = f32_fma(v28, v31->f0x24_f32, *(float_u *)&g_14a9f3d3c);
        *(float_u *)&g_14a9f3d4c = f32_fma(v28, v31->f0x34_f32, *(float_u *)&g_14a9f3d4c);
        *(uint8_t *)&g_14a9f3d40 = *(uint8_t *)&g_14a9f3d40 + (uint8_t)f32_to_i32_trunc((float)(int32_t)(uint32_t)v31->f0x28_8 * *(float_u *)v27);
        *(uint32_u *)&g_14a9f3d1c = v32;
        *(uint64_u *)&g_14a9f3d44 = v31->f0x2c_64;
        *(float_u *)&g_14a9f3d5c = f32_fma(v28, v31->f0x44_f32, *(float_u *)&g_14a9f3d5c);
        *(uint64_u *)&g_14a9f3d68 = v_fmuladd32x4(v34, (uint128_t)v31->f0x50_64, (uint128_t)*(uint64_u *)&g_14a9f3d68);
        *(uint8_t *)&g_14a9f3d72 = *(uint8_t *)&g_14a9f3d72 | v31->f0x5a_8;
    continue_b29:
        v23 = v23 + 1;
    } while ((uint64_t)v1 != v23);
    v35 = *(float_u *)&g_14a9f3d5c;
    v36 = *(uint64_u *)&local_128[32];
    *(uint32_u *)&g_14a9f3d5c = (uint32_t)~(int32_t)-(int32_t)(v35 < 0.0f) & as_u32(f32_min_x86(1.0f, v35));
    v37 = *(uint64_u *)&g_14a9f3d68;
    *(uint64_u *)&g_14a9f3d68 = (uint64_t)v_fcmp_uge32x4(v37, 0) & (uint64_t)v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v37);
    v38 = *(uint64_u *)&g_14a9f3d20;
    *(uint64_u *)&g_14a9f3d20 = (uint64_t)v_fcmp_uge32x4(v38, 0) & (uint64_t)v_fmin_x86_32x4(0x412000003f800000, v38);
    v39 = *(float_u *)&g_14a9f3d28;
    *(uint32_u *)&g_14a9f3d28 = (uint32_t)~(int32_t)-(int32_t)(v39 < 0.0f) & as_u32(f32_min_x86(10.0f, v39));
    v40 = *(float_u *)&g_14a9f3d3c;
    *(uint32_u *)&g_14a9f3d3c = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v40 < -100.0f), 0xc2c80000, (uint128_t)as_u32(f32_min_x86(0.0f, v40)));
    v41 = *(float_u *)&g_14a9f3d4c;
    *(uint32_u *)&g_14a9f3d4c = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v41 < -100.0f), 0xc2c80000, (uint128_t)as_u32(f32_min_x86(0.0f, v41)));
    *(uint8_t *)&g_14a9f3d70 = v36;
    *(uint8_t *)&g_14a9f3d71 = *(uint64_u *)&local_128[40];
    v42 = f32_to_i32_trunc((float)(int32_t)(uint32_t)*(uint8_t *)&g_14a9f3d40 / v11);
    *(uint8_t *)&g_14a9f3d40 = (uint8_t)((uint8_t)v42 < 4 ? v42 : 4) + 1;
    *(float_u *)&g_14a9f4988 = v10;
    *(float_u *)&g_14a9f498c = v9;
    return;
}

int32_t sub_140c9d1b0(struct s_140c9d1b0_0 *a1)
{
    a1->f0x7c28_64 = 0;
    a1->f0x6fc0_64 = 0;
    a1->f0x6fc8_32 = 0;
    a1->f0x6fec_32 = 0;
    a1->f0x6fd4_64 = 0;
    a1->f0x6fd9_64 = 0;
    a1->f0x6fe4_32 = 0xffffffff;
    a1->f0x6fbc_32 = 0xaaaaaaaa;
    a1->f0x6ffc_32 = 0;
    a1->f0x7008_64 = 0;
    a1->f0x7012_8 = 0;
    return 0;
}

void sub_140c9d210(uint32_t a1)
{
    uint32_t v1, v2, v3, v6, v8, v10, v23, v29, v36, v39, v40, v44, v45, v46, v49, v53, v54, v57, v59,
        v61, v68, v71, v72, v75, v77, v80, v81, v83, v87, v89, v90, v92, v93, v96;
    bool v4, v7, v12, v16, v22, v48, v55, v58, v63, v67;
    uint64_t v5, v24, v25, v30, v31, v34, v37, v41, v43, v52, v56, v69, v73, v78, v82, v85, v94;
    uint64_t v9, v11, v13, v14, v15, v26, v27, v32, v33, v60, v62, v64, v65, v66;
    struct s_140c9d210_32 *v17;
    uint128_t v18, v20;
    struct s_140c9d210_33 *v19;
    uint32_t v21, v28;
    struct s_140c9d210_34 *v35;
    void *v38, *v42, *v50, *v51, *v70, *v79, *v88, *v95;
    struct s_140c9d210_35 *v47;
    struct s_140c9d210_36 *v74;
    struct s_140c9d210_37 *v76;
    struct s_140c9d210_38 *v84;
    struct s_140c9d210_39 *v86;
    struct s_140c9d210_40 *v91;
    uint32_t local_cc;
    uint8_t local_c8[16];
    uint8_t local_b8[48];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint32_u *)&g_14a94378c;
    local_cc = a1;
    if ((v1 & 0x1f) == 14 || *(uint8_t *)&g_14a9f49d4 != 0) {
        v2 = *(uint32_u *)&g_149e71400;
        for (;;) {
            if ((v2 & 0x10000ff) == 0) {
                v3 = *(uint32_u *)&g_149e71400;
                v4 = v2 == v3;
                *(uint32_u *)&g_149e71400 = v4 ? v2 | 0x1000000 : v3;
                if (v2 == v3) break;
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
            } else {
                v5 = v2;
                v6 = *(uint32_u *)&g_149e71400;
                v7 = v2 == v6;
                *(uint32_u *)&g_149e71400 = v7 ? v2 + 0x10000 : v6;
                if (v2 != v6) {
                    v2 = v7 ? v5 : (uint64_t)v6;
                    continue;
                }
                v8 = ((uint32_t)*(uint64_u *)&g_149e71410 >> 7) & 0xffffff;
                v9 = *(uint64_u *)&g_149e71410;
                v10 = v8;
                while (v10 != 0) {
                    if (v9 < 4294967296) {
                        pause();
                        v9 = *(uint64_u *)&g_149e71410;
                    } else {
                        v11 = *(uint64_u *)&g_149e71410;
                        v12 = v9 == v11;
                        *(uint64_u *)&g_149e71410 = v12 ? v9 + -4294967296 : v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b18;
                        v9 = v13;
                    }
                    v10 = v10 - 1;
                }
                v14 = *(uint64_u *)&g_149e71410;
                do {
                    *(uint64_u *)local_c8 = v14;
                    for (; v14 <= 4294967295; v14 = *(uint64_u *)local_c8) {
                        if ((uint8_t)sub_140006180(&g_149e71410, 1, local_c8) != 0) goto L_b18;
                    }
                    v15 = *(uint64_u *)&g_149e71410;
                    v16 = v14 == v15;
                    *(uint64_u *)&g_149e71410 = v16 ? v14 + -4294967296 : v15;
                    v14 = v16 ? v14 : v15;
                } while (*(uint64_u *)local_c8 != (uint64_t)v14);
            L_b18:
                v2 = v5;
            }
        }
        *(uint32_u *)&g_14a9f3f2c = 0;
        *(uint32_u *)&g_14a9f3e9c = 0;
        *(uint32_u *)&g_14a9f3eac = 0;
        v17 = (struct s_140c9d210_32 *)sub_1450c39a0(0);
        if (v17 != NULL) {
            if ((uint8_t)sub_145211da0(v17->f0x24cc0_32) != 0) {
                sub_1450c6c10(v17, local_c8);
                local_58 = *(uint128_t *)&local_b8[32];
                sub_144f3ce30(&local_78, &local_58);
                v18 = local_78;
                *(ptr_u *)local_c8 = (void *)&g_146683ef0;
                *(ptr_u *)&local_c8[8] = (void *)&g_14a9f3e98;
                *(ptr_u *)local_b8 = (void *)&g_14a9f3ea8;
                *(uint32_u *)&local_b8[8] = 625;
                local_88 = v18;
                sub_1450b8a10(&g_14a9f3d80, &local_88, local_c8);
            }
        }
        v19 = (struct s_140c9d210_33 *)sub_1450c39a0(1);
        if (v19 != NULL) {
            if ((uint8_t)sub_145211da0(v19->f0x24cc0_32) != 0) {
                sub_1450c6c10(v19, local_c8);
                local_68 = *(uint128_t *)&local_b8[32];
                sub_144f3ce30(&local_78, &local_68);
                v20 = local_78;
                *(ptr_u *)local_c8 = (void *)&g_146683ef0;
                *(ptr_u *)&local_c8[8] = (void *)&g_14a9f3e98;
                *(ptr_u *)local_b8 = (void *)&g_14a9f3ea8;
                *(uint32_u *)&local_b8[8] = 625;
                local_88 = v20;
                sub_1450b8a10(&g_14a9f3d80, &local_88, local_c8);
            }
        }
        v21 = *(uint32_u *)&g_14a9f3e9c;
        v22 = v21 == 0;
        if (v22) {
            v23 = 0;
        } else {
            v24 = *(uint64_u *)&g_14ab7ef38;
            v25 = (uint64_t)(uint32_t)v24 * 0x5cdcfaa7 + (v24 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v25;
            v26 = (uint32_t)v25 & 0x7fffffff;
            v27 = v26 / v21;
            if ((int32_t)v27 != v27) __trap("de");
            v23 = v26 % v21;
        }
        *(uint32_u *)&g_14a9f49bc = v23;
        v28 = *(uint32_u *)&g_14a9f3eac;
        if (v28 == 0) {
            v29 = 0;
        } else {
            v30 = *(uint64_u *)&g_14ab7ef38;
            v31 = (uint64_t)(uint32_t)v30 * 0x5cdcfaa7 + (v30 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v31;
            v32 = (uint32_t)v31 & 0x7fffffff;
            v33 = v32 / v28;
            if ((int32_t)v33 != v33) __trap("de");
            v29 = v32 % v28;
        }
        *(uint32_u *)&g_14a9f49c0 = v29;
        *(uint8_t *)&g_14a9f49d4 = 0;
        if (!v22) {
            v34 = 0;
            do {
                v35 = *(ptr_u *)(*(uint64_u *)&g_14a9f3ea0 + (v34 << 3));
                if (sub_1450b8cc0(v35->f0x20_64) == 0) goto continue_b39;
                v36 = *(uint32_u *)&g_14a9f3f2c;
                if (v36 != *(uint32_u *)&g_14a9f3f28) {
                    v37 = v36;
                    v38 = *(ptr_u *)&g_14a9f3f30;
                } else {
                    v39 = (v36 < 2 ? 1 : v36 >> 1) + v36;
                    v38 = (void *)sub_144d9c140(8, (uint64_t)v39 << 3);
                    v40 = *(uint32_u *)&g_14a9f3f2c;
                    if (v40 != 0) {
                        memcpy(v38, *(uint64_u *)&g_14a9f3f30, (uint64_t)v40 << 3);
                    }
                    v41 = *(uint64_u *)&g_14a9f3f30;
                    if (v41 != 0) {
                        sub_144d9c130(v41);
                    }
                    *(ptr_u *)&g_14a9f3f30 = v38;
                    *(uint32_u *)&g_14a9f3f28 = v39;
                    v37 = *(uint32_u *)&g_14a9f3f2c;
                }
                *(uint32_u *)&g_14a9f3f2c = v37 + 1;
                *(ptr_u *)(v38 + ((uint64_t)(uint32_t)v37 << 3)) = v35;
            continue_b39:
                v34 = v34 + 1;
            } while (v34 < *(uint32_u *)&g_14a9f3e9c);
        }
        v42 = *(ptr_u *)&g_14a9f3f30;
        v43 = *(uint32_u *)&g_14a9f3f2c;
        sub_1421205e0(v42, v42 + (v43 << 3), v43);
        sub_140465670(&g_149e71400);
    }
    v44 = 0;
    do {
        v45 = *(uint32_u *)&g_14a9f3e9c;
        if (v44 >= v45) break;
        v46 = *(uint32_u *)&g_14a9f49bc;
        v47 = *(ptr_u *)(*(uint64_u *)&g_14a9f3ea0 + ((uint64_t)v46 << 3));
        *(uint32_u *)&g_14a9f49bc = (v46 + 1) % v45;
        v48 = (v47->f0x104_8 & 0x10) != 0;
        if (v48) {
            v44 = v44 + 1;
        } else {
            sub_145404a00(v47, local_cc);
            if ((v47->f0x104_8 & 0x10) == 0) break;
            v49 = *(uint32_u *)&g_14a9f3f1c;
            if (v49 != 0) {
                v50 = *(ptr_u *)&g_14a9f3f20;
                v51 = v50;
                v52 = (uint64_t)v49 << 3;
                do {
                    if (*(uint64_u *)v51 == (uint64_t)v47) {
                        if ((~((uint64_t)v51 - (uint64_t)v50) & 0x7fffffff8) != 0) goto continue_b87;
                        break;
                    }
                    v51 = v51 + 8;
                    v52 = v52 - 8;
                } while (v52 != 0);
            }
            v53 = *(uint32_u *)&g_149e713b8;
            for (;;) {
                if ((v53 & 0x10000ff) == 0) {
                    v54 = *(uint32_u *)&g_149e713b8;
                    v55 = v53 == v54;
                    *(uint32_u *)&g_149e713b8 = v55 ? v53 | 0x1000000 : v54;
                    if (v53 == v54) break;
                    v53 = v55 ? (uint64_t)v53 : (uint64_t)v54;
                } else {
                    v56 = v53;
                    v57 = *(uint32_u *)&g_149e713b8;
                    v58 = v53 == v57;
                    *(uint32_u *)&g_149e713b8 = v58 ? v53 + 0x10000 : v57;
                    if (v53 != v57) {
                        v53 = v58 ? v56 : (uint64_t)v57;
                        continue;
                    }
                    v59 = ((uint32_t)*(uint64_u *)&g_149e713c8 >> 7) & 0xffffff;
                    v60 = *(uint64_u *)&g_149e713c8;
                    v61 = v59;
                    while (v61 != 0) {
                        if (v60 < 4294967296) {
                            pause();
                            v60 = *(uint64_u *)&g_149e713c8;
                        } else {
                            v62 = *(uint64_u *)&g_149e713c8;
                            v63 = v60 == v62;
                            *(uint64_u *)&g_149e713c8 = v63 ? v60 + -4294967296 : v62;
                            v64 = v63 ? v60 : v62;
                            if (v60 == v64) goto L_b69;
                            v60 = v64;
                        }
                        v61 = v61 - 1;
                    }
                    v65 = *(uint64_u *)&g_149e713c8;
                    do {
                        *(uint64_u *)local_c8 = v65;
                        for (; v65 <= 4294967295; v65 = *(uint64_u *)local_c8) {
                            if ((uint8_t)sub_140006180(&g_149e713c8, 1, local_c8) != 0) goto L_b69;
                        }
                        v66 = *(uint64_u *)&g_149e713c8;
                        v67 = v65 == v66;
                        *(uint64_u *)&g_149e713c8 = v67 ? v65 + -4294967296 : v66;
                        v65 = v67 ? v65 : v66;
                    } while (*(uint64_u *)local_c8 != (uint64_t)v65);
                L_b69:
                    v53 = v56;
                }
            }
            v68 = *(uint32_u *)&g_14a9f3f1c;
            if (v68 != *(uint32_u *)&g_14a9f3f18) {
                v69 = v68;
                v70 = *(ptr_u *)&g_14a9f3f20;
            } else {
                v71 = (v68 < 2 ? 1 : v68 >> 1) + v68;
                v70 = (void *)sub_144d9c140(8, (uint64_t)v71 << 3);
                v72 = *(uint32_u *)&g_14a9f3f1c;
                if (v72 != 0) {
                    memcpy(v70, *(uint64_u *)&g_14a9f3f20, (uint64_t)v72 << 3);
                }
                v73 = *(uint64_u *)&g_14a9f3f20;
                if (v73 != 0) {
                    sub_144d9c130(v73);
                }
                *(ptr_u *)&g_14a9f3f20 = v70;
                *(uint32_u *)&g_14a9f3f18 = v71;
                v69 = *(uint32_u *)&g_14a9f3f1c;
            }
            *(uint32_u *)&g_14a9f3f1c = v69 + 1;
            *(ptr_u *)(v70 + ((uint64_t)(uint32_t)v69 << 3)) = v47;
            v74 = *(ptr_u *)&g_149e72050;
            v75 = ((uint64_t)v47 - v74->f0x0_64) / v74->f0x8_32;
            sub_144e98dd0(&g_149e71490, v75, 1);
            v76 = (struct s_140c9d210_37 *)v47->f0x20_64;
            if (v76 != NULL) {
                sub_144dd3330(v76->f0x30_32, local_c8);
                if (*(uint32_u *)local_c8 + 2 >= 3) {
                    v77 = *(uint32_u *)&g_14a9f3f3c;
                    if (v77 != *(uint32_u *)&g_14a9f3f38) {
                        v78 = v77;
                        v79 = *(ptr_u *)&g_14a9f3f40;
                    } else {
                        v80 = (v77 < 2 ? 1 : v77 >> 1) + v77;
                        v79 = (void *)sub_144d9c140(8, (uint64_t)v80 << 3);
                        v81 = *(uint32_u *)&g_14a9f3f3c;
                        if (v81 != 0) {
                            memcpy(v79, *(uint64_u *)&g_14a9f3f40, (uint64_t)v81 << 3);
                        }
                        v82 = *(uint64_u *)&g_14a9f3f40;
                        if (v82 != 0) {
                            sub_144d9c130(v82);
                        }
                        *(ptr_u *)&g_14a9f3f40 = v79;
                        *(uint32_u *)&g_14a9f3f38 = v80;
                        v78 = *(uint32_u *)&g_14a9f3f3c;
                    }
                    *(uint32_u *)&g_14a9f3f3c = v78 + 1;
                    *(ptr_u *)(v79 + ((uint64_t)(uint32_t)v78 << 3)) = v47;
                }
            }
            sub_140465670(&g_149e713b8);
        }
    continue_b87:;
    } while (v48);
    v83 = *(uint32_u *)&g_14a9f3eac;
    if (v83 == 0) {
        return;
    }
    *(uint32_u *)local_c8 = 2;
    v84 = (struct s_140c9d210_38 *)sub_1450c39a0(0);
    if (v84 == NULL) {
        v85 = 0;
    } else if ((uint8_t)sub_145211da0(v84->f0x24cc0_32) == 0) {
        v85 = 0;
    } else {
        *(uint128_t *)local_b8 = *(uint128_t *)((void *)v84 + 0x24ca0);
        v85 = 1;
    }
    v86 = (struct s_140c9d210_39 *)sub_1450c39a0(1);
    if (v86 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_145211da0(v86->f0x24cc0_32) != 0), 0)) {
            *(uint128_t *)(local_b8 + ((uint32_t)v85 << 4)) = *(uint128_t *)((void *)v86 + 0x24ca0);
            v85 = (uint32_t)(v85 + 1);
        }
    }
    v87 = *(uint32_u *)&g_14a9f49c0;
    v88 = *(ptr_u *)&g_14a9f3eb0;
    *(uint32_u *)&local_c8[4] = v85;
    v89 = v83;
    v90 = 0;
    do {
        v91 = *(ptr_u *)(v88 + ((uint64_t)v87 << 3));
        v92 = (v87 + 1) % v89;
        *(uint32_u *)&g_14a9f49c0 = v92;
        if (v91->f0x0_64 != 0) {
            v87 = v92;
            goto continue_b99;
        }
        sub_1454b3140(v91, local_c8);
        if (v91->f0x0_64 != 0) {
            v93 = *(uint32_u *)&g_14a9f3ebc;
            if (v93 != *(uint32_u *)&g_14a9f3eb8) {
                v94 = v93;
            } else {
                sub_145e74120((v93 > 1 ? v93 >> 1 : 1) + v93);
                v94 = *(uint32_u *)&g_14a9f3ebc;
            }
            v95 = *(ptr_u *)&g_14a9f3ec0;
            *(uint32_u *)&g_14a9f3ebc = v94 + 1;
            *(ptr_u *)(v95 + ((uint64_t)(uint32_t)v94 << 3)) = v91;
            return;
        }
        v89 = *(uint32_u *)&g_14a9f3eac;
        v87 = *(uint32_u *)&g_14a9f49c0;
        v88 = *(ptr_u *)&g_14a9f3eb0;
    continue_b99:
        v96 = v90 + 1;
        v90 = v96;
    } while (v90 < v89);
    return;
}
