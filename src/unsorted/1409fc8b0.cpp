#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409fc8b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006180.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140084d70.h"
#include "unsorted/1401526c0.h"
#include "unsorted/140152eb0.h"
#include "unsorted/140358c00.h"
#include "unsorted/1404b2e80.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/1413ac620.h"
#include "unsorted/1413d3700.h"
#include "unsorted/143bb74e0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/1451040e0.h"
#include "unsorted/1452bc2a0.h"
#include "unsorted/145449350.h"

void sub_1409fc8b0(struct s_1409fc8b0_0 *a1)
{
    struct s_140004b40_0 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    uint16_t v5;
    struct s_1409fc980_0 *v6;

    v1 = (struct s_140004b40_0 *)VCALL(a1, 11)(a1);
    sub_140004b40(v1);
    v2 = a1->f0x502c_32;
    if (v2 == 0) {
        a1->f0x502c_32 = 0;
        sub_144d9dab0(v1); return;
    }
    v3 = (void *)a1->f0x5030_64;
    v4 = 0;
    do {
        v5 = *(uint16_u *)(((char *)(v3)) + v4);
        if ((uint8_t)VCALL(a1, 5)(a1, v5)   != 0) {
            v6 = (struct s_1409fc980_0 *)VCALL(a1, 6)(a1, v5);
            sub_1409fc950(v6);
        }
        sub_145449350(a1, v5);
        v4 = v4 + 2;
    } while ((uint64_t)v2 << 1 != v4);
    a1->f0x502c_32 = 0;
    sub_144d9dab0(v1); return;
}

void sub_1409fc950(struct s_1409fc980_0 *a1)
{
    sub_1409fc980(a1); return;
}

uint64_t class_146535210::vf6(uint16_t a2)
{
    return *(uint64_u *)(((char *)((void *)this)) + (uint64_t)a2 * 56 + 0x5050);
}

uint64_t class_146535270::vf6(uint16_t a2)
{
    return *(uint64_u *)(((char *)((void *)this)) + (uint64_t)a2 * 24 + 0x5050);
}

int8_t sub_1409fc980(struct s_1409fc980_0 *a1)
{
    struct s_1409fcfc0_0 *rax;
    uint32_t v1, v2, v3, v4;
    uint64_t v5, v6;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;

    if ((a1->f0xec_8 & 1) != 0) {
        return 1;
    }
    v1 = a1->f0x80_32;
    v2 = a1->f0x84_32;
    local_48 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
    rax = (struct s_1409fcfc0_0 *)sub_1409fca80(&local_48, &local_4c, &local_50);
    v3 = local_4c;
    v4 = local_50;
    if (__builtin_expect(!!(((v2 ^ v4) | (v1 ^ v3)) == 0), 1)) {
        return rax != NULL;
    }
    if (__builtin_expect(!!(v1 != -1), 0)) {
        if (v1 == v3) {
            if (rax == NULL) {
                v5 = 0xffffffff;
                v6 = 0xffffffff;
                sub_1409fca70(a1, v5, v6);
                return 1;
            }
            sub_1409fd2e0(rax, v2, a1);
            ((void (*)(FD_ANYARGS))sub_1409fcfc0)(rax, v4, a1,   &rax);
            v5 = v3;
            v6 = v4;
            sub_1409fca70(a1, v5, v6);
            return 1;
        }
        sub_1409fd260(a1, v1, v2);
    }
    if (rax == NULL) {
        v5 = 0xffffffff;
        v6 = 0xffffffff;
        sub_1409fca70(a1, v5, v6);
        return 1;
    }
    ((void (*)(FD_ANYARGS))sub_1409fcfc0)(rax, v4, a1,   &rax);
    v5 = v3;
    v6 = v4;
    sub_1409fca70(a1, v5, v6);
    return 1;
}

void sub_1409fca70(struct s_1409fca70_0 *a1, uint32_t a2, uint32_t a3)
{
    a1->f0x80_32 = a2;
    a1->f0x84_32 = a3;
    return;
}

void *sub_1409fca80(void *a1, void *a2, void *a3)
{
    uint64_t v1, v3;
    struct s_1409fccc0_0 *v2;
    uint128_t v4;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_58 = *(uint128_t *)a1;
    sub_144dc3790(&local_58, &local_68);
    v1 = sub_145104650(&local_68);
    *(uint32_u *)a2 = v1;
    v2 = ((struct s_1409fccc0_0 *)(*(ptr_u *)(*(uint64_u *)&g_149975a58 + 8)));
    v3 = ((uint64_t)(sub_1409fccc0(v2, (uint32_t)v1, 0)));
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v3 = sub_1409fcb20(v2, *(uint32_u *)a2);
        if (v3 == 0) {
            return NULL;
        }
    }
    v4 = local_68;
    local_38 = *(uint128_t *)(v3 + 1728);
    local_48 = v4;
    *(uint32_u *)a3 = (uint32_t)sub_145104800(&local_48, &local_38);
    return (void *)v3;
}

uint64_t sub_1409fcb20(struct s_1409fd500_0 *a1, uint32_t a2)
{
    return ((uint64_t)(sub_1409fd500(a1, a2)));
}

uint64_t class_146535210::vf5(uint16_t a2)
{
    void *v1;
    uint32_t v2, v5, v6, v7;
    uint64_t v3;
    struct s_1409fcb30_32 *v4;

    v1 = ((char *)((void *)this)) + (uint64_t)a2 * 56;
    if (*(uint64_u *)(((char *)(v1)) + 0x5050) != 0) {
        v2 = *(uint32_u *)(((char *)(v1)) + 0x5048);
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                v7 = ((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5);
                return ((uint64_t)v7 & 0xffffffffffffff00) | ((v4->f0x0_64 != 0) & (v7 == 0));
            }
        }
    }
    return 0;
}

int32_t class_146535270::vf10(uint16_t a2)
{
    void *v1, *v2;
    uint32_t v3;

    v1 = ((char *)((void *)this)) + (uint64_t)a2 * 24;
    v2 = ((char *)(v1)) + 0x5040;
    v3 = *(uint32_u *)(((char *)(v1)) + 0x5048) & 0x1ffff;
    VCALL(v2, 1)(v2);
    return v3;
}

void sub_1409fcbe0(struct s_1409fcbe0_0 *a1)
{
    a1->f0x8_32 = a1->f0x8_32 | 0x1ffff;
    a1->f0x10_64 = 0;
    return;
}

int32_t class_146535210::vf10(uint16_t a2)
{
    void *v1, *v2, *v4;
    uint32_t v3;

    v1 = ((char *)((void *)this)) + (uint64_t)a2 * 56;
    v2 = ((char *)(v1)) + 0x5048;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v3 | 0x1ffff;
    *(uint64_u *)(((char *)(v1)) + 0x5050) = 0;
    *(uint32_u *)(((char *)(v1)) + 0x5070) = 0xffffffff;
    v4 = ((char *)(v1)) + 0x5074;
    *(uint8_t *)v4 = *(uint8_t *)v4 & 0xfc;
    return v3 & 0x1ffff;
}

uint64_t class_146535270::vf5(uint16_t a2)
{
    void *v1;
    uint32_t v2, v5, v6, v7;
    uint64_t v3;
    struct s_1409fcc40_32 *v4;

    v1 = ((char *)((void *)this)) + (uint64_t)a2 * 24;
    if (*(uint64_u *)(((char *)(v1)) + 0x5050) != 0) {
        v2 = *(uint32_u *)(((char *)(v1)) + 0x5048);
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                v7 = ((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5);
                return ((uint64_t)v7 & 0xffffffffffffff00) | ((v4->f0x0_64 != 0) & (v7 == 0));
            }
        }
    }
    return 0;
}

void *sub_1409fccc0(struct s_1409fccc0_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v11;
    uint32_t v2, v3, v5, v6, v7, v8, v12, v14, v17, v19, v21, v22, v23, v25, v26, v31, v38, v40, v42;
    bool v4, v13, v15, v24, v29, v32, v33, v36, v39, v44, v48;
    uint64_t v9, v10, v16, v18, v30, v37;
    uint16_t v20;
    int64_t v27, v28, v34, v35, v41, v43, v45, v46, v47;
    uint64_t local_48;

    if (a2 == -1) {
        v1 = NULL;
    } else {
        v2 = a1->f0x78240_32;
        for (;;) {
        continue_b2:
            if ((v2 & 0x1ff0000) == 0) {
                v3 = a1->f0x78240_32;
                v4 = v2 == v3;
                a1->f0x78240_32 = v4 ? v2 + 1 : v3;
                if (v2 != v3) {
                    v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                    continue;
                }
                v5 = a1->f0x77238_32;
                if (v5 == 0) {
                    v1 = NULL;
                } else {
                    v6 = v5 - 1;
                    v7 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
                    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
                    v9 = (uint64_t)a1 + 0x77240;
                    v10 = ((v8 >> 16) ^ v8) & v6;
                    v11 = ((char *)((void *)a1)) + (v10 << 3) + 0x77240;
                    v12 = *(uint32_u *)v11;
                    v13 = v12 == -1;
                    if (((v12 == a2) | v13) != 0) {
                        if (v13) {
                            v1 = NULL;
                            goto L_b34;
                        }
                    } else {
                        do {
                            v10 = (uint32_t)(((uint64_t)a1 + 0x77248 + (v10 << 3) - v9) >> 3) & v6;
                            v11 = (void *)(v9 + (v10 << 3));
                            v14 = *(uint32_u *)v11;
                            v15 = v14 == -1;
                        } while (!v15 && v14 != a2);
                        if (__builtin_expect(!!(v15), 1)) {
                            v1 = NULL;
                            goto L_b34;
                        }
                    }
                    v16 = (uint64_t)v11 - v9;
                    if (v5 == (uint32_t)(v16 >> 3)) {
                        v1 = NULL;
                    } else {
                        v17 = v16 >> 3;
                        for (;;) {
                            v18 = (uint64_t)v17 << 3;
                            if (*(uint32_u *)(v9 + v18) != -1) break;
                            v19 = v17 + 1;
                            if (v5 == v19) {
                                v1 = NULL;
                                goto L_b34;
                            }
                            v17 = v19;
                        }
                        if (v17 != v5) {
                            v20 = *(uint16_u *)(((char *)((void *)a1)) + v18 + 0x77244);
                            v1 = ((char *)((void *)a1)) + (uint64_t)v20 * 1792 + 16;
                            if (a3 != NULL) {
                                *(uint16_u *)a3 = v20;
                            }
                        } else {
                            v1 = NULL;
                        }
                    }
                }
            L_b34:
                v21 = a1->f0x78240_32 - 1;
                a1->f0x78240_32 = v21;
                if ((uint8_t)v21 != 0) break;
                if ((v21 & 0xff0000) == 0) {
                    if ((v21 & 0xff00) == 0) break;
                    v22 = a1->f0x78240_32;
                    for (;;) {
                        v23 = a1->f0x78240_32;
                        v24 = v22 == v23;
                        a1->f0x78240_32 = v24 ? v22 & 0xffff00ff : v23;
                        v25 = v24 ? (uint64_t)v22 : (uint64_t)v23;
                        if (v22 != v23) {
                            v22 = v25;
                        } else {
                            break;
                        }
                    }
                    v26 = (v25 >> 8) & 0xff;
                    if (v26 == 0) break;
                    v27 = a1->f0x78248_64;
                    local_48 = v27;
                    for (;;) {
                        if (v27 < 0) {
                            if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 0x78248, v26, &local_48) != 0) {
                                return v1;
                            }
                            v27 = local_48;
                        } else {
                            v28 = a1->f0x78248_64;
                            v29 = v27 == v28;
                            a1->f0x78248_64 = v29 ? v27 + ((uint64_t)v26 << 32) : (uint64_t)v28;
                            v27 = v29 ? v27 : v28;
                            if (local_48 == (uint64_t)v27) {
                                return v1;
                            }
                            local_48 = v27;
                        }
                    }
                }
                v30 = v21;
                do {
                    if (__builtin_expect(!!(((uint32_t)v30 & 0xff0000) == 0), 1)) {
                        return v1;
                    }
                    v31 = a1->f0x78240_32;
                    v32 = (uint32_t)v30 == v31;
                    a1->f0x78240_32 = v32 ? (uint32_t)(v30 - 0x10000) : v31;
                    v33 = (uint32_t)v30 != v31;
                    if (v33) {
                        v30 = v32 ? (uint64_t)(uint32_t)v30 : (uint64_t)v31;
                    } else {
                        v34 = a1->f0x78250_64;
                        for (;;) {
                            local_48 = v34;
                            for (;;) {
                                if (v34 > -1) {
                                    v35 = a1->f0x78250_64;
                                    v36 = v34 == v35;
                                    a1->f0x78250_64 = v36 ? v34 + 4294967296 : v35;
                                    v34 = v36 ? v34 : v35;
                                    if (local_48 == (uint64_t)v34) goto break_b48;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 0x78250, 1, &local_48) != 0) goto break_b48;
                                v34 = local_48;
                            }
                        }
                    }
                break_b48:;
                } while (v33);
                break;
            }
            v37 = v2;
            v38 = a1->f0x78240_32;
            v39 = v2 == v38;
            a1->f0x78240_32 = v39 ? v2 + 256 : v38;
            if (__builtin_expect(!!(v2 != v38), 1)) {
                v2 = v39 ? v37 : (uint64_t)v38;
                continue;
            }
            v40 = ((uint32_t)a1->f0x78248_64 >> 7) & 0xffffff;
            v41 = a1->f0x78248_64;
            v42 = v40;
            while (v42 != 0) {
                if (!(!(v41 < 4294967296))) {
                    pause();
                    v41 = a1->f0x78248_64;
                } else {
                    v43 = a1->f0x78248_64;
                    v44 = v41 == v43;
                    a1->f0x78248_64 = v44 ? v41 + -4294967296 : v43;
                    v45 = v44 ? v41 : v43;
                    if (v41 == v45) {
                        v2 = v37;
                        goto continue_b2;
                    }
                    v41 = v45;
                }
                v42 = v42 - 1;
            }
            v46 = a1->f0x78248_64;
            do {
                local_48 = v46;
                for (; v46 <= 4294967295; v46 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x78248, 1, &local_48) != 0) {
                        v2 = v37;
                        goto continue_b2;
                    }
                }
                v47 = a1->f0x78248_64;
                v48 = v46 == v47;
                a1->f0x78248_64 = v48 ? v46 + -4294967296 : v47;
                v46 = v48 ? v46 : v47;
            } while (local_48 != (uint64_t)v46);
            v2 = v37;
        }
    }
    return v1;
}

void sub_1409fcfc0(struct s_1409fcfc0_0 *a1, uint32_t a2, struct s_1409fcfc0_2 *a3)
{
    uint32_t v1, v2, v4, v6, v7, v9, v10, v11, v13, v14, v19, v26, v28, v30;
    bool v3, v8, v12, v17, v20, v21, v24, v27, v32, v36;
    struct s_1409fcfc0_0 *v5;
    int64_t v15, v16, v22, v23, v29, v31, v33, v34, v35;
    uint64_t v18, v25;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x6e8_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0x6e8_32;
            v3 = v1 == v2;
            a1->f0x6e8_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a2 % 53;
            sub_1404b3200(&local_48, ((struct s_140003730_35 *)(((char *)((void *)a1)) + (v4 << 5) + 32)));
            v5 = (struct s_1409fcfc0_0 *)a3->f0xd8_64;
            if (v5 != NULL) {
                sub_143bb7850(v5, a3->f0xe0_32, a3);
            }
            sub_143bb7500(((struct s_143bb7500_0 *)(local_48)), ((struct s_143bb7500_1 *)(a3)));
            a1->f0x6dc_32 = a1->f0x6dc_32 + 1;
            sub_143bb74e0(((struct s_143bb74e0_0 *)(local_48)));
            a3->f0xd8_64 = (uint64_t)a1;
            a3->f0xe0_32 = v4;
            v6 = a1->f0x6e8_32;
            for (;;) {
                v7 = a1->f0x6e8_32;
                v8 = v6 == v7;
                a1->f0x6e8_32 = v8 ? v6 & 0xfeffffff : v7;
                v9 = v8 ? (uint64_t)v6 : (uint64_t)v7;
                if (v6 != v7) {
                    v6 = v9;
                } else {
                    break;
                }
            }
            if ((v9 & 0xff0000) == 0) {
                if ((v9 & 0xff00) == 0) {
                    sub_1452bc2a0(((struct s_140003730_35 *)(local_48)));
                    return;
                }
                v10 = a1->f0x6e8_32;
                for (;;) {
                    v11 = a1->f0x6e8_32;
                    v12 = v10 == v11;
                    a1->f0x6e8_32 = v12 ? v10 & 0xffff00ff : v11;
                    v13 = v12 ? (uint64_t)v10 : (uint64_t)v11;
                    if (v10 != v11) {
                        v10 = v13;
                    } else {
                        break;
                    }
                }
                v14 = (v13 >> 8) & 0xff;
                if (v14 == 0) {
                    sub_1452bc2a0(((struct s_140003730_35 *)(local_48)));
                    return;
                }
                v15 = a1->f0x6f0_64;
                local_50 = v15;
                for (;;) {
                    if (v15 < 0) {
                        if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 1776, v14, &local_50) != 0) break;
                        v15 = local_50;
                    } else {
                        v16 = a1->f0x6f0_64;
                        v17 = v15 == v16;
                        a1->f0x6f0_64 = v17 ? v15 + ((uint64_t)v14 << 32) : (uint64_t)v16;
                        v15 = v17 ? v15 : v16;
                        if (local_50 == (uint64_t)v15) break;
                        local_50 = v15;
                    }
                }
            } else {
                v18 = v9 & 0xfeffffff;
                do {
                    if (((uint32_t)v18 & 0xff0000) == 0) {
                        sub_1452bc2a0(((struct s_140003730_35 *)(local_48)));
                        return;
                    }
                    v19 = a1->f0x6e8_32;
                    v20 = (uint32_t)v18 == v19;
                    a1->f0x6e8_32 = v20 ? (uint32_t)(v18 - 0x10000) : v19;
                    v21 = (uint32_t)v18 != v19;
                    if (v21) {
                        v18 = v20 ? (uint64_t)(uint32_t)v18 : (uint64_t)v19;
                    } else {
                        v22 = a1->f0x6f8_64;
                        for (;;) {
                            local_50 = v22;
                            for (;;) {
                                if (v22 > -1) {
                                    v23 = a1->f0x6f8_64;
                                    v24 = v22 == v23;
                                    a1->f0x6f8_64 = v24 ? v22 + 4294967296 : v23;
                                    v22 = v24 ? v22 : v23;
                                    if (local_50 == (uint64_t)v22) goto break_b32;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 1784, 1, &local_50) != 0) goto break_b32;
                                v22 = local_50;
                            }
                        }
                    }
                break_b32:;
                } while (v21);
            }
            sub_1452bc2a0(((struct s_140003730_35 *)(local_48)));
            return;
        }
        v25 = v1;
        v26 = a1->f0x6e8_32;
        v27 = v1 == v26;
        a1->f0x6e8_32 = v27 ? v1 + 0x10000 : v26;
        if (__builtin_expect(!!(v1 != v26), 1)) {
            v1 = v27 ? v25 : (uint64_t)v26;
            continue;
        }
        v28 = ((uint32_t)a1->f0x6f8_64 >> 7) & 0xffffff;
        v29 = a1->f0x6f8_64;
        v30 = v28;
        while (v30 != 0) {
            if (!(v29 < 4294967296)) {
                v31 = a1->f0x6f8_64;
                v32 = v29 == v31;
                a1->f0x6f8_64 = v32 ? v29 + -4294967296 : v31;
                v33 = v32 ? v29 : v31;
                if (v29 == v33) goto L_b16;
                v29 = v33;
            } else {
                pause();
                v29 = a1->f0x6f8_64;
            }
            v30 = v30 - 1;
        }
        v34 = a1->f0x6f8_64;
        do {
            local_50 = v34;
            for (; v34 <= 4294967295; v34 = local_50) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 1784, 1, &local_50) != 0) goto L_b16;
            }
            v35 = a1->f0x6f8_64;
            v36 = v34 == v35;
            a1->f0x6f8_64 = v36 ? v34 + -4294967296 : v35;
            v34 = v36 ? v34 : v35;
        } while (local_50 != (uint64_t)v34);
    L_b16:
        v1 = v25;
    }
}

void sub_1409fd260(struct s_143bb7850_2 *a1, uint32_t a2, uint32_t a3)
{
    sub_1409fd280(((struct s_1409fccc0_0 *)(*(uint64_u *)(*(uint64_u *)&g_149975a58 + 8))), a2, a3, a1); return;
}

void sub_1409fd280(struct s_1409fccc0_0 *a1, uint32_t a2, uint32_t a3, struct s_143bb7850_2 *a4)
{
    struct s_1409fd280_32 *v1;
    uint16_t local_1a;

    local_1a = 0xffff;
    v1 = (struct s_1409fd280_32 *)sub_1409fccc0(a1, a2, &local_1a);
    if (v1 != NULL && v1->f0x6d8_32 != -1) {
        sub_1409fd2e0(((struct s_1409fcfc0_0 *)(v1)), a3, a4);
        sub_143bb7a20(a1, local_1a, v1);
    }
    return;
}

void sub_1409fd2e0(struct s_1409fd2e0_0 *a1, uint32_t a2, struct s_143bb7850_2 *a3)
{
    uint32_t v1, v2, v4, v5, v7, v8, v9, v11, v12, v17, v24, v26, v28;
    bool v3, v6, v10, v15, v18, v19, v22, v25, v30, v34;
    int64_t v13, v14, v20, v21, v27, v29, v31, v32, v33;
    uint64_t v16, v23;
    uint64_t local_48;

    v1 = a1->f0x6e8_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0x6e8_32;
            v3 = v1 == v2;
            a1->f0x6e8_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            sub_143bb7850(a1, a2, a3);
            v4 = a1->f0x6e8_32;
            for (;;) {
                v5 = a1->f0x6e8_32;
                v6 = v4 == v5;
                a1->f0x6e8_32 = v6 ? v4 & 0xfeffffff : v5;
                v7 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                if (v4 != v5) {
                    v4 = v7;
                } else {
                    break;
                }
            }
            if ((v7 & 0xff0000) == 0) {
                if ((v7 & 0xff00) == 0) {
                    return;
                }
                v8 = a1->f0x6e8_32;
                for (;;) {
                    v9 = a1->f0x6e8_32;
                    v10 = v8 == v9;
                    a1->f0x6e8_32 = v10 ? v8 & 0xffff00ff : v9;
                    v11 = v10 ? (uint64_t)v8 : (uint64_t)v9;
                    if (v8 != v9) {
                        v8 = v11;
                    } else {
                        break;
                    }
                }
                v12 = (v11 >> 8) & 0xff;
                if (v12 == 0) {
                    return;
                }
                v13 = a1->f0x6f0_64;
                local_48 = v13;
                for (;;) {
                    if (v13 < 0) {
                        if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 1776, v12, &local_48) != 0) break;
                        v13 = local_48;
                    } else {
                        v14 = a1->f0x6f0_64;
                        v15 = v13 == v14;
                        a1->f0x6f0_64 = v15 ? v13 + ((uint64_t)v12 << 32) : (uint64_t)v14;
                        v13 = v15 ? v13 : v14;
                        if (local_48 == (uint64_t)v13) break;
                        local_48 = v13;
                    }
                }
            } else {
                v16 = v7 & 0xfeffffff;
                do {
                    if (((uint32_t)v16 & 0xff0000) == 0) {
                        return;
                    }
                    v17 = a1->f0x6e8_32;
                    v18 = (uint32_t)v16 == v17;
                    a1->f0x6e8_32 = v18 ? (uint32_t)(v16 - 0x10000) : v17;
                    v19 = (uint32_t)v16 != v17;
                    if (v19) {
                        v16 = v18 ? (uint64_t)(uint32_t)v16 : (uint64_t)v17;
                    } else {
                        v20 = a1->f0x6f8_64;
                        for (;;) {
                            local_48 = v20;
                            for (;;) {
                                if (v20 > -1) {
                                    v21 = a1->f0x6f8_64;
                                    v22 = v20 == v21;
                                    a1->f0x6f8_64 = v22 ? v20 + 4294967296 : v21;
                                    v20 = v22 ? v20 : v21;
                                    if (local_48 == (uint64_t)v20) goto break_b30;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 1784, 1, &local_48) != 0) goto break_b30;
                                v20 = local_48;
                            }
                        }
                    }
                break_b30:;
                } while (v19);
            }
            return;
        }
        v23 = v1;
        v24 = a1->f0x6e8_32;
        v25 = v1 == v24;
        a1->f0x6e8_32 = v25 ? v1 + 0x10000 : v24;
        if (__builtin_expect(!!(v1 != v24), 1)) {
            v1 = v25 ? v23 : (uint64_t)v24;
            continue;
        }
        v26 = ((uint32_t)a1->f0x6f8_64 >> 7) & 0xffffff;
        v27 = a1->f0x6f8_64;
        v28 = v26;
        while (v28 != 0) {
            if (!(v27 < 4294967296)) {
                v29 = a1->f0x6f8_64;
                v30 = v27 == v29;
                a1->f0x6f8_64 = v30 ? v27 + -4294967296 : v29;
                v31 = v30 ? v27 : v29;
                if (v27 == v31) goto L_b16;
                v27 = v31;
            } else {
                pause();
                v27 = a1->f0x6f8_64;
            }
            v28 = v28 - 1;
        }
        v32 = a1->f0x6f8_64;
        do {
            local_48 = v32;
            for (; v32 <= 4294967295; v32 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 1784, 1, &local_48) != 0) goto L_b16;
            }
            v33 = a1->f0x6f8_64;
            v34 = v32 == v33;
            a1->f0x6f8_64 = v34 ? v32 + -4294967296 : v33;
            v32 = v34 ? v32 : v33;
        } while (local_48 != (uint64_t)v32);
    L_b16:
        v1 = v23;
    }
}

void *sub_1409fd500(struct s_1409fd500_0 *a1, uint32_t a2)
{
    void *v1, *v29;
    uint32_t v2, v3, v5, v6, v7, v8, v10, v11, v12, v14, v15, v20, v26, v27, v28, v30, v31, v32, v33,
        v35, v36, v37, v40, v41, v42, v43, v45, v46, v47, v49, v50, v55, v62, v64, v66;
    bool v4, v9, v13, v18, v21, v22, v25, v44, v48, v53, v56, v57, v60, v63, v68, v72;
    int64_t v16, v17, v23, v24, v51, v52, v58, v59, v65, v67, v69, v70, v71;
    uint64_t v19, v34, v39, v54, v61;
    uint16_t v38;
    uint32_t local_79c;
    uint64_t local_798;

    if (__builtin_expect(!!(a2 == -1), 1)) {
        return NULL;
    }
    v1 = (void *)sub_1409fccc0(a1, a2, 0);
    if (v1 != NULL) {
        return v1;
    }
    v2 = a1->f0x78240_32;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = a1->f0x78240_32;
            v4 = v2 == v3;
            a1->f0x78240_32 = v4 ? v2 | 0x1000000 : v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = a1->f0x77014_32;
            if (v5 == 0) {
                v6 = a1->f0x4_32;
                if (v6 >= a1->f0x0_32) {
                    v7 = a1->f0x78240_32;
                    for (;;) {
                        v8 = a1->f0x78240_32;
                        v9 = v7 == v8;
                        a1->f0x78240_32 = v9 ? v7 & 0xfeffffff : v8;
                        v10 = v9 ? (uint64_t)v7 : (uint64_t)v8;
                        if (v7 != v8) {
                            v7 = v10;
                        } else {
                            break;
                        }
                    }
                    if ((v10 & 0xff0000) == 0) {
                        if ((v10 & 0xff00) == 0) break;
                        v11 = a1->f0x78240_32;
                        for (;;) {
                            v12 = a1->f0x78240_32;
                            v13 = v11 == v12;
                            a1->f0x78240_32 = v13 ? v11 & 0xffff00ff : v12;
                            v14 = v13 ? (uint64_t)v11 : (uint64_t)v12;
                            if (v11 != v12) {
                                v11 = v14;
                            } else {
                                break;
                            }
                        }
                        v15 = (v14 >> 8) & 0xff;
                        if (v15 == 0) break;
                        v16 = a1->f0x78248_64;
                        local_798 = v16;
                        for (;;) {
                            if (v16 < 0) {
                                if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 0x78248, v15, &local_798) != 0) {
                                    return NULL;
                                }
                                v16 = local_798;
                            } else {
                                v17 = a1->f0x78248_64;
                                v18 = v16 == v17;
                                a1->f0x78248_64 = v18 ? v16 + ((uint64_t)v15 << 32) : (uint64_t)v17;
                                v16 = v18 ? v16 : v17;
                                if (local_798 == (uint64_t)v16) {
                                    return NULL;
                                }
                                local_798 = v16;
                            }
                        }
                    }
                    v19 = v10 & 0xfeffffff;
                    do {
                        if (((uint32_t)v19 & 0xff0000) == 0) {
                            return NULL;
                        }
                        v20 = a1->f0x78240_32;
                        v21 = (uint32_t)v19 == v20;
                        a1->f0x78240_32 = v21 ? (uint32_t)(v19 - 0x10000) : v20;
                        v22 = (uint32_t)v19 != v20;
                        if (__builtin_expect(!!(v22), 1)) {
                            v19 = v21 ? (uint64_t)(uint32_t)v19 : (uint64_t)v20;
                        } else {
                            v23 = a1->f0x78250_64;
                            for (;;) {
                                local_798 = v23;
                                for (;;) {
                                    if (v23 > -1) {
                                        v24 = a1->f0x78250_64;
                                        v25 = v23 == v24;
                                        a1->f0x78250_64 = v25 ? v23 + 4294967296 : v24;
                                        v23 = v25 ? v23 : v24;
                                        if (local_798 == (uint64_t)v23) goto break_b73;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 0x78250, 1, &local_798) != 0) goto break_b73;
                                    v23 = local_798;
                                }
                            }
                        }
                    break_b73:;
                    } while (v22);
                    return NULL;
                }
                sub_1413d3700(((struct s_1413d3700_0 *)(&local_798)));
                v26 = a1->f0x4_32;
                a1->f0x4_32 = v26 + 1;
                sub_143bb75c0(((struct s_1413d3700_0 *)(((char *)((void *)a1)) + (uint64_t)v26 * 1792 + 16)));
                sub_1413ac620(((struct s_1413ac620_0 *)(&local_798)));
                v27 = v6;
            } else {
                v28 = v5 - 1;
                v27 = *(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)v28 << 1) + 0x77018);
                a1->f0x77014_32 = v28;
            }
            local_79c = v27;
            v1 = ((char *)((void *)a1)) + (uint64_t)(uint16_t)v27 * 1792 + 16;
            sub_143bb75d0(((struct s_143bb75d0_0 *)(v1)), a2);
            v29 = ((char *)((void *)a1)) + 0x77240;
            v30 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
            v31 = ((v30 >> 13) ^ v30) * 0xc2b2ae35;
            v32 = a1->f0x77238_32;
            if (v32 == 0) {
                __trap("bp");
            }
            v33 = v32 - 1;
            v34 = ((v31 >> 16) ^ v31) & v33;
            v35 = *(uint32_u *)(((char *)(v29)) + (v34 << 3));
            if (v35 != a2) {
                if (v35 != -1) {
                    do {
                        v34 = v33 & (uint32_t)(((uint64_t)a1 + 0x77248 + (v34 << 3) - (uint64_t)v29) >> 3);
                        v36 = *(uint32_u *)(((char *)(v29)) + (v34 << 3));
                        if (v36 == a2) goto L_b30;
                    } while (v36 != -1);
                }
                v37 = a1->f0x7723c_32;
                if (v37 == v32 * 75 / 100) {
                    __trap("bp");
                }
                *(uint32_u *)(((char *)(v29)) + (v34 << 3)) = a2;
                a1->f0x7723c_32 = v37 + 1;
                if (v32 != (uint32_t)v34) {
                    v38 = local_79c;
                    for (;;) {
                        v39 = (uint32_t)v34;
                        if (*(uint32_u *)(((char *)(v29)) + (v39 << 3)) != -1) break;
                        v40 = (uint32_t)v34 + 1;
                        if (v32 == v40) {
                            v39 = v32;
                            goto L_b94;
                        }
                        v34 = v40;
                    }
                } else {
                    v39 = v32;
                    v38 = local_79c;
                }
            L_b94:
                *(uint16_u *)(((char *)(v29)) + ((uint64_t)(uint32_t)v39 << 3) + 4) = v38;
                goto L_1409fda11;
            }
        L_b30:
            v41 = v34;
            for (; v32 != v41; v32 = v33, v41 = v34, v34 = (uint32_t)(v34 + 1)) {
                if (*(uint32_u *)(((char *)(v29)) + ((uint64_t)(uint32_t)v34 << 3)) != -1) break;
            }
        L_1409fda11:
            v42 = a1->f0x78240_32;
            for (;;) {
                v43 = a1->f0x78240_32;
                v44 = v42 == v43;
                a1->f0x78240_32 = v44 ? v42 & 0xfeffffff : v43;
                v45 = v44 ? (uint64_t)v42 : (uint64_t)v43;
                if (v42 != v43) {
                    v42 = v45;
                } else {
                    break;
                }
            }
            if ((v45 & 0xff0000) == 0) {
                if ((v45 & 0xff00) == 0) {
                    return v1;
                }
                v46 = a1->f0x78240_32;
                for (;;) {
                    v47 = a1->f0x78240_32;
                    v48 = v46 == v47;
                    a1->f0x78240_32 = v48 ? v46 & 0xffff00ff : v47;
                    v49 = v48 ? (uint64_t)v46 : (uint64_t)v47;
                    if (v46 != v47) {
                        v46 = v49;
                    } else {
                        break;
                    }
                }
                v50 = (v49 >> 8) & 0xff;
                if (v50 == 0) {
                    return v1;
                }
                v51 = a1->f0x78248_64;
                local_798 = v51;
                for (;;) {
                    if (v51 < 0) {
                        if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 0x78248, v50, &local_798) != 0) {
                            return v1;
                        }
                        v51 = local_798;
                    } else {
                        v52 = a1->f0x78248_64;
                        v53 = v51 == v52;
                        a1->f0x78248_64 = v53 ? v51 + ((uint64_t)v50 << 32) : (uint64_t)v52;
                        v51 = v53 ? v51 : v52;
                        if (local_798 == (uint64_t)v51) {
                            return v1;
                        }
                        local_798 = v51;
                    }
                }
            }
            v54 = v45 & 0xfeffffff;
            do {
                if (((uint32_t)v54 & 0xff0000) == 0) {
                    return v1;
                }
                v55 = a1->f0x78240_32;
                v56 = (uint32_t)v54 == v55;
                a1->f0x78240_32 = v56 ? (uint32_t)(v54 - 0x10000) : v55;
                v57 = (uint32_t)v54 != v55;
                if (v57) {
                    v54 = v56 ? (uint64_t)(uint32_t)v54 : (uint64_t)v55;
                } else {
                    v58 = a1->f0x78250_64;
                    for (;;) {
                        local_798 = v58;
                        for (;;) {
                            if (v58 > -1) {
                                v59 = a1->f0x78250_64;
                                v60 = v58 == v59;
                                a1->f0x78250_64 = v60 ? v58 + 4294967296 : v59;
                                v58 = v60 ? v58 : v59;
                                if (local_798 == (uint64_t)v58) goto break_b47;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 0x78250, 1, &local_798) != 0) goto break_b47;
                            v58 = local_798;
                        }
                    }
                }
            break_b47:;
            } while (v57);
            return v1;
        }
        v61 = v2;
        v62 = a1->f0x78240_32;
        v63 = v2 == v62;
        a1->f0x78240_32 = v63 ? v2 + 0x10000 : v62;
        if (v2 != v62) {
            v2 = v63 ? v61 : (uint64_t)v62;
            continue;
        }
        v64 = ((uint32_t)a1->f0x78250_64 >> 7) & 0xffffff;
        v65 = a1->f0x78250_64;
        v66 = v64;
        while (v66 != 0) {
            if (!(v65 < 4294967296)) {
                v67 = a1->f0x78250_64;
                v68 = v65 == v67;
                a1->f0x78250_64 = v68 ? v65 + -4294967296 : v67;
                v69 = v68 ? v65 : v67;
                if (v65 == v69) goto L_b18;
                v65 = v69;
            } else {
                pause();
                v65 = a1->f0x78250_64;
            }
            v66 = v66 - 1;
        }
        v70 = a1->f0x78250_64;
        do {
            local_798 = v70;
            for (; v70 <= 4294967295; v70 = local_798) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x78250, 1, &local_798) != 0) goto L_b18;
            }
            v71 = a1->f0x78250_64;
            v72 = v70 == v71;
            a1->f0x78250_64 = v72 ? v70 + -4294967296 : v71;
            v70 = v72 ? v70 : v71;
        } while (local_798 != (uint64_t)v70);
    L_b18:
        v2 = v61;
    }
    return NULL;
}
