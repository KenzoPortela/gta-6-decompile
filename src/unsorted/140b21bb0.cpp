#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b21bb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005a50.h"
#include "unsorted/140007980.h"
#include "unsorted/140007d30.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001a900.h"
#include "unsorted/14004b660.h"
#include "unsorted/14004c030.h"
#include "unsorted/140051d40.h"
#include "unsorted/140062d70.h"
#include "unsorted/1400946a0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401379f0.h"
#include "unsorted/140137b10.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140458660.h"
#include "unsorted/1404b2e80.h"
#include "unsorted/1404b6c80.h"
#include "unsorted/14062ec80.h"
#include "unsorted/14072e590.h"
#include "unsorted/1408a9ba0.h"
#include "unsorted/1408ce0d0.h"
#include "unsorted/1409379e0.h"
#include "unsorted/1409c5710.h"
#include "unsorted/140a62200.h"
#include "unsorted/140b22650.h"
#include "unsorted/140b22f70.h"
#include "unsorted/140b25b20.h"
#include "unsorted/140b2d0d0.h"
#include "unsorted/141561490.h"
#include "unsorted/142bb5ca0.h"
#include "unsorted/144770ea0.h"
#include "unsorted/1448aa100.h"
#include "unsorted/144cdbf40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dd5cf0.h"
#include "unsorted/144e29e80.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ea3070.h"
#include "unsorted/144ee2e80.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144ff3740.h"
#include "unsorted/145145d00.h"
#include "unsorted/145247300.h"
#include "unsorted/1452f95c0.h"
#include "unsorted/1453d8fb0.h"
#include "unsorted/145476200.h"

uint64_t sub_140b21bb0(struct s_140b21df0_0 *a1, struct s_140b21bb0_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_140b21bb0_35 *v1;
    uint64_t v2, v5, v7, v9, v10, v11, v12;
    struct class_146724f30 *v3;
    uint32_t v4, v6, v8;
    uint64_t local_38;

    local_38 = a3;
    if ((uint8_t)sub_140b21e50(14, ((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 1776) + 464) + 8)))) == 0) {
        sub_140b21df0(a1, 0, 28, 0);
        v1 = NULL;
    } else {
        v1 = (struct s_140b21bb0_35 *)sub_140b22080(a2);
        sub_140b21df0(a1, ((struct class_14639cab0 *)(v1)), 28, 0);
        if (v1 != NULL) {
            sub_140b21d80(((struct s_140b21d80_0 *)(((char *)((void *)v1)) + 80)), *(uint64_u *)(a2->f0x8_64 + 1776));
            v1->f0x6c8_64 = (uint64_t)a1;
            sub_145476200(&g_14abbebe0, a1, a2, &local_38, a4, 0);
            v2 = ((uint64_t)(sub_144e29fc0(((struct s_1400076c0_35 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 152) + 128))))));
            VCALL(v1, 13)(v1, v2);
            v3 = (struct class_146724f30 *)sub_1401379f0(48);
            ((struct class_146724f30 *)(v3))->ctor();
            sub_1404b6d70(((struct class_146675860 *)(v3)), ((struct class_14633ce90 *)(a2->f0x8_64)), v1);
            sub_144ea31c0(((struct class_146676680 *)(a1)), ((struct class_146675d60 *)(v3)));
            if ((uint32_t)sub_140b21d90(v1->f0x5d8_32) != 0xadd23fff) {
                v4 = ((uint64_t)a2 & 0xffffffffffffff00) | v1->f0x5fe_8;
                v5 = sub_144cdc310(v4);
                v6 = (uint8_t)v5 + ((uint64_t)(uint8_t)sub_144cdc2f0(v4) << 1);
                sub_1448b5670(a1, 0, (uint8_t)v5);
                v7 = sub_144cdc2f0(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x5fe_8);
                sub_1448b5670(a1, 1, (uint8_t)v7);
                v8 = ((uint64_t)a2 & 0xffffffffffffff00) | v1->f0x5fe_8;
                v9 = sub_144cdc320(v8);
                v10 = sub_144cdc340(v8);
                v11 = sub_144cdc2d0(v8);
                v12 = sub_140b21d90(v1->f0x5d8_32);
                sub_144771780(((struct class_146676680 *)(a1)), (uint32_t)v12, (uint32_t)v11, (uint8_t)v10, (uint8_t)v9, v6, 0);
            }
        }
    }
    return (uint64_t)v1;
}

void sub_140b21d80(struct s_140b21d80_0 *a1, uint64_t a2)
{
    a1->f0x328_64 = a2;
    return;
}

int32_t sub_140b21d90(uint32_t a1)
{
    uint32_t local_c;

    sub_140b21db0(a1, &local_c);
    return local_c;
}

void sub_140b21db0(uint32_t a1, void *a2)
{
    sub_140019da0(a1, a2); return;
}

struct class_146724f30 *class_146724f30::ctor()
{
    class_146675860__ctor((struct class_146675860 *)this);
    this->vt = ((struct class_146724f30_vtbl *)((void *)&g_146724f30));
    this->f0x28_64 = 0;
    return this;
}

__regs_t sub_140b21df0(struct s_140b21df0_0 *a1, struct class_14639cab0 *a2, uint64_t a3, uint64_t a4)
{
    uint128_t xmm0;
    uint64_t rax;
    struct class_14639cab0 *v1;

    v1 = (struct class_14639cab0 *)a1->f0x40_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->vt->vf0(v1, 1,   &xmm0,   &rax);
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    }
    a1->f0x40_64 = (uint64_t)a2;
    a1->f0x4c_8 = a3;
    a1->f0x4d_8 = a4;
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return __regs(  rax,   xmm0);
    }
    return __tailcall(((struct class_14639cab0 *)(a2))->vf43(a1));
}

int8_t sub_140b21e50(uint32_t a1, void *a2)
{
    struct s_140b21e50_32 *v1;
    uint8_t v2, v3;
    struct s_140b21e50_33 *v4;
    struct s_140b21e50_34 *v5;
    void *v6;
    uint32_t v7;
    int32_t v8, v9;

    v1 = ((struct s_140051d40_34 *)(*(ptr_u *)a2));
    v2 = v1->f0x30_8;
    if (__builtin_expect(!!(v2 != 3), 0)) {
        v3 = (a1 == 19) & (v2 == 2);
    } else {
        v4 = (struct s_140b21e50_33 *)sub_145247300(((struct class_14651e490 *)(sub_144f12500(v1->f0x9c_32))));
        v5 = ((struct s_14001a900_38 *)(*(ptr_u *)&g_14abbef18));
        if (__builtin_expect(!!((void *)v5 != v4), 0)) {
            v6 = (void *)v4->f0x18_64;
            if (v6 != NULL) {
                v7 = *(uint32_u *)v6;
                return !((v7 >> (a1 & 0x1f)) & 1);
            }
            v8 = v4->f0x88_32;
            v9 = 0;
            for (;;) {
                if (v9 >= v8) break;
                v4 = (struct s_140b21e50_33 *)v4->f0x80_64;
                if (v4 == NULL) break;
                v6 = (void *)v4->f0x18_64;
                if (v6 != NULL) {
                    v7 = *(uint32_u *)v6;
                    return !((v7 >> (a1 & 0x1f)) & 1);
                }
                v9 = v9 + 1;
            }
            v6 = (void *)v5->f0x18_64;
        } else {
            v6 = (void *)v4->f0x18_64;
        }
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v3 = 0;
        } else {
            v7 = *(uint32_u *)v6;
            v3 = !((v7 >> (a1 & 0x1f)) & 1);
        }
    }
    return v3;
}

void sub_140b21ef0(struct s_140b21ef0_0 *a1, struct s_140b21fa0_1 *a2)
{
    struct s_140b21ef0_32 *v1;
    uint64_t v2;
    uint8_t v3, v4, v5;

    a1->f0x6b0_64 = ((uint64_t)(sub_1452f95c0(((struct s_1400cb560_0 *)(a1->f0x40_64)))));
    sub_145146170(a1);
    v1 = (struct s_140b21ef0_32 *)a1->f0x6b0_64;
    v2 = sub_144e63cf0(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32) + 12;
    v3 = (a1->f0xa9d_8 & 0xfb) | ((*(uint8_t *)v2 == 4) << 2);
    a1->f0xa9d_8 = v3;
    v4 = (*(uint8_t *)v2 == 2) << 3;
    v5 = (v3 & 0xf7) | v4;
    a1->f0xa9d_8 = v5;
    a1->f0xa9d_8 = (v5 & 0xfd) | (uint8_t)((uint8_t)(*(uint8_t *)v2 - 1) > 1 ? 0 : (uint32_t)((v4 >> 2) ^ 2));
    sub_140b21fa0(((struct class_146720e30 *)(a1)), a2);
    sub_140b22200(a1); return;
}

void sub_140b21fa0(struct s_140b21fa0_0 *a1, struct s_140b21fa0_1 *a2)
{
    struct s_1408ce0d0_0 *v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e44fd0)));
    v1 = (struct s_1408ce0d0_0 *)sub_144dd62a0(((struct s_144dd62a0_0 *)(&g_149e44ff0)), 788, 16, 0);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct s_1408ce0d0_0 *)sub_144d9c140(16, 788);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44fd0)));
    a1->f0x8_64 = (uint64_t)v1;
    *(uint128_u *)v1 = 0;
    a1->f0x10_64 = (uint64_t)v1 + 16;
    a1->f0x18_64 = (uint64_t)v1 + 532;
    sub_140a62730(v1);
    *(uint32_u *)(a1->f0x10_64 + 512) = 0;
    a1->f0x28_64 = a2->f0x18_64;
    VCALL(a1, 6)(a1, a1->f0x8_64);
    sub_1408ce0d0(((struct s_1404b31d0_0 *)(a1->f0x8_64)), a1->f0x28_64);
    VCALL(a1, 7)(a1, a1->f0x10_64);
    sub_14062ec80(a1); return;
}

void *sub_140b22080(struct s_140b22080_0 *a1)
{
    void *v1, *v5, *v13, *v20, *v21;
    uint64_t v2, v4, v15, v16, v17, v19;
    bool v3, v18, v22;
    uint8_t v6, v7, v8, v9, v10, v11, v12;
    struct s_140b22080_35 *v14;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 1776) + 464) + 8);
    v2 = sub_142bb5ca0(v1);
    v3 = v2 != a1->f0x0_64;
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbf378 << 1) * 3;
    v5 = ((char *)(v1)) + v4;
    v6 = *(uint8_t *)(((char *)(v5)) + 24);
    if (v6 != 30) {
        v7 = v6;
    } else {
        v8 = *(uint8_t *)(((char *)(v5)) + 25);
        if (v8 != 30) {
            v7 = v8;
        } else {
            v9 = *(uint8_t *)(((char *)(v5)) + 26);
            if (v9 != 30) {
                v7 = v9;
            } else {
                v10 = *(uint8_t *)(((char *)(v5)) + 27);
                if (v10 != 30) {
                    v7 = v10;
                } else {
                    v11 = *(uint8_t *)(((char *)(v5)) + 28);
                    if (v11 != 30) {
                        v7 = v11;
                    } else {
                        v12 = *(uint8_t *)(((char *)(v5)) + 29);
                        if (v12 == 30) {
                            return NULL;
                        }
                        v7 = v12;
                    }
                }
            }
        }
    }
    v13 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)v7 << 3) + 160);
    if (v13 == NULL) {
        return NULL;
    }
    v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbebd8));
    v15 = v14->f0x20_64;
    for (;;) {
        if ((uint32_t)v15 == 0x1fffe) {
            return NULL;
        }
        v16 = (uint64_t)(uint32_t)v15 << 2;
        v17 = v14->f0x20_64;
        v18 = v15 == v17;
        v14->f0x20_64 = v18 ? (*(uint32_u *)(v14->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000) : v17;
        if (v15 != v17) {
            v15 = v18 ? v15 : v17;
        } else {
            break;
        }
    }
    v14->f0x10_32 = v14->f0x10_32 + 1;
    v19 = v14->f0x28_64 + v16;
    *(uint32_u *)v19 = *(uint32_u *)v19 | v14->f0x30_32;
    v20 = (void *)v14->f0x0_64;
    v21 = ((char *)(v20)) + v14->f0x8_32 * (uint32_t)v15;
    v22 = v20 == NULL;
    if (v22 || v14->f0x18_64 == 0) {
        if (v22) {
            return NULL;
        }
    } else {
        sub_14004c030(v14, v21);
    }
    memset(v21, 0, 2736);
    ((struct class_146724de0 *)((struct class_146724de0 *)v21))->ctor_2();
    *(ptr_u *)v21 = (void *)&g_146727850;
    *(uint8_t *)(((char *)(v21)) + 2720) = 0;
    if ((uint8_t)VCALL(v13, 8)(v13, v21, (uint64_t)v3 * 3)   == 0) {
        VCALL(v21, 0)(v21, 1);
        return NULL;
    }
    *(uint64_u *)(((char *)(v21)) + 56) = a1->f0x8_64;
    return v21;
}

void sub_140b22200(struct s_140b22200_0 *a1)
{
    uint64_t v1, v6;
    struct s_140b22200_32 *v2;
    struct s_140b22200_33 *v3, *v14, *v19, *v32, *v38;
    struct s_145247300_0 *v4;
    uint32_t v5;
    uint8_t v7, v8, v10, v36, v40, v44, v50;
    struct s_140b22200_34 *v9;
    struct s_140b22200_35 *v11;
    int32_t v12, v15, v18, v30, v33, v37;
    struct s_140b22650_2 *v13, *v16, *v22, *v31, *v34, *v45, *v47;
    struct s_140b22f70_1 *v17, *v21, *v24;
    void *v20, *v23, *v41, *v46;
    struct s_1453d8fb0_0 *v25;
    struct s_140b25b20_2 *v26;
    struct s_140b25b20_3 *v27;
    struct s_140b22200_36 *v28;
    struct s_140b22200_37 *v29;
    struct s_140b22650_1 *v35, *v39, *v42, *v43, *v48, *v49;

    v1 = (a1->f0xa9d_8 & 2) == 0;
    v2 = (struct s_140b22200_32 *)sub_1452f95c0(((struct s_1400cb560_0 *)(a1->f0x40_64)));
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v4 = (struct s_145247300_0 *)sub_144f12500(v2->f0x9c_32);
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct s_140b22200_33 *)sub_145247300(v4);
        }
    }
    v5 = *(uint32_u *)(g_1461859e0 + (v1 << 2));
    v6 = 0;
    v7 = 0;
    v8 = 1;
    for (;;) {
        v9 = (struct s_140b22200_34 *)sub_144ee2e80(((struct s_14062ec80_32 *)(a1->f0x10_64)), ((void *)(a1->f0x18_64)), (uint16_t)((uint32_t)v6 | 2));
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            v10 = v7 & 1;
            v9->f0x1e1_8 = (v9->f0x1e1_8 & 0xfd) | (v10 << 1);
            *(uint64_u *)(((char *)((void *)v9)) + 352) = 0x8000000080000000;
            *(uint64_u *)(((char *)((void *)v9)) + 360) = 0x80000000bf800000;
            if (v3 != NULL) {
                v11 = ((struct s_140b22200_35 *)(*(ptr_u *)&g_14abbef18));
                if (__builtin_expect(!!((void *)v11 != v3), 1)) {
                    v12 = v3->f0x88_32;
                    v13 = (struct s_140b22650_2 *)v3->f0x78_64;
                    v14 = v3;
                    v15 = 0;
                    while (v13 == NULL) {
                        v14 = (struct s_140b22200_33 *)v14->f0x80_64;
                        if (__builtin_expect(!!(((v14 == NULL) | (v15 >= v12)) == 1), 0)) {
                            v16 = (struct s_140b22650_2 *)v11->f0x78_64;
                            v13 = v16 == NULL ? (struct s_140b22650_2 *)&g_14abbeef8 : v16;
                            goto L_b39;
                        }
                        v13 = (struct s_140b22650_2 *)v14->f0x78_64;
                        v15 = v15 + 1;
                    }
                L_b39:
                    v17 = (struct s_140b22f70_1 *)v3->f0x68_64;
                    if (v17 == NULL) {
                        v18 = 0;
                        v19 = v3;
                        for (;;) {
                            if (v18 < v12) {
                                v19 = (struct s_140b22200_33 *)v19->f0x80_64;
                                if (v19 != NULL) {
                                    v17 = (struct s_140b22f70_1 *)v19->f0x68_64;
                                    if (v17 != NULL) break;
                                    goto continue_140b225a5;
                                }
                            }
                            v20 = ((char *)((void *)v11)) + 104;
                            v21 = ((struct s_1409c5720_0 *)(*(ptr_u *)v20));
                            v17 = v21 == NULL ? (struct s_140b22f70_1 *)&g_14abbef20 : v21;
                            break;
                        continue_140b225a5:
                            v18 = v18 + 1;
                        }
                    }
                } else {
                    v22 = (struct s_140b22650_2 *)v3->f0x78_64;
                    v23 = ((char *)((void *)v3)) + 104;
                    v13 = v22 == NULL ? (struct s_140b22650_2 *)&g_14abbeef8 : v22;
                    v24 = ((struct s_1409c5720_0 *)(*(ptr_u *)v23));
                    v17 = v24 == NULL ? (struct s_140b22f70_1 *)&g_14abbef20 : v24;
                }
                sub_140b22f70(v9, v17, v13, v10, 1, 1);
            }
            if (__builtin_expect(!!((a1->f0x5fb_8 & 1) == 0), 0)) {
                sub_141561490(v9);
            }
            v9->f0x1dc_16 = 256;
            v9->f0x480_32 = v5;
            v9->f0x488_32 = 0;
            v9->f0x1a0_32 = 0;
            if ((a1->f0xa9d_8 & 2) == 0) {
                v25 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
                v26 = (struct s_140b25b20_2 *)sub_1453d8fb0(v25, (uint16_t)((uint32_t)v6 | 6));
                v27 = (struct s_140b25b20_3 *)sub_1453d8fb0(v25, (uint16_t)(v6 + 9));
                sub_140b25b20(((struct s_1400087f0_1 *)(((char *)((void *)a1)) + v6 * 44 + 1536)), v9, v26, v27);
            }
        }
        v28 = (struct s_140b22200_36 *)sub_144ee2e80(((struct s_14062ec80_32 *)(a1->f0x10_64)), ((void *)(a1->f0x18_64)), (uint16_t)v6);
        if (v28 == NULL) goto continue_b21;
        v28->f0x180_16 = 256;
        *(uint64_u *)(((char *)((void *)v28)) + 304) = 0;
        *(uint64_u *)(((char *)((void *)v28)) + 312) = 0x3f800000;
        if (v3 != NULL) {
            v29 = ((struct s_140b22200_35 *)(*(ptr_u *)&g_14abbef18));
            if (__builtin_expect(!!((void *)v29 != v3), 0)) {
                v30 = v3->f0x88_32;
                v31 = (struct s_140b22650_2 *)v3->f0x78_64;
                v32 = v3;
                v33 = 0;
                while (v31 == NULL) {
                    v32 = (struct s_140b22200_33 *)v32->f0x80_64;
                    if (((v32 == NULL) | (v33 >= v30)) == 1) {
                        v34 = (struct s_140b22650_2 *)v29->f0x78_64;
                        v31 = v34 == NULL ? (struct s_140b22650_2 *)&g_14abbeef8 : v34;
                        goto L_b28;
                    }
                    v31 = (struct s_140b22650_2 *)v32->f0x78_64;
                    v33 = v33 + 1;
                }
            L_b28:
                v35 = (struct s_140b22650_1 *)v3->f0x70_64;
                if (v35 != NULL) {
                    v36 = v7 & 1;
                    sub_140b22650(((struct s_140b225f0_0 *)(v28)), v35, v31, v36);
                    v7 = v36;
                } else {
                    v37 = 0;
                    v38 = v3;
                    for (;;) {
                        if (v37 >= v30) break;
                        v38 = (struct s_140b22200_33 *)v38->f0x80_64;
                        if (v38 == NULL) break;
                        v39 = (struct s_140b22650_1 *)v38->f0x70_64;
                        if (v39 != NULL) {
                            v40 = v7 & 1;
                            sub_140b22650(((struct s_140b225f0_0 *)(v28)), v39, v31, v40);
                            v7 = v40;
                            goto L_b18;
                        }
                        v37 = v37 + 1;
                    }
                    v41 = ((char *)((void *)v29)) + 112;
                    v42 = ((struct s_1403c72a0_45 *)(*(ptr_u *)v41));
                    v43 = v42 == NULL ? (struct s_140b22650_1 *)&g_14abbef60 : v42;
                    v44 = v7 & 1;
                    sub_140b22650(((struct s_140b225f0_0 *)(v28)), v43, v31, v44);
                    v7 = v44;
                }
            } else {
                v45 = (struct s_140b22650_2 *)v3->f0x78_64;
                v46 = ((char *)((void *)v3)) + 112;
                v47 = v45 == NULL ? (struct s_140b22650_2 *)&g_14abbeef8 : v45;
                v48 = ((struct s_1403c72a0_45 *)(*(ptr_u *)v46));
                v49 = v48 == NULL ? (struct s_140b22650_1 *)&g_14abbef60 : v48;
                v50 = v7 & 1;
                sub_140b22650(((struct s_140b225f0_0 *)(v28)), v49, v47, v50);
                v7 = v50;
            }
        }
    L_b18:
        if ((a1->f0x5fb_8 & 2) == 0) {
            sub_140b225f0(((struct s_140b225f0_0 *)(v28)));
        }
        v28->f0x420_32 = 0x3f7fff58;
        v28->f0x428_32 = 0;
        v28->f0x164_32 = 0;
    continue_b21:
        if ((v8 & 1) != 0) {
            v6 = 1;
            v7 = 1;
            v8 = 0;
        } else {
            break;
        }
    }
    return;
}

int32_t sub_140b225f0(struct s_140b225f0_0 *a1)
{
    struct s_140b225f0_32 *v1;
    uint32_t v2;

    v1 = (struct s_140b225f0_32 *)a1->f0x190_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        a1->f0x190_64 = 0;
    }
    *(v256_u *)(((char *)((void *)a1)) + 56) = v256(0, 0, 0, 0);
    a1->f0x58_64 = 0;
    a1->f0x184_8 = a1->f0x184_8 & 0xef;
    a1->f0x150_64 = 0;
    return 0;
}
