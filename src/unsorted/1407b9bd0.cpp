#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407b9bd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140007980.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400738c0.h"
#include "unsorted/1400b1120.h"
#include "unsorted/140323580.h"
#include "unsorted/1403365c0.h"
#include "unsorted/140341fc0.h"
#include "unsorted/140465670.h"
#include "unsorted/14179e3c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144e98dd0.h"

uint64_t sub_1407b9bd0(void *a1, uint64_t a2, uint32_t a3, struct class_1465a4340 *a4)
{
    uint64_t v1, v2, v6, v7, v8, v10;
    uint32_t v3;
    int8_t v4, v12;
    struct s_1407b9bd0_32 *v5;
    bool v9;
    void *v11;
    struct s_1407b9bd0_33 *v13;

    v1 = (uint64_t)((a3 >> 17) & 0x1f) * 568;
    v2 = v1 + (uint64_t)g_14abbf3c4;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(uint8_t *)(g_14abbf410 + v1);
        if (v4 != 255) {
            if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v3 * (a3 & 0x1ffff) + v4) << 1)) != 0xffff), 0)) {
                if (*(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v4 << 4)) != 0) {
                    a4 = NULL;
                    return (uint64_t)a4;
                }
            }
        }
    }
    if (a4 == NULL) {
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaf18));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = v5->f0x20_64;
            v9 = v6 == v8;
            v5->f0x20_64 = v9 ? (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000) : v8;
            if (v6 == v8) {
                v5->f0x10_32 = v5->f0x10_32 + 1;
                v10 = v5->f0x28_64 + v7;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v5->f0x30_32;
                v11 = (void *)v5->f0x0_64;
                if (v11 == NULL) break;
                a4 = ((struct class_1465a4340 *)(((char *)(v11)) + v5->f0x8_32 * (uint32_t)v6));
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, a4);
                }
                ((struct class_1465a4340 *)(a4))->ctor();
                goto L_b11;
            }
            v6 = v9 ? v6 : v8;
        }
        __trap("bp");
    }
L_b11:
    v12 = *(uint8_t *)(g_14abbf410 + v1);
    if (v12 != 255) {
        v13 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaf18));
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)v2 + v12) << 1)) = ((uint64_t)a4 - v13->f0x0_64) / v13->f0x8_32;
    }
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

void sub_1407b9d40(struct s_1407b9d40_0 *a1, uint64_t a2, struct s_1407b9d40_2 *a3)
{
    uint32_t v1;
    void *v2, *v3;

    a3->f0x8_64 = a2;
    ((struct class_1465a4340 *)((struct class_1465a4340 *)a3))->vf1();
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    return;
}

void sub_1407b9d90(struct s_1407b9d90_0 *a1, uint64_t a2)
{
    struct s_1407b9d90_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1407b9d90_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 41) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 320)));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaf18));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_1465a4340 *class_1465a4340::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_1465a4340_vtbl *)((void *)&g_1465a4340));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x80000000;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0xffffffffbf800000;
    this->f0x58_8 = 0;
    this->f0x59_8 = this->f0x59_8 & 0xf8;
    return this;
}

void class_1465a4340::vf1()
{
    void *v1, *v6, *v7, *v10, *v11;
    uint64_t v2, v8, v9;
    uint8_t v3;
    struct s_1407b9e20_32 *v4;
    uint32_t v5;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = *(uint8_t *)(((char *)(v1)) + 48);
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    sub_1407b9f00(v2);
    v6 = *(ptr_u *)(((char *)(v1)) + 32);
    v7 = (void *)sub_144e3bfa0(v1);
    v8 = sub_144e8f430(v7, *(uint32_u *)&g_1499aa064);
    if (__builtin_expect(!!(v8 == 0), 0)) {
        v9 = sub_144e8f430(((char *)(v6)) + 16, *(uint32_u *)&g_1499aa09c);
        if (v9 != 0) {
            v10 = (void *)(v9 + 8);
            this->f0x50_32 = *(uint32_u *)v10;
        }
    } else {
        v11 = (void *)(v8 + 24);
        this->f0x50_32 = *(uint32_u *)v11;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(v1)), ((struct s_140001830_35 *)(&g_1499a9ee0))) != 0), 0)) {
        this->sub_1407ba2d0(); return;
    }
    return;
}

void sub_1407b9f00(uint32_t a1)
{
    uint64_t local_10;
    uint64_t local_8;
    uint8_t ret_addr[8];

    local_10 = 0x100000001;
    local_8 = (uint64_t)a1 | 0x100000000;
    sub_1407b9f40(&local_8, ret_addr);
    return;
}

void sub_1407b9f40(void *a1, void *a2)
{
    uint32_t v1, v2, v8, v9, v13, v17, v18, v20, v21, v22, v26, v27, v31, v33, v35, v43, v45, v47;
    bool v3, v7, v14, v19, v28, v32, v37, v41, v44, v49, v53;
    uint64_t v4, v5, v6, v10, v11, v12, v15, v24, v25, v29, v30, v42;
    void *v16, *v23;
    uint64_t v34, v36, v38, v39, v40, v46, v48, v50, v51, v52;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_14895e308;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_14895e308;
            v3 = v1 == v2;
            *(uint32_u *)&g_14895e308 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (uint64_t)a2 - (uint64_t)a1;
            if (a2 == a1) {
                sub_140323580(((struct s_14002cd70_36 *)(&g_14895e308))); return;
            }
            v5 = *(uint32_u *)&g_14895e324;
            v6 = v4 >> 3;
            v7 = (uint32_t)(v4 >> 3) == 0;
            if (__builtin_expect(!!(!v7), 0)) {
                v8 = *(uint32_u *)&g_14895e320;
                for (;;) {
                    v9 = v5 + v6;
                    if (v9 > v8) {
                        v10 = *(uint64_u *)&g_14895e328;
                        v11 = v8;
                        v12 = v10 + ((uint64_t)v8 << 3);
                        goto L_b24;
                    }
                    v13 = *(uint32_u *)&g_14895e324;
                    v14 = (uint32_t)v5 == v13;
                    *(uint32_u *)&g_14895e324 = v14 ? v9 : v13;
                    v15 = v14 ? (uint64_t)(uint32_t)v5 : (uint64_t)v13;
                    if ((uint32_t)v5 != v13) {
                        v5 = v15;
                    } else {
                        break;
                    }
                }
                v16 = (void *)((v15 << 3) + *(uint64_u *)&g_14895e328);
                if (v4 != 8) {
                    memcpy(v16, a1, v4);
                    v5 = v15;
                } else {
                    *(uint64_u *)v16 = *(uint64_u *)a1;
                    v5 = v15;
                }
            }
            v10 = *(uint64_u *)&g_14895e328;
            v11 = *(uint32_u *)&g_14895e320;
            v12 = v10 + (v5 << 3);
        L_b24:
            sub_140323580(((struct s_14002cd70_36 *)(&g_14895e308)));
            if (v12 != v10 + (v11 << 3)) {
                return;
            }
            v17 = *(uint32_u *)&g_14895e308;
            for (;;) {
                if ((v17 & 0x10000ff) == 0) {
                    v18 = *(uint32_u *)&g_14895e308;
                    v19 = v17 == v18;
                    *(uint32_u *)&g_14895e308 = v19 ? v17 | 0x1000000 : v18;
                    if (v17 != v18) {
                        v17 = v19 ? (uint64_t)v17 : (uint64_t)v18;
                        continue;
                    }
                    v20 = *(uint32_u *)&g_14895e320;
                    v21 = *(uint32_u *)&g_14895e324 + (uint32_t)(v4 >> 3);
                    if (v20 >= v21) {
                        v22 = v20;
                    } else {
                        if (v21 < 3001) {
                            v23 = (void *)&g_14895e330;
                        } else {
                            v23 = (void *)sub_144d9c140(4, (uint64_t)v21 << 3);
                        }
                        if (*(uint32_u *)&g_14895e324 != 0) {
                            memcpy(v23, ((void *)(*(uint64_u *)&g_14895e328)), (uint64_t)*(uint32_u *)&g_14895e324 << 3);
                        }
                        v24 = *(uint64_u *)&g_14895e328;
                        if (((v24 == 0) | (v24 == (uint64_t)&g_14895e330)) == 0) {
                            sub_144d9c130(v24);
                        }
                        *(ptr_u *)&g_14895e328 = v23;
                        *(uint32_u *)&g_14895e320 = v21;
                        v22 = v21;
                    }
                    if (!v7) {
                        v25 = *(uint32_u *)&g_14895e324;
                        for (;;) {
                            v26 = v25 + v6;
                            if (v26 > v22) {
                                sub_140465670(((struct s_14002cd70_36 *)(&g_14895e308))); return;
                            }
                            v27 = *(uint32_u *)&g_14895e324;
                            v28 = (uint32_t)v25 == v27;
                            *(uint32_u *)&g_14895e324 = v28 ? v26 : v27;
                            v29 = v28 ? v25 : (uint64_t)v27;
                            if ((uint32_t)v25 != v27) {
                                v25 = v29;
                            } else {
                                break;
                            }
                        }
                        memcpy(((void *)(((uint64_t)(uint32_t)v29 << 3) + *(uint64_u *)&g_14895e328)), a1, v4);
                    }
                    sub_140465670(((struct s_14002cd70_36 *)(&g_14895e308))); return;
                }
                v30 = v17;
                v31 = *(uint32_u *)&g_14895e308;
                v32 = v17 == v31;
                *(uint32_u *)&g_14895e308 = v32 ? v17 + 0x10000 : v31;
                if (v17 != v31) {
                    v17 = v32 ? v30 : (uint64_t)v31;
                    continue;
                }
                v33 = ((uint32_t)*(uint64_u *)&g_14895e318 >> 7) & 0xffffff;
                if (v33 != 0) {
                    v34 = *(uint64_u *)&g_14895e318;
                    v35 = v33;
                    for (;;) {
                        if (v34 < 4294967296) {
                            pause();
                            v34 = *(uint64_u *)&g_14895e318;
                        } else {
                            v36 = *(uint64_u *)&g_14895e318;
                            v37 = v34 == v36;
                            *(uint64_u *)&g_14895e318 = v37 ? v34 + -4294967296 : v36;
                            v38 = v37 ? v34 : v36;
                            if (v34 == v38) goto L_b43;
                            v34 = v38;
                        }
                        if (v35 == 1) break;
                        v35 = v35 - 1;
                    }
                }
                v39 = *(uint64_u *)&g_14895e318;
                do {
                    local_48 = v39;
                    for (; v39 <= 4294967295; v39 = local_48) {
                        if ((uint8_t)sub_140006180(&g_14895e318, 1, &local_48) != 0) goto L_b43;
                    }
                    v40 = *(uint64_u *)&g_14895e318;
                    v41 = v39 == v40;
                    *(uint64_u *)&g_14895e318 = v41 ? v39 + -4294967296 : v40;
                    v39 = v41 ? v39 : v40;
                } while (local_48 != (uint64_t)v39);
            L_b43:
                v17 = v30;
            }
        } else {
            v42 = v1;
            v43 = *(uint32_u *)&g_14895e308;
            v44 = v1 == v43;
            *(uint32_u *)&g_14895e308 = v44 ? v1 + 256 : v43;
            if (v1 != v43) {
                v1 = v44 ? v42 : (uint64_t)v43;
                continue;
            }
            v45 = ((uint32_t)*(uint64_u *)&g_14895e310 >> 7) & 0xffffff;
            v46 = *(uint64_u *)&g_14895e310;
            v47 = v45;
            while (v47 != 0) {
                if (v46 < 4294967296) {
                    pause();
                    v46 = *(uint64_u *)&g_14895e310;
                } else {
                    v48 = *(uint64_u *)&g_14895e310;
                    v49 = v46 == v48;
                    *(uint64_u *)&g_14895e310 = v49 ? v46 + -4294967296 : v48;
                    v50 = v49 ? v46 : v48;
                    if (v46 == v50) goto L_b16;
                    v46 = v50;
                }
                v47 = v47 - 1;
            }
            v51 = *(uint64_u *)&g_14895e310;
            do {
                local_48 = v51;
                for (; v51 <= 4294967295; v51 = local_48) {
                    if ((uint8_t)sub_140006180(&g_14895e310, 1, &local_48) != 0) goto L_b16;
                }
                v52 = *(uint64_u *)&g_14895e310;
                v53 = v51 == v52;
                *(uint64_u *)&g_14895e310 = v53 ? v51 + -4294967296 : v52;
                v51 = v53 ? v51 : v52;
            } while (local_48 != (uint64_t)v51);
        L_b16:
            v1 = v42;
        }
    }
}

uint64_t class_1465a4340::sub_1407ba2d0()
{
    uint32_t v1, v4;
    uint64_t v2, v3, v6, v7, v8, v9;
    bool v5;
    void *v10;
    uint8_t v11;

    v1 = *(uint32_u *)&g_148d3be68;
    v2 = *(uint32_u *)&g_148d3be6c;
    for (;;) {
        if ((uint32_t)v2 == v1) {
            v3 = v1;
            break;
        }
        v4 = *(uint32_u *)&g_148d3be6c;
        v5 = (uint32_t)v2 == v4;
        *(uint32_u *)&g_148d3be6c = v5 ? (uint32_t)(v2 + 1) : v4;
        v3 = v5 ? v2 : (uint64_t)v4;
        if ((uint32_t)v2 == v4) {
            *(v256_u *)(g_148d3be70 + (uint64_t)(uint32_t)v3 * 48) = v256(0, 0, 0, 0);
            break;
        }
        v2 = v3;
    }
    if ((uint32_t)v3 == *(uint32_u *)&g_148d3be6c) {
        return v3;
    }
    v6 = (uint64_t)(uint32_t)v3 * 48;
    *(ptr_u *)(g_148d3be90 + v6) = this;
    v7 = v6 + (uint64_t)g_148d3be9d;
    *(uint8_t *)v7 = *(uint8_t *)v7 & 0xfc;
    *(uint32_u *)(g_148d3be98 + v6) = 0;
    v8 = this->f0x8_64;
    v9 = v6 + (uint64_t)g_148d3be9c;
    *(uint8_t *)v9 = 0;
    v10 = (void *)(v8 & 0xfffffffffffffff0);
    if (__builtin_expect(!!((uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(v10)), ((struct s_140001830_35 *)(&g_148d41cb0))) != 0), 0)) {
        v11 = 1;
    } else {
        v3 = sub_144e8f2f0(((struct s_1400016d0_33 *)(v10)), ((struct s_140001830_35 *)(&g_148d41cd0)));
        if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
            return v3;
        }
        v11 = 2;
    }
    *(uint8_t *)v9 = v11;
    return v6 + (uint64_t)g_148d3be70;
}
