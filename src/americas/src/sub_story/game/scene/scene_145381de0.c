#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145381de0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c2850.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c3760.h"
#include "americas/src/sub_story/game/frontend/frontend_1406e0020.h"
#include "americas/src/sub_story/game/weapons/weapons_1406e0250.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e0880.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e0920.h"
#include "americas/src/sub_story/game/frontend/frontend_140b86340.h"
#include "americas/src/sub_story/game/network/network_145086050.h"

void sub_145381de0(struct s_145381de0_0 *a1, struct s_145382170_1 *a2)
{
    uint32_t v1, v3, v7, v11;
    uint64_t v2, v4, v5, v8, v9, v10;
    void *v6;
    bool v12;

    v1 = a1->f0x108_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = 6;
    for (;;) {
        v5 = *(uint64_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)(uint32_t)v2 << 3)) + ((uint64_t)v3 << 3));
        v6 = (void *)(v5 & 0xfffffffffffffffe);
        if (__builtin_expect(!!(v6 != NULL), 1)) {
            if (v4 < a1->f0x108_32) {
                v7 = clz32((uint32_t)(v4 + 32));
                v8 = *(uint64_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)(26 - v7) << 3)) + ((uint64_t)(uint32_t)(v4 + -((uint32_t)0x80000000 >> ((uint8_t)v7 & 0x1f)) + 32) << 3)) & 0xfffffffffffffffe;
                if (v8 != 0) {
                    prefetch_t0(v8);
                    v9 = *(uint64_u *)&g_14abce1f8 + (((v8 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff);
                    prefetch_w(v9);
                    prefetch_w(v9 + 64);
                }
            }
            if (((uint8_t)v5 & 1) != 0) {
                v10 = *(uint64_u *)&g_14abce1f8 + ((((uint64_t)v6 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff);
                if (__builtin_expect(!!(*(uint64_u *)v10 != 0 || *(uint64_u *)(v10 + 8) != 0 || *(uint64_u *)(v10 + 16) != 0 || *(uint64_u *)(v10 + 24) != 0), 0)) {
                    sub_145382170(v6, a2);
                }
            }
        }
        if (v4 - 5 < v1) {
            v11 = v3 + 1;
            v12 = v11 >> ((uint8_t)(v2 + 5) & 0x1f) != 0;
            v2 = v12 + (uint32_t)v2;
            v3 = v12 ? 0 : v11;
        }
        if (__builtin_expect(!!(v4 - v1 != 5), 0)) {
            v4 = v4 + 1;
        } else {
            break;
        }
    }
    return;
}

void sub_145381f40(struct s_145381f40_0 *a1, uint32_t a2, struct s_145381f40_2 *a3)
{
    uint64_t v1, v4, v6, v7, v8, v9, v11, v13, v14, v15, v16, v18, v19;
    uint32_t v2, v3, v5, v12, v17;
    uint8_t v10;
    uint64_t local_48;

    v1 = *(uint64_u *)a3->f0x0_64;
    v2 = a1->f0xb8_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v3 = 0;
    } else {
        if (v1 == (uint64_t)sub_1406e0250) {
            v4 = 0;
            v3 = 0;
            for (;;) {
                v5 = v4 + 1;
                if (!((*(uint32_u *)(a1->f0x98_64 + ((uint64_t)((uint32_t)v4 >> 5) << 2)) >> ((uint32_t)v4 & 0x1f)) & 1)) goto continue_b22;
                v6 = a1->f0x88_64 + (uint16_t)v4 * a1->f0x94_32;
                v7 = *(uint64_u *)v6 & 0xffffffffffffff;
                local_48 = v7;
                if (__builtin_expect(!!(v7 == 0), 1)) {
                    v3 = v5;
                } else {
                    if (a2 == 0) {
                        v8 = *(uint64_u *)&g_14abce178;
                        v9 = v8 + 0x1fffff;
                        if (v8 > v7) {
                            v10 = 0;
                        } else {
                            v10 = v9 >= v7;
                        }
                        if (__builtin_expect(!!(v10 == 0), 0)) {
                            v3 = v5;
                            goto continue_b22;
                        }
                    }
                    sub_1406e0250(&local_48, a3->f0x8_64, a3->f0x10_64);
                    *(uint64_u *)v6 = (*(uint64_u *)v6 & 0xff00000000000000) | local_48;
                    v3 = v5;
                }
            continue_b22:
                if (v2 == v5) {
                    a1->f0xb8_32 = v3;
                    return;
                }
                v4 = v5;
            }
        }
        if (a2 == 0) {
            v11 = 0;
            v3 = 0;
            for (;;) {
                v12 = v11 + 1;
                if (!((*(uint32_u *)(a1->f0x98_64 + ((uint64_t)((uint32_t)v11 >> 5) << 2)) >> ((uint32_t)v11 & 0x1f)) & 1)) goto continue_b9;
                v13 = a1->f0x88_64 + (uint16_t)v11 * a1->f0x94_32;
                v14 = *(uint64_u *)v13 & 0xffffffffffffff;
                local_48 = v14;
                if (__builtin_expect(!!(v14 != 0 && (v15 = *(uint64_u *)&g_14abce178, ((v15 + 0x1fffff >= v14) & (v15 <= v14)) == 1)), 0)) {
                    ((fn_t)v1)(&local_48, a3->f0x8_64, a3->f0x10_64, v11);
                    *(uint64_u *)v13 = ((uint64_t)*(uint8_t *)(v13 + 7) << 56) | local_48;
                }
                v3 = v12;
            continue_b9:
                if (v2 == v12) {
                    a1->f0xb8_32 = v3;
                    return;
                }
                v11 = v12;
            }
        }
        v16 = 0;
        v3 = 0;
        do {
            v17 = v16 + 1;
            if (!((*(uint32_u *)(a1->f0x98_64 + ((uint64_t)((uint32_t)v16 >> 5) << 2)) >> ((uint32_t)v16 & 0x1f)) & 1)) goto continue_b17;
            v18 = a1->f0x88_64 + (uint16_t)v16 * a1->f0x94_32;
            v19 = *(uint64_u *)v18 & 0xffffffffffffff;
            local_48 = v19;
            if (v19 != 0) {
                ((fn_t)v1)(&local_48, a3->f0x8_64, a3->f0x10_64);
                *(uint64_u *)v18 = (*(uint64_u *)v18 & 0xff00000000000000) | local_48;
            }
            v3 = v17;
        continue_b17:
            v16 = v17;
        } while (v2 != v17);
    }
    a1->f0xb8_32 = v3;
    return;
}

void sub_145382170(void *a1, struct s_145382170_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v19, v20, v22, v23, v24, v25,
        v26, v27, v29, v30, v31, v32, v33, v35;
    int64_t v5;
    void *v6, *v16, *v18, *v28;
    struct s_145382170_35 *v21;
    struct s_145382170_33 *v34, *v36;
    struct s_145382170_34 *v37;
    struct s_145086050_2 *v38;
    struct s_1453824f0_3 *v39;
    uint8_t local_c8[72];
    uint64_t local_80;
    uint8_t local_78[48];
    uint64_t local_48;

    v1 = *(uint32_u *)a1;
    v2 = *(uint64_u *)(a2->f0x0_64 + 8);
    if (__builtin_expect(!!((uint8_t)sub_1406e0880(local_78, ((((uint64_t)a1 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff) + *(uint64_u *)&g_14abce1f8) == 0), 1)) {
        return;
    }
    v3 = *(uint64_u *)local_78;
    if (v3 == 0) {
        v3 = *(uint64_u *)&local_78[8];
        if (v3 != 0) {
            v4 = 8;
        } else {
            v3 = *(uint64_u *)&local_78[16];
            if (v3 != 0) {
                v4 = 16;
            } else {
                v3 = *(uint64_u *)&local_78[24];
                if (v3 == 0) {
                    return;
                }
                v4 = 24;
            }
        }
    } else {
        v4 = 0;
    }
    *(ptr_u *)&local_c8[56] = a1 + 512;
    *(ptr_u *)&local_c8[64] = a1 + 0x4000;
    *(ptr_u *)&local_c8[48] = a1 + 304;
    v5 = ((uint32_t)ctz64(v3) >> 3) | v4;
    v6 = a1 + 296;
    v7 = (uint64_t)local_c8 + v5 + 80;
    if (__builtin_expect(!!(v1 > 511), 0)) {
        *(ptr_u *)&local_c8[40] = v6;
        *(ptr_u *)&local_78[40] = a1 + 303;
        v8 = 0;
        for (;;) {
            if (__builtin_expect(!!(*(uint8_t *)v7 != 0), 0)) {
                v9 = v5 << 9;
                if (__builtin_expect(!!(v5 == 0), 0)) {
                    v10 = 0;
                } else {
                    v10 = (v9 - 304) / v1;
                }
                v12 = v10 * v1;
                v11 = v9 + *(uint64_u *)&local_c8[56];
                v13 = *(uint64_u *)&local_c8[48] + v12;
                if (v13 < v11) {
                    v14 = v13;
                    v15 = (v10 + 1) * v1 + *(uint64_u *)&local_78[40];
                    v16 = (void *)(*(uint64_u *)&local_c8[40] + v12);
                    for (;;) {
                        if (v13 < v8) goto continue_b44;
                        v17 = *(uint64_u *)v13;
                        if (v17 == 0 || ((v17 >= *(uint64_u *)&local_c8[64]) | (v17 < (uint64_t)a1)) != 1) goto continue_b44;
                        v18 = v16;
                        v19 = v15;
                        v20 = v14;
                        for (;;) {
                            v18 = v18 + 8;
                            v21 = *(ptr_u *)v18;
                            if (__builtin_expect(!!((uint64_t)v21 == 0xcccccccccccccccc), 1)) {
                                v19 = v19 + 8;
                                v20 = v20 + 8;
                            } else {
                                break;
                            }
                        }
                        v22 = (v19 >> 9) - (v20 >> 9) + 1;
                        v23 = (uint64_t)local_c8 + ((int64_t)((uint64_t)v18 - (uint64_t)a1) >> 9) + 80;
                        v24 = 0;
                        while (v22 != v24) {
                            if (*(uint8_t *)(v23 + v24) != 0) {
                                v25 = a2->f0x8_64;
                                v26 = a2->f0x10_64;
                                v27 = *(uint64_u *)(a2->f0x0_64 + 8);
                                local_48 = v21->f0x8_64;
                                ((fn_t)v27)(v18, &local_48, v25, v26);
                                break;
                            }
                            v24 = v24 + 1;
                        }
                    continue_b44:
                        v13 = v13 + v1;
                        if (v13 < v11) {
                            v8 = v13;
                            v14 = v14 + v1;
                            v16 = v16 + v1;
                            v15 = v15 + v1;
                        } else {
                            v8 = v13;
                            break;
                        }
                    }
                }
                v5 = (int64_t)(v13 - (uint64_t)a1) >> 9;
                if (v5 >= 32) break;
                v7 = (uint64_t)local_c8 + v5 + 80;
            } else {
                if (v5 >= 31) break;
                v7 = (uint64_t)local_c8 + v5 + 81;
                v5 = v5 + 1;
            }
        }
    } else {
        *(ptr_u *)&local_c8[40] = v6;
        v28 = NULL;
        for (;;) {
            while (*(uint8_t *)v7 == 0) {
                if (v5 >= 31) {
                    return;
                }
                v7 = (uint64_t)local_c8 + v5 + 81;
                v5 = v5 + 1;
            }
            *(uint8_t *)v7 = 0;
            v29 = v5 << 9;
            if (v5 == 0) {
                v30 = 0;
            } else {
                v30 = (v29 - 304) / v1;
            }
            v31 = v29 + *(uint64_u *)&local_c8[56];
            v32 = v30 * v1;
            v33 = *(uint64_u *)&local_c8[48] + v32;
            if (v33 < v31) {
                v34 = (struct s_145382170_33 *)(v32 + *(uint64_u *)&local_c8[40]);
                for (;;) {
                    if (v33 < (uint64_t)v28) goto continue_b20;
                    v35 = *(uint64_u *)v33;
                    if (v35 == 0 || ((v35 >= *(uint64_u *)&local_c8[64]) | (v35 < (uint64_t)a1)) != 1) goto continue_b20;
                    v36 = v34;
                    for (;;) {
                        v37 = (struct s_145382170_34 *)v36->f0x8_64;
                        if (__builtin_expect(!!((uint64_t)v37 == 0xcccccccccccccccc), 0)) {
                            v36 = (void *)v36 + 8;
                        } else {
                            break;
                        }
                    }
                    v38 = (struct s_145086050_2 *)a2->f0x8_64;
                    v39 = (struct s_1453824f0_3 *)a2->f0x10_64;
                    local_80 = v37->f0x8_64;
                    if (v2 != (uint64_t)sub_1453824f0) {
                        ((fn_t)v2)((void *)v36 + 8, &local_80, v38, v39);
                    } else {
                        sub_1453824f0((void *)v36 + 8, &local_80, v38, v39);
                    }
                continue_b20:
                    v33 = v33 + v1;
                    if (__builtin_expect(!!(v33 < v31), 1)) {
                        v28 = (void *)v33;
                        v34 = (void *)v34 + v1;
                    } else {
                        v28 = (void *)v33;
                        break;
                    }
                }
            }
            if (__builtin_expect(!!(v5 < 31), 0)) {
                v7 = (uint64_t)local_c8 + v5 + 81;
                v5 = v5 + 1;
            } else {
                break;
            }
        }
    }
    return;
}

uint64_t sub_1453824f0(struct s_1453824f0_0 *a1, void *a2, struct s_145086050_2 *a3, struct s_1453824f0_3 *a4)
{
    struct s_1453824f0_34 *v1, *v49;
    uint64_t v2, v3, v4, v7, v8, v10, v11, v12, v13, v16, v17, v19, v20, v24, v26, v29, v30, v33, v34,
        v35, v37, v40, v42, v43, v44, v45, v46, v48, v50, v52, v53, v57, v59, v60, v62, v64, v65, v69,
        v70, v72, v74, v75, v77, v78, v81, v82;
    void *v5, *v14, *v15, *v21, *v31, *v36, *v38, *v39, *v47, *v56, *v58, *v61, *v67, *v68, *v71, *v79;
    struct s_1453824f0_35 *v6;
    uint32_t v9, v22, v25, v27, v28, v32, v51;
    struct s_1453824f0_36 *v18;
    struct s_1453824f0_33 *v23;
    struct s_1453824f0_38 *v41;
    uint8_t v54;
    bool v55;
    struct s_1453824f0_32 *v63, *v66;
    struct s_1453824f0_37 *v73, *v76;
    struct s_1453824f0_39 *v80, *v83;

    v1 = *(ptr_u *)a2;
    v2 = (uint64_t)((uint32_t)(uint64_t)v1 & 7) - 2;
    if (__builtin_expect(!!(v2 > 3), 1)) {
        return (uint64_t)v1;
    }
    switch (v2) {
    case 0:
        v1 = (struct s_1453824f0_34 *)((uint64_t)v1 >> 3);
        v3 = (uint64_t)v1 & 0xfffffffffffffff;
        if (v3 == 0) {
            return (uint64_t)v1;
        }
        v4 = (uint64_t)&a1->f0x8_32;
        v5 = (void *)a1 + 8;
        do {
            v6 = *(ptr_u *)v4;
            if (v6 == NULL || a4->f0x50_64 <= (uint64_t)v6 || a4->f0x48_64 > (uint64_t)v6) goto continue_b53;
            v7 = v6->f0x0_64;
            if (((uint8_t)v7 & 1) != 0) {
                *(uint64_u *)v4 = v7 & 0xfffffffffffffff8;
            } else {
                v1 = *(ptr_u *)&g_14abce178;
                if (((uint8_t)v7 & 2) == 0) {
                    if ((uint64_t)v1 > (uint64_t)v6) goto continue_b53;
                    v1 = (void *)v1 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                    if ((uint64_t)v1 <= (uint64_t)v6) goto continue_b53;
                    v1 = (struct s_1453824f0_34 *)sub_145086050(a4, v6, a3);
                    *(ptr_u *)v4 = v1;
                    if ((void *)v6 != v1) goto continue_b53;
                    v1 = *(ptr_u *)&g_14abce178;
                }
                if ((((uint64_t)v1 <= v4) & ((uint64_t)v1 + 0x1fffff >= v4)) != 0 || (uint64_t)v1 > v4) goto continue_b53;
                v1 = (void *)v1 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                if ((uint64_t)v1 > v4) {
                    v1 = (struct s_1453824f0_34 *)((((uint64_t)v5 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff);
                    *(uint8_t *)((void *)v1 + *(uint64_u *)&g_14abce1f8) = 1;
                }
            }
        continue_b53:
            v4 = v4 + 8;
            v5 = v5 + 8;
            v3 = v3 - 1;
        } while (v3 != 0);
        break;
    case 1:
        v8 = 1;
        goto L_b2;
    case 2:
        v9 = ((uint32_t)(uint64_t)v1 >> 16) & 0x3ff;
        v10 = ((uint64_t)v1 >> 26) & 0x3ff;
        v1 = (struct s_1453824f0_34 *)((uint64_t (*)(FD_ANYARGS))sub_1406e0920)(v1, 26);
        if (v9 > v10) {
            return (uint64_t)v1;
        }
        v11 = v10 + 1;
        v12 = v9 << 3;
        v13 = v9;
        v14 = (void *)a1 + 8;
        v15 = (void *)a1 + 8;
        do {
            v16 = *(uint64_u *)((void *)v1 + (v13 >> 6 << 3));
            if (!((v16 >> (v13 & 0x3f)) & 1)) goto continue_b62;
            v17 = (uint64_t)v14 + v12;
            v18 = *(ptr_u *)v17;
            if (v18 == NULL || a4->f0x50_64 <= (uint64_t)v18 || a4->f0x48_64 > (uint64_t)v18) goto continue_b62;
            v19 = v18->f0x0_64;
            if (__builtin_expect(!!(((uint8_t)v19 & 1) != 0), 1)) {
                *(uint64_u *)v17 = v19 & 0xfffffffffffffff8;
            } else {
                v16 = *(uint64_u *)&g_14abce178;
                if (((uint8_t)v19 & 2) == 0) {
                    if (v16 > (uint64_t)v18) goto continue_b62;
                    v16 = v16 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                    if (v16 <= (uint64_t)v18) goto continue_b62;
                    v16 = sub_145086050(a4, v18, a3);
                    *(uint64_u *)v17 = v16;
                    if ((uint64_t)v18 != v16) goto continue_b62;
                    v16 = *(uint64_u *)&g_14abce178;
                }
                if (((v16 <= v17) & (v16 + 0x1fffff >= v17)) != 0 || v16 > v17) goto continue_b62;
                v16 = v16 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                if (v16 > v17) {
                    v16 = ((v12 + (uint64_t)v15 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff;
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v16) = 1;
                }
            }
        continue_b62:
            v13 = v13 + 1;
            v14 = v14 + 8;
            v15 = v15 + 8;
        } while (v11 != v13);
        v1 = (struct s_1453824f0_34 *)v16;
        break;
    case 3:
        if (((uint32_t)(uint64_t)v1 & 0xff8) != 0) {
            v8 = 3;
            goto L_b2;
        }
        if (__builtin_expect(!!((a1->f0x14_8 & 1) != 0), 1)) {
            if (a1->f0x8_32 == 0) {
                return (uint64_t)v1;
            }
            v20 = (uint64_t)a1 + 40;
            v21 = (void *)v20;
            v22 = 0;
            do {
                v23 = *(ptr_u *)v20;
                if (v23 == NULL || a4->f0x50_64 <= (uint64_t)v23 || a4->f0x48_64 > (uint64_t)v23) goto continue_b28;
                v24 = v23->f0x0_64;
                if (((uint8_t)v24 & 1) != 0) {
                    *(uint64_u *)v20 = v24 & 0xfffffffffffffff8;
                } else {
                    v1 = *(ptr_u *)&g_14abce178;
                    if (((uint8_t)v24 & 2) == 0) {
                        if ((uint64_t)v1 > (uint64_t)v23) goto continue_b28;
                        v1 = (void *)v1 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                        if ((uint64_t)v1 <= (uint64_t)v23) goto continue_b28;
                        v1 = (struct s_1453824f0_34 *)sub_145086050(a4, v23, a3);
                        *(ptr_u *)v20 = v1;
                        if ((void *)v23 != v1) goto continue_b28;
                        v1 = *(ptr_u *)&g_14abce178;
                    }
                    if ((((uint64_t)v1 <= v20) & ((uint64_t)v1 + 0x1fffff >= v20)) != 0 || (uint64_t)v1 > v20) goto continue_b28;
                    v1 = (void *)v1 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                    if ((uint64_t)v1 > v20) {
                        v1 = (struct s_1453824f0_34 *)((((uint64_t)v21 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff);
                        *(uint8_t *)((void *)v1 + *(uint64_u *)&g_14abce1f8) = 1;
                    }
                }
            continue_b28:
                v25 = v22 + 1;
                v20 = v20 + 8;
                v21 = v21 + 8;
                v22 = v25;
            } while (v22 < a1->f0x8_32);
        } else {
            v26 = a1->f0x18_64;
            v27 = (uint32_t)v26 & 7;
            if (v27 != 3) {
                if (v27 != 2) {
                    if (v27 != 4) {
                        return v27;
                    }
                    v28 = ((uint32_t)v26 >> 3) & 0x1fff;
                    v29 = ((uint64_t (*)(FD_ANYARGS))sub_1406e0920)(v26, 1);
                    v1 = (struct s_1453824f0_34 *)(a1->f0x8_32 * (uint64_t)v28);
                    if (v1 == NULL) {
                        return (uint64_t)v1;
                    }
                    v30 = (uint64_t)a1 + ((uint64_t)v1 << 3) + 40;
                    v31 = (void *)a1 + 40;
                    v32 = ((uint32_t)v26 >> 16) & 0x3ff;
                    v33 = (v26 >> 26) & 0x3ff;
                    v34 = v32 << 3;
                    v35 = v33 + 1;
                    v1 = (struct s_1453824f0_34 *)(uint64_t)(v28 << 3);
                    v36 = v31;
                    do {
                        if (v32 > (uint32_t)v33) goto continue_b139;
                        v37 = v32;
                        v38 = v31;
                        v39 = v36;
                        do {
                            if (!((*(uint64_u *)(v29 + (v37 >> 6 << 3)) >> (v37 & 0x3f)) & 1)) goto continue_b138;
                            v40 = (uint64_t)v38 + v34;
                            v41 = *(ptr_u *)v40;
                            if (v41 == NULL || a4->f0x50_64 <= (uint64_t)v41 || a4->f0x48_64 > (uint64_t)v41) goto continue_b138;
                            v42 = v41->f0x0_64;
                            if (((uint8_t)v42 & 1) != 0) {
                                *(uint64_u *)v40 = v42 & 0xfffffffffffffff8;
                            } else {
                                v43 = *(uint64_u *)&g_14abce178;
                                if (((uint8_t)v42 & 2) == 0) {
                                    if (v43 > (uint64_t)v41 || v43 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= (uint64_t)v41) goto continue_b138;
                                    v44 = sub_145086050(a4, v41, a3);
                                    *(uint64_u *)v40 = v44;
                                    if ((uint64_t)v41 != v44) goto continue_b138;
                                    v43 = *(uint64_u *)&g_14abce178;
                                }
                                if (__builtin_expect(!!(((v43 <= v40) & (v43 + 0x1fffff >= v40)) == 0 && v43 <= v40 && v43 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v40), 1)) {
                                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v34 + (uint64_t)v39 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                                }
                            }
                        continue_b138:
                            v37 = v37 + 1;
                            v38 = v38 + 8;
                            v39 = v39 + 8;
                        } while (v35 != v37);
                    continue_b139:
                        v31 = v31 + (uint64_t)v1;
                        v36 = v36 + (uint64_t)v1;
                    } while ((uint64_t)v31 != v30);
                } else {
                    v1 = (struct s_1453824f0_34 *)(uint64_t)a1->f0x8_32;
                    v45 = ((v26 >> 3) & 0xfffffffffffffff) * (uint64_t)v1;
                    if (v45 == 0) {
                        return (uint64_t)v1;
                    }
                    v46 = (uint64_t)a1 + 40;
                    v47 = (void *)v46;
                    v48 = v45 << 3;
                    do {
                        v49 = *(ptr_u *)v46;
                        if (v49 == NULL || a4->f0x50_64 <= (uint64_t)v49 || a4->f0x48_64 > (uint64_t)v49) goto continue_b36;
                        v50 = v49->f0x0_64;
                        if (((uint8_t)v50 & 1) != 0) {
                            *(uint64_u *)v46 = v50 & 0xfffffffffffffff8;
                        } else {
                            v1 = *(ptr_u *)&g_14abce178;
                            if (((uint8_t)v50 & 2) == 0) {
                                if ((uint64_t)v1 > (uint64_t)v49) goto continue_b36;
                                v1 = (void *)v1 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                                if ((uint64_t)v1 <= (uint64_t)v49) goto continue_b36;
                                v1 = (struct s_1453824f0_34 *)sub_145086050(a4, v49, a3);
                                *(ptr_u *)v46 = v1;
                                if (v49 != v1) goto continue_b36;
                                v1 = *(ptr_u *)&g_14abce178;
                            }
                            if ((((uint64_t)v1 <= v46) & ((uint64_t)v1 + 0x1fffff >= v46)) != 0 || (uint64_t)v1 > v46) goto continue_b36;
                            v1 = (void *)v1 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                            if ((uint64_t)v1 > v46) {
                                v1 = (struct s_1453824f0_34 *)((((uint64_t)v47 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff);
                                *(uint8_t *)((void *)v1 + *(uint64_u *)&g_14abce1f8) = 1;
                            }
                        }
                    continue_b36:
                        v46 = v46 + 8;
                        v47 = v47 + 8;
                        v48 = v48 - 8;
                    } while (v48 != 0);
                }
            } else {
                v51 = ((uint32_t)v26 >> 3) & 0x1ff;
                v1 = (struct s_1453824f0_34 *)(a1->f0x8_32 * (uint64_t)v51);
                v52 = (v26 >> 12) & 0x7ffffffffffff;
                v53 = (uint64_t)a1 + ((uint64_t)v1 << 3) + 40;
                v54 = (v51 != 0) & (v52 != 0);
                v55 = v1 == NULL;
                if (__builtin_expect(!!(!v55 && v54 != 0), 0)) {
                    v56 = (void *)a1 + 40;
                    v57 = v51 << 3;
                    v58 = v56;
                    for (;;) {
                        v59 = v52;
                        v60 = (uint64_t)v56;
                        v61 = v58;
                        v62 = 1;
                        for (;;) {
                            if (((uint8_t)v59 & 1) == 0) goto continue_b11;
                            v63 = *(ptr_u *)v60;
                            if (v63 == NULL || a4->f0x50_64 <= (uint64_t)v63 || a4->f0x48_64 > (uint64_t)v63) goto continue_b11;
                            v64 = v63->f0x0_64;
                            if (__builtin_expect(!!(((uint8_t)v64 & 1) != 0), 0)) {
                                *(uint64_u *)v60 = v64 & 0xfffffffffffffff8;
                            } else {
                                v65 = *(uint64_u *)&g_14abce178;
                                if (((uint8_t)v64 & 2) == 0) {
                                    if (v65 > (uint64_t)v63 || v65 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= (uint64_t)v63) goto continue_b11;
                                    v66 = (struct s_1453824f0_32 *)sub_145086050(a4, v63, a3);
                                    *(ptr_u *)v60 = v66;
                                    if (v63 != v66) goto continue_b11;
                                    v65 = *(uint64_u *)&g_14abce178;
                                }
                                if (__builtin_expect(!!(((v65 <= v60) & (v65 + 0x1fffff >= v60)) == 0 && v65 <= v60 && v65 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v60), 1)) {
                                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + ((((uint64_t)v61 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                                }
                            }
                        continue_b11:
                            v1 = (struct s_1453824f0_34 *)(v59 >> 1);
                            if (__builtin_expect(!!(((v59 > 1) & (v62 < v51)) != 0), 1)) {
                                v59 = (uint64_t)v1;
                                v60 = v60 + 8;
                                v61 = v61 + 8;
                                v62 = v62 + 1;
                            } else {
                                break;
                            }
                        }
                        v56 = v56 + v57;
                        if ((uint64_t)v56 == v53) {
                            return (uint64_t)v1;
                        }
                        v58 = v58 + v57;
                    }
                }
                if (v55 || v54 == 0) {
                    return (uint64_t)v1;
                }
                v67 = (void *)a1 + 40;
                v1 = (struct s_1453824f0_34 *)(uint64_t)(v51 << 3);
                v68 = v67;
                do {
                    v69 = v52;
                    v70 = (uint64_t)v67;
                    v71 = v68;
                    v72 = 1;
                    for (;;) {
                        if (((uint8_t)v69 & 1) == 0) goto continue_b107;
                        v73 = *(ptr_u *)v70;
                        if (v73 == NULL || a4->f0x50_64 <= (uint64_t)v73 || a4->f0x48_64 > (uint64_t)v73) goto continue_b107;
                        v74 = v73->f0x0_64;
                        if (((uint8_t)v74 & 1) != 0) {
                            *(uint64_u *)v70 = v74 & 0xfffffffffffffff8;
                        } else {
                            v75 = *(uint64_u *)&g_14abce178;
                            if (((uint8_t)v74 & 2) == 0) {
                                if (v75 > (uint64_t)v73 || v75 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= (uint64_t)v73) goto continue_b107;
                                v76 = (struct s_1453824f0_37 *)sub_145086050(a4, v73, a3);
                                *(ptr_u *)v70 = v76;
                                if (v73 != v76) goto continue_b107;
                                v75 = *(uint64_u *)&g_14abce178;
                            }
                            if (((v75 <= v70) & (v75 + 0x1fffff >= v70)) == 0 && v75 <= v70 && v75 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v70) {
                                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + ((((uint64_t)v71 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                            }
                        }
                    continue_b107:
                        if (((v69 > 1) & (v72 < v51)) != 0) {
                            v69 = v69 >> 1;
                            v70 = v70 + 8;
                            v71 = v71 + 8;
                            v72 = v72 + 1;
                        } else {
                            break;
                        }
                    }
                    v67 = v67 + (uint64_t)v1;
                    v68 = v68 + (uint64_t)v1;
                } while ((uint64_t)v67 != v53);
            }
        }
        break;
    default:
        __unreachable();
    }
    return (uint64_t)v1;
L_b2:
    v77 = (uint64_t)a1 + (v8 << 3);
    v78 = ((uint64_t)v1 >> 12) & 0x7ffffffffffff;
    v79 = (void *)v77;
    for (;;) {
        if (((uint8_t)v78 & 1) == 0) goto continue_b147;
        v80 = *(ptr_u *)v77;
        if (v80 == NULL || a4->f0x50_64 <= (uint64_t)v80 || a4->f0x48_64 > (uint64_t)v80) goto continue_b147;
        v81 = v80->f0x0_64;
        if (((uint8_t)v81 & 1) != 0) {
            *(uint64_u *)v77 = v81 & 0xfffffffffffffff8;
        } else {
            v82 = *(uint64_u *)&g_14abce178;
            if (__builtin_expect(!!(((uint8_t)v81 & 2) == 0), 0)) {
                if (v82 > (uint64_t)v80 || v82 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= (uint64_t)v80) goto continue_b147;
                v83 = (struct s_1453824f0_39 *)sub_145086050(a4, v80, a3);
                *(ptr_u *)v77 = v83;
                if (v80 != v83) goto continue_b147;
                v82 = *(uint64_u *)&g_14abce178;
            }
            if (__builtin_expect(!!(((v82 <= v77) & (v82 + 0x1fffff >= v77)) == 0 && v82 <= v77 && v82 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v77), 1)) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + ((((uint64_t)v79 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
            }
        }
    continue_b147:
        v1 = (struct s_1453824f0_34 *)(v78 >> 1);
        if (v78 < 2) {
            return (uint64_t)v1;
        }
        v78 = (uint64_t)v1;
        v77 = v77 + 8;
        v79 = v79 + 8;
    }
}
