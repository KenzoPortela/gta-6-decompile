#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b19cc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c20.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400b0a80.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140547ce0.h"
#include "unsorted/14082f130.h"
#include "unsorted/140832d70.h"
#include "unsorted/1409ad580.h"
#include "unsorted/1409aec40.h"
#include "unsorted/140c19100.h"
#include "unsorted/142742210.h"
#include "unsorted/142969ad0.h"
#include "unsorted/143bf40e0.h"
#include "unsorted/143bfe250.h"
#include "unsorted/1440d1930.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144f03110.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f97130.h"
#include "unsorted/144f998c0.h"
#include "unsorted/144f9f800.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/1450ed6c0.h"
#include "unsorted/145162130.h"
#include "unsorted/145247960.h"
#include "unsorted/145290580.h"
#include "unsorted/1454bc500.h"
#include "unsorted/145efb150.h"

void class_1462e68f0__vf60(struct class_1462e68f0 *self, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct class_1462e7a30 *r15;
    uint64_t rbp;
    void *v1, *v11;
    struct s_140b19cc0_32 *v2;
    uint32_t v3, v4, v7, v8, v9, v10, v13, v15, v21, v24;
    uint8_t v5, v12, v19;
    uint64_t v6, v17, v18, v25, v26;
    struct s_1409aec40_0 *v14;
    struct s_1409ad580_0 *v16;
    struct s_140b19cc0_33 *v20;
    struct s_140b19cc0_34 *v22;
    struct s_1440d3300_0 *v23;
    struct s_145efb150_0 *v27;
    uint8_t local_60[5];
    uint8_t local_58[32];

    v1 = (void *)sub_144e3bfa0(self);
    v2 = (struct s_140b19cc0_32 *)sub_144e8f430(v1, *(uint32_u *)&g_1492ab4d4);
    v3 = self->f0x34_32;
    if (v2 == NULL) {
        if ((uint8_t)a3 != 0) goto L_b14;
        r15 = (struct class_1462e7a30 *)sub_144f97130(16);
        if (r15 != NULL) {
            r15->vt = (void *)&g_1462e7a30;
            r15->f0x8_32 = 0xffffffff;
        }
        sub_145290d80(sub_144e3bfa0(self), r15);
        v4 = r15->f0x8_32 & ~((uint32_t)1 << (a2 & 0x1f));
        r15->f0x8_32 = v4;
        v5 = v4 == -1;
        v6 = (rbp & 0xffffffffffffff00) | v5;
        if (((uint8_t)v3 & 1) == v5) {
            v7 = v4;
            goto L_b29;
        }
        v8 = self->f0x34_32;
        if (v4 == -1) {
            v9 = v8 | 1;
            v6 = (v6 & 0xffffffffffffff00) | 1;
            goto L_b18;
        }
    } else {
        v10 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
        if ((uint8_t)a3 == 0) {
            v7 = ~v10 & v2->f0x8_32;
        } else {
            v7 = v10 | v2->f0x8_32;
        }
        v2->f0x8_32 = v7;
        if (v7 == -1) {
            v11 = (void *)sub_144e3bfa0(self);
            sub_145248740(v11, *(uint32_u *)&g_1492ab4d4);
            goto L_b14;
        }
        if (((uint8_t)v3 & 1) == 0) {
            v6 = 0;
            goto L_b29;
        }
        v8 = v3;
    }
    v9 = v8 & 0xfffffffe;
    v6 = 0;
    goto L_b18;
L_b29:
    if (a2 == 30 || (v7 & 0x40000000) != 0) {
        v12 = 0;
    } else {
        sub_1409ad760(self);
        v12 = 0;
        goto L_b33;
    L_b14:
        if (((uint8_t)v3 & 1) != 0) {
            v6 = (rbp & 0xffffffffffffff00) | 1;
            v12 = 0;
            goto L_b33;
        }
        v13 = self->f0x34_32;
        v9 = v13 | 1;
        v6 = (rbp & 0xffffffffffffff00) | 1;
    L_b18:
        self->f0x34_32 = v9;
        sub_1409ad760(self);
        if ((int8_t)self->f0xa5_8 >= 0) {
            if (self->f0x30_8 == 4) {
                v14 = (struct s_1409aec40_0 *)sub_144fbbe70(self->f0x9c_32);
                if (v14 != NULL) {
                    sub_1409aec40(v14, 1);
                }
            }
            v15 = self->f0x9c_32;
            v16 = (struct s_1409ad580_0 *)sub_145162130(v15);
            if (v16 == NULL) {
                r15 = (struct class_1462e7a30 *)(uint64_t)v15;
            } else {
                sub_1409ad580(v16);
                r15 = (struct class_1462e7a30 *)(uint64_t)self->f0x9c_32;
            }
            v17 = sub_140c19100((uint32_t)(uint64_t)r15);
            if (v17 != 0) {
                sub_143bfe250(v17, (uint32_t)v6);
            }
        }
        v18 = sub_144f9f800(self->f0x9c_32);
        v12 = 1;
        if ((uint8_t)v18 != 0) {
            v19 = self->f0x30_8;
            v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3));
            v21 = (uint32_t)(((uint64_t)self - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_60 = (((uint32_t)v19 & 0x1f) << 17) | v21 | ((*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) << 5) & 0xffc00000);
            *(ptr_u *)local_58 = local_60;
            *(ptr_u *)&local_58[8] = (void *)sub_142742330;
            *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
            *(uint8_t *)&local_60[4] = v6;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_58);
        }
    }
L_b33:
    if (a4 != 0) {
        v22 = (struct s_140b19cc0_34 *)sub_144f99da0(self->f0x9c_32);
        while (v22 != NULL) {
            if (a2 == 24) {
                if ((*(uint8_t *)(sub_1450ed6c0(v22->f0x9c_32) + 337) & 4) == 0) goto continue_b42;
            }
            v23 = (struct s_1440d3300_0 *)sub_140548400(self->f0x9c_32);
            if (v23 != NULL && ((uint32_t)28 >> (v22->f0x30_32 & 0x1f)) & 1) {
                if (sub_1440d3300(v23, v22) != 0) goto continue_b42;
            }
            VCALL(v22, 60)(v22, a2, a3, 1);
        continue_b42:
            v22 = (struct s_140b19cc0_34 *)sub_144f99dc0(v22->f0x9c_32);
        }
        if (a2 != 24 && self->f0x30_8 == 3) {
            v24 = self->f0x9c_32;
            if ((*(uint8_t *)(sub_144e59150(v24) + 16) & 2) == 0) {
                v25 = sub_144f3a1d0(v24);
                if (v25 != 0) {
                    sub_14082f130(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1840), v25);
                }
            }
        }
    }
    if ((a2 == 8 || a2 == 3) && self->f0x30_8 == 3) {
        v26 = sub_144f03110(self->f0x9c_32);
        if (v26 != 0) {
            if ((uint8_t)a3 == 0) {
                sub_14296a360(v26);
            } else {
                sub_14296a340(v26, __noarg, __noarg);
            }
        }
    }
    if (v12 != 0) {
        v27 = (struct s_145efb150_0 *)sub_1454bc500(self->f0x9c_32);
        if (v27 != NULL) {
            sub_145efb150(v27, (uint8_t)v6);
        }
    }
    return;
}
