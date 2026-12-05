#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141091410.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003b530.h"
#include "unsorted/1400efff0.h"
#include "unsorted/1402a8610.h"
#include "unsorted/140653770.h"
#include "unsorted/1406537f0.h"
#include "unsorted/140866c90.h"
#include "unsorted/140c4c0a0.h"
#include "unsorted/142bc46f0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145177890.h"
#include "unsorted/14535f0e0.h"
#include "unsorted/14572cec0.h"

int32_t sub_141091410(uint64_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v11, v12, v15, v19, v22;
    bool v8;
    uint64_t v9, v14, v17, v21, v23;
    uint16_t v13;
    void *v16, *v20, *v24, *v25;
    struct class_14633cd10 *v18;
    uint16_t local_36;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (a1 & 0xffffffffffff0000) | 0xffff;
    if ((~(uint32_t)a1 & 0xfffffff) == 0) {
        return v1;
    }
    for (;;) {
        if (*(uint32_u *)&g_147bdf01c == *(uint32_u *)&g_147bdf020) break;
        v2 = *(uint32_u *)&g_147bdf018;
        v3 = v2 - 1;
        do {
            v4 = *(uint32_u *)&g_147bdf01c;
            v5 = v4 + 1;
            v6 = *(uint32_u *)(*(uint64_u *)&g_147bdf028 + ((uint64_t)(v4 & v3) << 2));
            if (v6 != v5) continue;
            v7 = *(uint32_u *)&g_147bdf01c;
            v8 = v4 == v7;
            *(uint32_u *)&g_147bdf01c = v8 ? v5 : v7;
            if (v4 != v7) continue;
            v9 = (uint32_t)(v8 ? (uint64_t)v4 : (uint64_t)v7) & v3;
            v10 = *(uint16_u *)(*(uint64_u *)&g_147bdf030 + (v9 << 1));
            *(uint32_u *)(*(uint64_u *)&g_147bdf028 + (v9 << 2)) = v4 + v2;
            v11 = v10 & 0x3ff;
            v12 = (v10 >> 10) + 1;
            v13 = (uint16_t)(((uint8_t)v12 & 0x3f) != 0 ? v12 << 10 : 1024) | (uint16_t)v11;
            if (v13 == 0) {
                return v1;
            }
            sub_1406537b0(&local_2c, (uint32_t)a1);
            v14 = sub_1406537f0((uint32_t)a1);
            v15 = local_2c;
            if ((uint32_t)v14 != 0) {
                v16 = *(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_147bdf118)), v15);
                if (v16 == NULL) goto L_b22;
                v17 = *(uint64_u *)v16;
                sub_141091660(((struct class_146306520 *)(&g_147bdf118)), &local_34, v15);
                v18 = (struct class_14633cd10 *)sub_144f97130(32);
                if (v18 != NULL) {
                    v19 = local_34;
                    ((struct class_1462fe9d0 *)((struct class_1462fe9d0 *)v18))->ctor_2();
                    v18->f0x10_32 = v19;
                    v18->vt = ((struct class_14633cd10_vtbl *)((void *)&g_14633cd10));
                    v18->f0x18_64 = v17;
                    v18->f0x14_32 = 1;
                    v18->f0x8_32 = v18->f0x8_32 + 1;
                }
            } else {
                v20 = *(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_147bdf040)), v15);
                if (v20 == NULL) goto L_b22;
                v21 = *(uint64_u *)v20;
                sub_141091660(((struct class_146306520 *)(&g_147bdf040)), &local_30, v15);
                v18 = (struct class_14633cd10 *)sub_144f97130(200);
                if (v18 != NULL) {
                    ((struct class_14633a4f0 *)((struct class_14633a4f0 *)v18))->ctor(local_30, v21);
                    v18->vt->vf1(v18);
                }
            }
            if (v18 != NULL) {
                if (v18->f0x14_32 == 2) {
                    local_36 = v13;
                    sub_14572cec0(&local_36);
                    v22 = ((uint64_t)v11 & 0xffffffffffff0000) | 0xffff;
                } else {
                    v23 = *(uint64_u *)&g_147bdf010 + (v11 << 4);
                    *(uint16_u *)v23 = v13;
                    v24 = (void *)(v23 + 8);
                    if (*(uint64_u *)v24 == (uint64_t)v18) {
                        v22 = v11;
                    } else {
                        v18->vt->vf1(v18);
                        v25 = *(ptr_u *)v24;
                        if (v25 != NULL) {
                            VCALL(v25, 2)(v25);
                        }
                        *(ptr_u *)v24 = v18;
                        v22 = v11;
                    }
                }
                v18->vt->vf2_deleting_dtor(v18);
                return v22;
            }
        L_b22:
            local_36 = v13;
            sub_14572cec0(&local_36);
            v22 = ((uint64_t)v11 & 0xffffffffffff0000) | 0xffff;
            return v22;
        } while (v5 <= v6);
    }
    return v1;
}

void sub_141091660(struct s_14003b530_0 *a1, void *a2, uint32_t a3)
{
    struct s_141091660_32 *v1;
    uint32_t v2;

    v1 = (struct s_141091660_32 *)sub_14003b530(a1, a3);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_32;
    }
    *(uint32_u *)a2 = v2;
    return;
}

struct class_14633a4f0 *class_14633a4f0::ctor(uint32_t a2, uint64_t a3)
{
    ((struct class_1462fe9d0 *)((struct class_1462fe9d0 *)this))->ctor_2();
    this->f0x10_32 = a2;
    this->f0x14_32 = 0;
    this->vt = ((struct class_14633a4f0_vtbl *)((void *)&g_14633a4f0));
    this->f0x18_64 = a3;
    this->f0x54_64 = 0xfffffff0fffffff;
    this->f0x68_64 = 0;
    this->f0x70_32 = 0xfffffff;
    this->f0x99_8 = this->f0x99_8 & 0xfc;
    this->f0xa0_64 = 0;
    this->f0xa8_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 176) = 0;
    this->f0xc0_8 = 0;
    sub_145177890(this, 1);
    this->sub_142bc46f0();
    return this;
}
