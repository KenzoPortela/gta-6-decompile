#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14087b130.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140037fc0.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140104a00.h"
#include "unsorted/14017c310.h"
#include "unsorted/140437800.h"
#include "unsorted/14046ac80.h"
#include "unsorted/1404f8590.h"
#include "unsorted/1405184c0.h"
#include "unsorted/140997a10.h"
#include "unsorted/1409c31d0.h"
#include "unsorted/140a00460.h"
#include "unsorted/140b715d0.h"
#include "unsorted/140c44a50.h"
#include "unsorted/1410a1240.h"
#include "unsorted/14135b530.h"
#include "unsorted/14135b5d0.h"
#include "unsorted/14135b690.h"
#include "unsorted/14135b890.h"
#include "unsorted/14135b930.h"
#include "unsorted/14135b9f0.h"
#include "unsorted/14135ba90.h"
#include "unsorted/14135bc80.h"
#include "unsorted/1413d3560.h"
#include "unsorted/1431f6e40.h"
#include "unsorted/1431f7040.h"
#include "unsorted/1431f70e0.h"
#include "unsorted/1431f71a0.h"
#include "unsorted/1431f7390.h"
#include "unsorted/1431f7580.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145401350.h"
#include "unsorted/1455ba040.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456c25e0.h"
#include "unsorted/145d3fc60.h"

void sub_14087b130(struct s_14087b130_0 *a1)
{
    void *v1;

    if (__builtin_expect(!!(a1->f0x43f9_8 == 1), 0)) {
        sub_14087b710(a1);
    }
    sub_14087b1a0(a1);
    sub_14087b550(a1);
    v1 = (void *)a1 + 0x3f38;
    sub_14087b7a0(v1, a1->f0x158_64);
    sub_14087bc30(v1, a1->f0x160_64);
    sub_14087b200(v1, a1->f0x0_64); return;
}

void sub_14087b1a0(struct s_14087b1a0_0 *a1)
{
    uint32_t v1;
    struct s_14087b1a0_32 *v2;
    uint64_t v3;

    v1 = a1->f0x150_32;
    v2 = (struct s_14087b1a0_32 *)a1->f0x158_64;
    if (v2 == NULL || v1 != v2->f0x8_32) {
        v3 = sub_1404f8bc0(v1);
        if (v3 != 0) {
            a1->f0x158_64 = v3;
            sub_140a00ca0(a1);
            if (a1->f0x4329_8 == 1) {
                sub_140a00d80(a1, 0); return;
            }
        }
    }
    return;
}

void sub_14087b200(struct s_14087b200_0 *a1, struct s_14087b200_1 *a2)
{
    struct s_14087b200_32 *v1;
    uint64_t v2, v44;
    void *v3, *v4, *v11, *v16, *v27, *v32, *v47, *v48, *v49;
    uint8_t v5, v6, v7, v41;
    uint32_t v8, v9, v10, v12, v14, v15, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28, v30, v31, v34,
        v35, v36, v37, v38, v39, v40, v42, v46, v50;
    uint128_t v13, v17, v29, v33;
    int32_t v43;
    int64_t v45;

    if (a1->f0x1e8_8 != 1) {
        return;
    }
    a1->f0x1e8_8 = 0;
    v1 = (struct s_14087b200_32 *)sub_144e6e9f0(sub_144e6ea40(a2->f0x9c_32));
    if (a1->f0x4_32 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)(a1->f0x8_64 + v2 * 12);
        v4 = v3 + 8;
        v5 = *(uint8_t *)v4;
        if ((v5 & 4) != 0) goto continue_b38;
        if ((v5 & 8) == 0) {
            v6 = v5;
        } else {
            v7 = v5 & 0xf3;
            *(uint8_t *)v4 = v7;
            v8 = *(uint32_u *)v3;
            v9 = v1->f0x880_32;
            if (v9 == 0) {
                v10 = 0;
            } else {
                v11 = (void *)v1->f0x890_64;
                v12 = v9 << 4;
                v13 = (uint8_t)v8 & 0x7f;
                v14 = v8 >> 7;
                for (;;) {
                    v15 = v14 & (v9 - 1);
                    v16 = v11 + (uint64_t)v15 * 144;
                    v17 = *(uint128_t *)v16;
                    v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v18 != 0) {
                        v19 = (uint16_t)v18;
                        do {
                            v20 = ctz32(v19);
                            if (*(uint32_u *)(v16 + ((uint64_t)v20 << 3) + 16) != v8) goto continue_14087b2dc;
                            v21 = v20 | (v15 << 4);
                            if (v21 == -1 || v21 == v12) {
                                v10 = v12;
                                goto break_b14;
                            }
                            v22 = v21;
                            do {
                                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v22 >> 4) * 144 + (v22 & 0xf)))), 1)) {
                                    v10 = v22;
                                    goto break_b14;
                                }
                                v23 = v22 + 1;
                                v22 = v23;
                            } while (v12 != v22);
                            v10 = v12;
                            goto break_b14;
                        continue_14087b2dc:
                            v24 = (v19 - 1) & v19;
                            v19 = v24;
                        } while (v19 != 0);
                    }
                    if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
                        v10 = v12;
                        break;
                    }
                    v14 = v15 + 1;
                }
            }
        break_b14:
            if ((uint64_t)(v10 >> 4) * 144 + ((uint64_t)(v10 & 0xf) << 3) != (uint64_t)(v9 << 4) * 9) {
                sub_140437e10(v1, (uint64_t)v8 | 0x100000000, 0);
                v6 = *(uint8_t *)v4;
            } else {
                v25 = *(uint32_u *)&g_149aa4190;
                if (v25 == 0) {
                    v26 = 0;
                } else {
                    v27 = *(ptr_u *)&g_149aa41a0;
                    v28 = v25 << 4;
                    v29 = (uint8_t)v8 & 0x7f;
                    v30 = v8 >> 7;
                    for (;;) {
                        v31 = v30 & (v25 - 1);
                        v32 = v27 + (uint64_t)v31 * 144;
                        v33 = *(uint128_t *)v32;
                        v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v34 != 0) {
                            v35 = (uint16_t)v34;
                            do {
                                v36 = ctz32(v35);
                                if (*(uint32_u *)(v32 + ((uint64_t)v36 << 3) + 16) != v8) goto continue_14087b387;
                                v37 = v36 | (v31 << 4);
                                if (((v37 == v28) | (v37 == -1)) != 0) {
                                    v26 = v28;
                                    goto break_b35;
                                }
                                v38 = v37;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v38 >> 4) * 144 + (v38 & 0xf)))) {
                                        v26 = v38;
                                        goto break_b35;
                                    }
                                    v39 = v38 + 1;
                                    v38 = v39;
                                } while (v28 != v38);
                                v26 = v28;
                                goto break_b35;
                            continue_14087b387:
                                v40 = (v35 - 1) & v35;
                                v35 = v40;
                            } while (v35 != 0);
                        }
                        if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) {
                            v26 = v28;
                            break;
                        }
                        v30 = v31 + 1;
                    }
                }
            break_b35:
                if ((uint64_t)(v26 >> 4) * 144 + ((uint64_t)(v26 & 0xf) << 3) == (uint64_t)(v25 << 4) * 9) {
                    v6 = v7;
                } else {
                    sub_140437e10(v1, (uint64_t)v8 | 0x100000000, 0);
                    v6 = *(uint8_t *)v4;
                }
            }
        }
        if ((v6 & 2) == 0) goto continue_b38;
        *(uint8_t *)v4 = v6 & 0xfd;
        v41 = *(uint8_t *)(v3 + 4);
        if (v41 > 3) goto continue_b38;
        switch ((uint64_t)v41) {
        case 0:
            sub_140c44a50(a1, v3, v1);
            break;
        case 1:
            sub_1431f71a0(a1, v3, v1);
            break;
        case 2:
            sub_1410a1240(a1, v3, v1);
            break;
        case 3:
            sub_1413d3560(a1, v3, v1);
            break;
        default:
            __unreachable();
        }
    continue_b38:
        v42 = a1->f0x4_32;
        v2 = v2 + 1;
    } while (v2 < v42);
    v43 = v42 - 1;
    if (v43 < 0) {
        return;
    }
    v44 = (uint64_t)(uint32_t)v43 * 12 + 8;
    v45 = (uint64_t)(uint32_t)v43 + 1;
    v46 = v42;
    for (;;) {
        v47 = (void *)a1->f0x8_64;
        v48 = v47 + v44;
        if ((*(uint8_t *)v48 & 4) == 0) goto continue_b51;
        if ((uint32_t)v45 != v46) {
            v49 = v47 + (uint64_t)(v46 - 1) * 12;
            *(uint32_u *)v48 = *(uint32_u *)(v49 + 8);
            *(uint64_u *)(v48 - 8) = *(uint64_u *)v49;
            v46 = a1->f0x4_32;
        }
        v50 = v46 - 1;
        a1->f0x4_32 = v50;
        v46 = v50;
    continue_b51:
        if (v45 > 1) {
            v44 = v44 - 12;
            v45 = v45 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_14087b550(struct s_14087b550_0 *a1)
{
    struct s_14087b550_32 *v1;
    uint64_t v2, v3, v6;
    int32_t v4;
    struct s_1409c4330_0 *v5;
    struct s_14087b550_34 *v7;
    uint32_t v8;

    v1 = (struct s_14087b550_32 *)a1->f0x158_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x30_64;
    if (v2 == a1->f0x160_64) {
        return;
    }
    a1->f0x160_64 = v2;
    v3 = sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v3 != 0) {
        sub_14087c270(a1, sub_144e6e9f0(v3), 0);
    }
    if (a1->f0x358_64 != 0) {
        a1->f0x358_64 = 0;
        sub_1456c25e0((void *)a1 + 856);
    }
    if (a1->f0x328_64 != 0) {
        a1->f0x328_64 = 0;
        sub_1456c25e0((void *)a1 + 808);
    }
    if (a1->f0x340_64 != 0) {
        a1->f0x340_64 = 0;
        sub_1456c25e0((void *)a1 + 832);
    }
    if (a1->f0x370_64 != 0) {
        a1->f0x370_64 = 0;
        sub_1456c25e0((void *)a1 + 880);
    }
    *(v256_u *)((void *)a1 + 3840) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 3808) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 3776) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 3744) = v256(0, 0, 0, 0);
    v4 = a1->f0x2ff0_32;
    if (v4 != 0) {
        v5 = (void *)a1 + 0x2ba0;
        v6 = (int64_t)v4 * 184;
        for (;;) {
            sub_1409c4330(v5);
            if (v6 == 184) break;
            v5 = (void *)v5 + 184;
            v6 = v6 - 184;
        }
    }
    v7 = (struct s_14087b550_34 *)a1->f0x160_64;
    if (v7 != NULL) {
        v8 = v7->f0x220_32;
        a1->f0x414c_32 = v8;
        a1->f0x2a70_32 = v8;
        a1->f0x2b98_32 = v8;
        a1->f0x2ff0_32 = v8;
        sub_14087c380((void *)a1 + 0x4150, a1->f0x0_64, (void *)v7 + 552); return;
    }
    return;
}

void sub_14087b710(struct s_14087b710_0 *a1)
{
    struct s_14087b710_32 *v1;
    uint32_t v2, v4;
    struct s_14087b710_33 *v3;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_14087b710_32 *)a1->f0x0_64;
    sub_1404f8c00(&local_1c, v1->f0x20_64, v1->f0x9c_32);
    v2 = local_1c;
    if (v2 == 0) {
        a1->f0x150_32 = 0;
    } else {
        v3 = (struct s_14087b710_33 *)sub_1404f8be0(v2);
        if (v3 == NULL) {
            a1->f0x43f9_8 = 0;
            return;
        }
        v4 = v3->f0x4_32;
        if (v4 == 0 || a1->f0x42ee_8 != 4) {
            sub_1404f8c60(v3, &local_20, v1->f0xf8_16);
            a1->f0x150_32 = local_20;
        } else {
            a1->f0x150_32 = v4;
        }
    }
    a1->f0x43f9_8 = 0;
    return;
}

uint64_t sub_14087b7a0(struct s_14087b7a0_0 *a1, struct s_14087b7a0_1 *a2)
{
    struct s_14087b7a0_1 *v1;
    uint64_t v2, v3, v4, v10, v12, v14, v18, v19, v27, v28, v30, v31, v33, v34, v35;
    void *v5, *v11, *v20;
    uint16_t v6, v7, v8, v9, v21, v22, v23, v24;
    int8_t v13, v26, v29, v32;
    uint32_t v15, v16, v17;
    bool v25;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[12];
    uint8_t local_50[12];

    v1 = (struct s_14087b7a0_1 *)a1->f0x1a0_64;
    if (__builtin_expect(!!(v1 == a2), 1)) {
        return (uint64_t)v1;
    }
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = v1->f0x1d8_64;
        v3 = v1->f0x1e8_64;
        v4 = v1->f0x208_64;
        v5 = (void *)v1->f0x1f8_64;
        v6 = v1->f0x200_16;
        v7 = v1->f0x1e0_16;
        v8 = v1->f0x1f0_16;
        v9 = v1->f0x210_16;
        a1->f0x1a0_64 = (uint64_t)a2;
        local_98 = v2;
        local_90 = v3;
        local_88 = v4;
        if (a2 == NULL) {
            if (v6 != 0) {
                v10 = sub_14135b530(a1, v5, v6, 1);
                a1->f0x1e8_8 = a1->f0x1e8_8 | (uint8_t)v10;
                if (__builtin_expect(!!(v7 != 0), 1)) {
                    v11 = (void *)a1 + 488;
                    v12 = sub_14135b890(a1, local_98, v7, 1);
                } else {
                    v11 = (void *)a1 + 488;
                    v12 = 0;
                }
            } else {
                if (__builtin_expect(!!(v7 == 0), 0)) {
                    if (v8 == 0) {
                        v11 = (void *)a1 + 488;
                        goto L_b56;
                    }
                    v11 = (void *)a1 + 488;
                    v1 = (struct s_14087b7a0_1 *)sub_14135b9f0(a1, local_90, v8, 1);
                    *(uint8_t *)v11 = *(uint8_t *)v11 | (uint8_t)(uint64_t)v1;
                    goto L_b56;
                }
                v11 = (void *)a1 + 488;
                v12 = sub_14135b890(a1, local_98, v7, 1);
            }
            *(uint8_t *)v11 = *(uint8_t *)v11 | (uint8_t)v12;
            if (v8 != 0) {
                v1 = (struct s_14087b7a0_1 *)sub_14135b9f0(a1, local_90, v8, 1);
            } else {
                v1 = NULL;
            }
            *(uint8_t *)v11 = *(uint8_t *)v11 | (uint8_t)(uint64_t)v1;
        L_b56:
            if (__builtin_expect(!!(v9 != 0), 0)) {
                a2 = (struct s_14087b7a0_1 *)sub_1431f7040(a1, local_88, v9, 1);
                v13 = (uint8_t)(uint64_t)a2;
                *(uint8_t *)v11 = *(uint8_t *)v11 | v13;
                return (uint64_t)a2;
            }
            v13 = 0;
            a2 = v1;
            *(uint8_t *)v11 = *(uint8_t *)v11 | v13;
            return (uint64_t)a2;
        }
        v14 = v6;
        v15 = v9;
        v16 = v8;
        v17 = v7;
    } else {
        a1->f0x1a0_64 = (uint64_t)a2;
        if (a2 == NULL) {
            v11 = (void *)a1 + 488;
            v13 = 0;
            a2 = v1;
            *(uint8_t *)v11 = *(uint8_t *)v11 | v13;
            return (uint64_t)a2;
        }
        local_98 = 0;
        local_90 = 0;
        local_88 = 0;
        v14 = 0;
        v15 = 0;
        v5 = NULL;
        v16 = 0;
        v17 = 0;
    }
    v18 = a2->f0x1d8_64;
    v19 = a2->f0x1e8_64;
    v20 = (void *)a2->f0x1f8_64;
    v21 = a2->f0x200_16;
    v22 = a2->f0x1e0_16;
    v23 = a2->f0x1f0_16;
    v24 = a2->f0x210_16;
    local_70 = a2->f0x208_64;
    local_78 = v19;
    local_68 = v18;
    v25 = v21 == 0;
    if (!v25) {
        if ((uint32_t)v14 != 0) {
            *(ptr_u *)local_50 = v5;
            *(uint32_u *)&local_50[8] = v14;
            *(ptr_u *)local_60 = v20;
            *(uint32_u *)&local_60[8] = v21;
            a2 = (struct s_14087b7a0_1 *)sub_14135b690(a1, local_60, local_50, 1);
            v16 = v16;
            v15 = v15;
            v26 = (uint8_t)(uint64_t)a2;
            goto L_b12;
        }
    }
    if ((uint32_t)v14 != 0) {
        local_7c = v15;
        a2 = (struct s_14087b7a0_1 *)sub_14135b530(a1, v5, v14, 1);
        v15 = local_7c;
        v16 = v16;
        v26 = (uint8_t)(uint64_t)a2;
    } else {
        v26 = 0;
    }
    if (!v25) {
        v27 = sub_14087c100(a1, v20, v21, 1);
        a2 = (struct s_14087b7a0_1 *)((v27 & 0xffffffffffffff00) | ((uint8_t)v27 | v26));
        v16 = v16;
        v15 = v15;
        v26 = (uint8_t)(uint64_t)a2;
    }
L_b12:
    a1->f0x1e8_8 = a1->f0x1e8_8 | v26;
    if (v22 != 0) {
        if (v17 != 0) {
            *(uint64_u *)local_50 = local_98;
            v28 = local_68;
            *(uint32_u *)&local_50[8] = v17;
            *(uint64_u *)local_60 = v28;
            *(uint32_u *)&local_60[8] = v22;
            a2 = (struct s_14087b7a0_1 *)sub_14135ba90(a1, local_60, local_50, 1);
            v16 = v16;
            v15 = v15;
            v29 = (uint8_t)(uint64_t)a2;
            goto L_b17;
        }
    }
    if (v17 != 0) {
        a2 = (struct s_14087b7a0_1 *)sub_14135b890(a1, local_98, v17, 1);
        v15 = v15;
        v16 = v16;
        v29 = (uint8_t)(uint64_t)a2;
    } else {
        v29 = 0;
    }
    if (__builtin_expect(!!(v22 != 0), 0)) {
        v30 = sub_14135b5d0(a1, local_68, v22, 1);
        a2 = (struct s_14087b7a0_1 *)((v30 & 0xffffffffffffff00) | ((uint8_t)v30 | v29));
        v16 = v16;
        v15 = v15;
        v29 = (uint8_t)(uint64_t)a2;
    }
L_b17:
    a1->f0x1e8_8 = a1->f0x1e8_8 | v29;
    if (v23 != 0) {
        if (v16 != 0) {
            *(uint64_u *)local_50 = local_90;
            v31 = local_78;
            *(uint32_u *)&local_50[8] = v16;
            *(uint64_u *)local_60 = v31;
            *(uint32_u *)&local_60[8] = v23;
            a2 = (struct s_14087b7a0_1 *)sub_14135bc80(a1, local_60, local_50, 1);
            v15 = v15;
            v32 = (uint8_t)(uint64_t)a2;
            goto L_b22;
        }
    }
    if (v16 != 0) {
        a2 = (struct s_14087b7a0_1 *)sub_14135b9f0(a1, local_90, v16, 1);
        v15 = v15;
        v32 = (uint8_t)(uint64_t)a2;
    } else {
        v32 = 0;
    }
    if (v23 != 0) {
        v33 = sub_14135b930(a1, local_78, v23, 1);
        a2 = (struct s_14087b7a0_1 *)((v33 & 0xffffffffffffff00) | ((uint8_t)v33 | v32));
        v15 = v15;
        v32 = (uint8_t)(uint64_t)a2;
    }
L_b22:
    a1->f0x1e8_8 = a1->f0x1e8_8 | v32;
    if (v24 != 0) {
        if (v15 != 0) {
            *(uint64_u *)local_50 = local_88;
            v34 = local_70;
            *(uint32_u *)&local_50[8] = v15;
            *(uint64_u *)local_60 = v34;
            *(uint32_u *)&local_60[8] = v24;
            a2 = (struct s_14087b7a0_1 *)sub_1431f6e40(a1, local_60, local_50, 1);
            v11 = (void *)a1 + 488;
            v13 = (uint8_t)(uint64_t)a2;
            *(uint8_t *)v11 = *(uint8_t *)v11 | v13;
            return (uint64_t)a2;
        }
    }
    if (__builtin_expect(!!(v15 != 0), 0)) {
        a2 = (struct s_14087b7a0_1 *)sub_1431f7040(a1, local_88, v15, 1);
        v13 = (uint8_t)(uint64_t)a2;
    } else {
        v13 = 0;
    }
    if (v24 != 0) {
        v35 = sub_1431f70e0(a1, local_70, v24, 1);
        a2 = (struct s_14087b7a0_1 *)((v35 & 0xffffffffffffff00) | ((uint8_t)v35 | v13));
        v11 = (void *)a1 + 488;
        v13 = (uint8_t)(uint64_t)a2;
    } else {
        v11 = (void *)a1 + 488;
    }
    *(uint8_t *)v11 = *(uint8_t *)v11 | v13;
    return (uint64_t)a2;
}

uint64_t sub_14087bc30(struct s_14087bc30_0 *a1, struct s_14087bc30_1 *a2)
{
    struct s_14087bc30_1 *v1;
    uint64_t v2, v10, v12, v14, v24, v25, v29, v30, v32, v33, v34;
    void *v3, *v5, *v8, *v11, *v18, *v27, *v28;
    uint16_t v4, v6, v7, v9, v19, v20, v21, v22;
    uint8_t v13, v23, v26, v31;
    uint32_t v15, v16, v17;
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[12];
    uint8_t local_50[12];

    v1 = (struct s_14087bc30_1 *)a1->f0x1e0_64;
    if (__builtin_expect(!!(v1 == a2), 0)) {
        return (uint64_t)v1;
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x1d8_64;
        v3 = (void *)v1->f0x1f8_64;
        v4 = v1->f0x200_16;
        v5 = (void *)v1->f0x1e8_64;
        v6 = v1->f0x1e0_16;
        v7 = v1->f0x1f0_16;
        v8 = (void *)v1->f0x208_64;
        v9 = v1->f0x210_16;
        a1->f0x1e0_64 = (uint64_t)a2;
        local_98 = v2;
        if (a2 == NULL) {
            if (v4 != 0) {
                v10 = sub_14135b530(a1, v3, v4, 2);
                a1->f0x1e8_8 = a1->f0x1e8_8 | (uint8_t)v10;
                if (v6 != 0) {
                    v11 = (void *)a1 + 488;
                    v12 = sub_14135b890(a1, local_98, v6, 2);
                } else {
                    v11 = (void *)a1 + 488;
                    v12 = 0;
                }
            } else {
                if (v6 == 0) {
                    if (v7 == 0) {
                        v11 = (void *)a1 + 488;
                        goto L_b56;
                    }
                    v11 = (void *)a1 + 488;
                    v1 = (struct s_14087bc30_1 *)sub_14135b9f0(a1, v5, v7, 2);
                    *(uint8_t *)v11 = *(uint8_t *)v11 | (uint8_t)(uint64_t)v1;
                    goto L_b56;
                }
                v11 = (void *)a1 + 488;
                v12 = sub_14135b890(a1, local_98, v6, 2);
            }
            *(uint8_t *)v11 = *(uint8_t *)v11 | (uint8_t)v12;
            if (__builtin_expect(!!(v7 != 0), 1)) {
                v1 = (struct s_14087bc30_1 *)sub_14135b9f0(a1, v5, v7, 2);
            } else {
                v1 = NULL;
            }
            *(uint8_t *)v11 = *(uint8_t *)v11 | (uint8_t)(uint64_t)v1;
        L_b56:
            if (v9 != 0) {
                a2 = (struct s_14087bc30_1 *)sub_1431f7040(a1, v8, v9, 2);
                v13 = (uint8_t)(uint64_t)a2;
                *(uint8_t *)v11 = *(uint8_t *)v11 | v13;
                return (uint64_t)a2;
            }
            v13 = 0;
            a2 = v1;
            *(uint8_t *)v11 = *(uint8_t *)v11 | v13;
            return (uint64_t)a2;
        }
        v14 = v4;
        v15 = v9;
        v16 = v6;
        v17 = v7;
    } else {
        a1->f0x1e0_64 = (uint64_t)a2;
        if (__builtin_expect(!!(a2 == NULL), 0)) {
            v11 = (void *)a1 + 488;
            v13 = 0;
            a2 = v1;
            *(uint8_t *)v11 = *(uint8_t *)v11 | v13;
            return (uint64_t)a2;
        }
        local_98 = 0;
        v14 = 0;
        v15 = 0;
        v8 = NULL;
        v3 = NULL;
        v5 = NULL;
        v16 = 0;
        v17 = 0;
    }
    v18 = (void *)a2->f0x1f8_64;
    v19 = a2->f0x200_16;
    v20 = a2->f0x1e0_16;
    v21 = a2->f0x1f0_16;
    v22 = a2->f0x210_16;
    local_88 = a2->f0x1d8_64;
    local_80 = a2->f0x1e8_64;
    local_78 = a2->f0x208_64;
    if (v19 != 0) {
        if ((uint32_t)v14 != 0) {
            local_9c = v15;
            *(ptr_u *)local_50 = v3;
            *(uint32_u *)&local_50[8] = v14;
            *(ptr_u *)local_60 = v18;
            *(uint32_u *)&local_60[8] = v19;
            a2 = (struct s_14087bc30_1 *)sub_14135b690(a1, local_60, local_50, 2);
            v15 = local_9c;
            v23 = (uint8_t)(uint64_t)a2;
            goto L_b10;
        }
    }
    if ((uint32_t)v14 != 0) {
        local_9c = v15;
        local_68 = (uint64_t)v8;
        local_70 = (uint64_t)v5;
        a2 = (struct s_14087bc30_1 *)sub_14135b530(a1, v3, v14, 2);
        v15 = local_9c;
        v8 = (void *)local_68;
        v5 = (void *)local_70;
        v23 = (uint8_t)(uint64_t)a2;
    } else {
        v23 = 0;
    }
    if (v19 != 0) {
        local_90 = (uint64_t)a1;
        local_9c = v15;
        v24 = sub_14087c100(local_90, v18, v19, 2);
        a2 = (struct s_14087bc30_1 *)((v24 & 0xffffffffffffff00) | ((uint8_t)v24 | v23));
        a1 = (struct s_14087bc30_0 *)local_90;
        v15 = local_9c;
        v23 = (uint8_t)(uint64_t)a2;
    }
L_b10:
    a1->f0x1e8_8 = a1->f0x1e8_8 | v23;
    if (v20 != 0) {
        if (v16 != 0) {
            *(uint64_u *)local_50 = local_98;
            v25 = local_88;
            *(uint32_u *)&local_50[8] = v16;
            *(uint64_u *)local_60 = v25;
            *(uint32_u *)&local_60[8] = v20;
            a2 = (struct s_14087bc30_1 *)sub_14135ba90(a1, local_60, local_50, 2);
            v15 = v15;
            v26 = (uint8_t)(uint64_t)a2;
            goto L_b15;
        }
    }
    if (v16 != 0) {
        v27 = (void *)local_98;
        local_9c = v15;
        a2 = (struct s_14087bc30_1 *)sub_14135b890(a1, v27, v16, 2);
        v15 = local_9c;
        v26 = (uint8_t)(uint64_t)a2;
    } else {
        v26 = 0;
    }
    if (v20 != 0) {
        v28 = (void *)local_88;
        local_9c = v15;
        v29 = sub_14135b5d0(a1, v28, v20, 2);
        a2 = (struct s_14087bc30_1 *)((v29 & 0xffffffffffffff00) | ((uint8_t)v29 | v26));
        v15 = local_9c;
        v26 = (uint8_t)(uint64_t)a2;
    }
L_b15:
    a1->f0x1e8_8 = a1->f0x1e8_8 | v26;
    if (v21 != 0) {
        if (v17 != 0) {
            v30 = local_80;
            *(ptr_u *)local_50 = v5;
            *(uint32_u *)&local_50[8] = v17;
            *(uint64_u *)local_60 = v30;
            *(uint32_u *)&local_60[8] = v21;
            a2 = (struct s_14087bc30_1 *)sub_14135bc80(a1, local_60, local_50, 2);
            v15 = v15;
            v31 = (uint8_t)(uint64_t)a2;
            goto L_b20;
        }
    }
    if (v17 != 0) {
        a2 = (struct s_14087bc30_1 *)sub_14135b9f0(a1, v5, v17, 2);
        v15 = v15;
        v31 = (uint8_t)(uint64_t)a2;
    } else {
        v31 = 0;
    }
    if (v21 != 0) {
        v32 = sub_14135b930(a1, local_80, v21, 2);
        a2 = (struct s_14087bc30_1 *)((v32 & 0xffffffffffffff00) | ((uint8_t)v32 | v31));
        v15 = v15;
        v31 = (uint8_t)(uint64_t)a2;
    }
L_b20:
    a1->f0x1e8_8 = a1->f0x1e8_8 | v31;
    if (v22 != 0) {
        if (v15 != 0) {
            v33 = local_78;
            *(ptr_u *)local_50 = v8;
            *(uint32_u *)&local_50[8] = v15;
            *(uint64_u *)local_60 = v33;
            *(uint32_u *)&local_60[8] = v22;
            a2 = (struct s_14087bc30_1 *)sub_1431f6e40(a1, local_60, local_50, 2);
            v11 = (void *)a1 + 488;
            v13 = (uint8_t)(uint64_t)a2;
            *(uint8_t *)v11 = *(uint8_t *)v11 | v13;
            return (uint64_t)a2;
        }
    }
    if (v15 != 0) {
        a2 = (struct s_14087bc30_1 *)sub_1431f7040(a1, v8, v15, 2);
        v13 = (uint8_t)(uint64_t)a2;
    } else {
        v13 = 0;
    }
    if (v22 != 0) {
        v34 = sub_1431f70e0(a1, local_78, v22, 2);
        a2 = (struct s_14087bc30_1 *)((v34 & 0xffffffffffffff00) | ((uint8_t)v34 | v13));
        v11 = (void *)a1 + 488;
        v13 = (uint8_t)(uint64_t)a2;
    } else {
        v11 = (void *)a1 + 488;
    }
    *(uint8_t *)v11 = *(uint8_t *)v11 | v13;
    return (uint64_t)a2;
}

int32_t sub_14087c100(struct s_14087c100_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v2;
    int32_t v3, v6;
    struct s_14087c100_32 *v4;
    uint16_t v5;
    void *v7;
    struct s_14087c100_33 *v8;

    if (a3 != 0) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = *(uint32_u *)(a2 + v1);
            v4 = (struct s_14087c100_32 *)sub_14087c1d0(a1->f0x4_32, a1->f0x8_64, v3, 0);
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                v5 = v4->f0x6_16;
                if ((v5 & 0x7ff) >= (uint16_t)a4) {
                    v6 = v5;
                    v7 = (void *)v4 + 6;
                    goto continue_b5;
                }
                v4->f0x8_8 = v4->f0x8_8 | 2;
                v6 = v5;
                v7 = (void *)v4 + 6;
            } else {
                v8 = (struct s_14087c100_33 *)sub_14087c1f0(a1, v3, 0);
                v8->f0x8_8 = v8->f0x8_8 | 2;
                v6 = v8->f0x6_16;
                v7 = (void *)v8 + 6;
            }
            v2 = (v2 & 0xffffffffffffff00) | 1;
        continue_b5:
            v1 = v1 + 16;
            *(uint16_u *)v7 = v6 | ((uint32_t)a4 & 0x7ff);
            if ((uint64_t)a3 << 4 == v1) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void *sub_14087c1d0(uint32_t a1, struct s_14087c1d0_1 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1;

    if (a1 == 0) {
        a2 = NULL;
        return (void *)a2;
    }
    v1 = a1;
    do {
        if (a2->f0x0_32 == a3 && a2->f0x4_8 == a4) {
            return (void *)a2;
        }
        a2 = (void *)a2 + 12;
        v1 = v1 - 1;
    } while (v1 != 0);
    a2 = NULL;
    return (void *)a2;
}

void *sub_14087c1f0(struct s_14087c1f0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4, *v5, *v6;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == a1->f0x0_32), 0)) {
        sub_145d3fc60(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    v4 = v3 + (uint64_t)(uint32_t)v2 * 12;
    *(uint32_u *)v4 = a2;
    *(uint8_t *)(v4 + 4) = a3;
    v5 = v4 + 6;
    *(uint16_u *)v5 = *(uint16_u *)v5 & 0xf800;
    v6 = v4 + 8;
    *(uint8_t *)v6 = *(uint8_t *)v6 & 0xf0;
    return v4;
}

uint64_t sub_14087c270(struct s_14087c270_0 *a1, struct s_1455ba040_0 *a2, uint8_t a3)
{
    void *v1, *v2, *v3, *v4, *v5, *v6;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = (void *)a1 + 0x379c;
        sub_145401350(a1->f0x168_64, a2, v1);
        v2 = (void *)a1 + 0x3004;
        sub_145401350(a1->f0x180_64, a2, v2);
        sub_14087c370(v2);
        sub_14087c370(v1);
    }
    v3 = (void *)a1 + 0x3a24;
    sub_145401350(a1->f0x328_64, a2, v3);
    v4 = (void *)a1 + 0x3cac;
    sub_145401350(a1->f0x340_64, a2, v4);
    v5 = (void *)a1 + 0x328c;
    sub_145401350(a1->f0x358_64, a2, v5);
    v6 = (void *)a1 + 0x3514;
    sub_145401350(a1->f0x370_64, a2, v6);
    sub_14087c370(v5);
    sub_14087c370(v6);
    sub_14087c370(v3);
    return ((uint64_t (*)(FD_ANYARGS))sub_14087c370)(v4);
}

void sub_14087c370(struct s_14087c370_0 *a1)
{
    a1->f0x280_32 = 0;
    return;
}

void sub_14087c380(struct s_14087c380_0 *a1, struct s_14087c380_1 *a2, struct s_14087c380_2 *a3)
{
    uint16_t v1, v3;
    uint32_t v2, v4;
    uint64_t v5, v7, v9, v10;
    void *v6, *v8, *v11;
    struct s_140066b50_0 *v12;
    struct s_14087c380_36 *v13;
    uint8_t local_24;
    uint8_t local_23;
    uint8_t local_22;
    uint8_t local_21;

    if (__builtin_expect(!!(a1->f0x0_64 != 0), 0)) {
        sub_1409988b0(a1, 0);
    }
    a1->f0x0_64 = (uint64_t)a2;
    v1 = a3->f0x8_16;
    v2 = a1->f0xc_32;
    if (v2 >= v1) {
        v3 = v1;
    } else {
        if (__builtin_expect(!!(a1->f0x8_32 < v1), 0)) {
            sub_1431f8800((void *)a1 + 8, v1);
            v4 = a1->f0xc_32;
        } else {
            v4 = v2;
        }
        if (v4 != v1) {
            v5 = (uint64_t)v4 << 4;
            v6 = (void *)(a1->f0x10_64 + v5);
            v7 = ((uint32_t)v1 << 4) - v5;
            do {
                if (v6 != NULL) {
                    *(uint128_u *)v6 = 0;
                }
                v6 = v6 + 16;
                v7 = v7 - 16;
            } while (v7 != 0);
        }
        v3 = a3->f0x8_16;
    }
    a1->f0xc_32 = v1;
    if (v3 != 0) {
        v8 = (void *)a1->f0x10_64;
        v9 = 0;
        v10 = a3->f0x0_64;
        do {
            v11 = v8 + v9;
            *(uint64_u *)v11 = 0xffffffffffffffff;
            *(uint64_u *)(v11 + 8) = v10;
            v9 = v9 + 16;
            v10 = v10 + 12;
        } while ((uint32_t)v3 << 4 != v9);
    }
    a1->f0x118_64 = 0xffffffffffffffff;
    sub_14087c610(a1);
    v12 = (struct s_140066b50_0 *)sub_144e6e9f0(sub_144e6ea40(a2->f0x9c_32));
    a1->f0x121_8 = (uint8_t)sub_140066b50(v12, 0x1b1c1a7c3);
    a1->f0x122_8 = (uint8_t)sub_140066b50(v12, 0x5670d69d);
    a1->f0x123_8 = (uint8_t)sub_140066b50(v12, 0x58667db5);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_24 = 26;
        if (v13->f0x8_8 == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    } else {
        local_24 = 26;
    }
    local_21 = 2;
    sub_140b715d0(v12, 0xb1c1a7c3, sub_1431f7390, a1, &local_24, &local_21);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_22 = 1;
    sub_140b715d0(v12, 0x5670d69d, sub_1431f7390, a1, &local_24, &local_22);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_23 = 1;
    sub_140b715d0(v12, 0x58667db5, sub_1431f7390, a1, &local_24, &local_23);
    return;
}

void sub_14087c610(struct s_14087c610_0 *a1)
{
    uint128_t xmm0;
    uint32_t v1, v2;
    void *v3, *v7;
    uint64_t v4, v5, v6, v10, v12;
    struct s_14087c610_32 *v8;
    float v9;
    uint128_t v11;

    a1->f0x120_8 = 0;
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = *(uint32_u *)&g_14abbef40;
        v3 = (void *)a1->f0x10_64;
        v4 = (uint64_t)v1 << 4;
        v5 = 0;
        v6 = *(uint64_u *)&g_146df5b88;
        do {
            v7 = v3 + v5;
            v8 = *(ptr_u *)(v7 + 8);
            v9 = v8->f0x4_f32;
            v6 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
            *(uint32_u *)v7 = (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fff), (v8->f0x8_f32 - v9) * 3.051851e-5f, v9) * 1000.0f) + v2;
            *(uint32_u *)(v7 + 4) = 0xffffffff;
            v5 = v5 + 16;
        } while (v4 != v5);
        *(uint64_u *)&g_146df5b88 = v6;
        v10 = 0;
        v11 = u128(0xffffffffffffffff, 0xffffffffffffffff);
        for (;;) {
            v12 = v10 + 16;
            v11 = v_umin32x4((uint128_t)*(uint64_u *)(v3 + v10), v11);
            if (v4 == v12) {
                a1->f0x118_64 = v11;
                return;
            }
            v10 = v12;
        }
    }
    v11 = v_eq32x4(xmm0, xmm0);
    a1->f0x118_64 = v11;
    return;
}
