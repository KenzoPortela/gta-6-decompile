#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fd0810.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140031d50.h"
#include "unsorted/140049600.h"
#include "unsorted/140086d80.h"
#include "unsorted/14008eee0.h"
#include "unsorted/1400b4580.h"
#include "unsorted/140275110.h"
#include "unsorted/1405ec360.h"
#include "unsorted/1407cc710.h"
#include "unsorted/140c1d5b0.h"
#include "unsorted/140c9b490.h"
#include "unsorted/1432ec800.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e34670.h"
#include "unsorted/144f432d0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450385b0.h"
#include "unsorted/1452eccf0.h"

struct class_14646f010 *class_14646f010::ctor(struct s_1400016d0_33 *a2, struct class_1462e79e0 *a3)
{
    uint8_t v1, v2;

    ((struct class_14646f650 *)((struct class_14646f650 *)this))->ctor(a2, a3, 1);
    v1 = 16;
    this->vt = ((struct class_14646f010_vtbl *)((void *)&g_14646f010));
    v2 = a2->f0xfa_8;
    if ((uint32_t)((uint64_t)v2 - 12) < 2) {
        this->f0xb60_8 = (this->f0xb60_8 & 0xef) | v1;
        return this;
    }
    if (v2 == 1) {
        if ((uint8_t)sub_140c9b490(a2->f0x9c_32) != 0) {
            this->f0xb60_8 = (this->f0xb60_8 & 0xef) | v1;
            return this;
        }
    }
    v1 = (v2 == 14) << 4;
    this->f0xb60_8 = (this->f0xb60_8 & 0xef) | v1;
    return this;
}

struct class_14646f650 *class_14646f650::ctor(struct s_1400016d0_33 *a2, struct class_1462e79e0 *a3, uint8_t a4)
{
    struct class_14646f650 *self = this;
    uint8_t v1;
    struct s_140fd0890_32 *v2;
    struct s_140fd0890_33 *v3;
    uint64_t v4, v8, v14, v15, v18, v19, v20, v22;
    uint32_t v5, v9, v16, v17, v21;
    void *v6, *v7, *v12, *v13, *v23;
    struct s_140fd0890_34 *v10;
    int32_t v11;
    struct s_140fd0890_35 *v24;
    struct s_140fd0890_36 *v25;

    ((struct class_14646f330 *)((struct class_14646f330 *)self))->ctor(a2, a3, a4);
    self->vt = ((struct class_14646f650_vtbl *)((void *)&g_14646f650));
    self->f0x810_64 = 0;
    self->f0x818_32 = 0;
    self->f0x850_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2112) = 0;
    self->f0x858_64 = (uint64_t)self + 2144;
    self->f0x850_32 = 48;
    self->f0xb0c_64 = 0xffffffff;
    self->f0xb14_16 = 1;
    v1 = self->f0xb17_8 & 2;
    self->f0xb16_8 = (self->f0xb16_8 & 0x50) | (a2->f0x30_8 == 2);
    self->f0xb17_8 = v1 | (*(uint8_t *)&g_14908f6fa << 4);
    self->f0xb18_8 = self->f0xb18_8 & 0xf0;
    self->f0xb19_16 = 0;
    self->f0xb38_64 = 0;
    *(uint128_t *)&self->f0xb20_64 = 0;
    self->f0xb30_32 = 0;
    sub_1407cc710(((char *)((void *)self)) + 2880);
    if (a2->f0x30_8 == 2) {
        v2 = (struct s_140fd0890_32 *)a2->f0x20_64;
        if (v2 != NULL) {
            v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35d0));
            v4 = v2->f0x60_64;
            if (((v4 == 0) | (v3 == NULL)) == 0) {
                if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
                    v5 = v3->f0x14_32;
                    if (v5 == 0) goto L_b21;
                    v6 = (void *)v3->f0x18_64;
                    v7 = *(ptr_u *)&g_14ab83ec0;
                    v8 = 0;
                    for (;;) {
                        v9 = *(uint32_u *)(((char *)(v6)) + v8);
                        v10 = ((struct s_140fd0890_34 *)(((char *)(v7)) + v9));
                        if (*(uint64_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v4) break;
                        v8 = v8 + 4;
                        if ((uint64_t)v5 << 2 == v8) goto L_b21;
                    }
                } else {
                    v11 = v3->f0x14_32 - 1;
                    if (v11 < 0) goto L_b21;
                    v12 = (void *)v3->f0x18_64;
                    v13 = *(ptr_u *)&g_14ab83ec0;
                    v14 = 0;
                    v15 = (uint32_t)v11;
                    for (;;) {
                        v16 = (uint32_t)(v14 + v15) >> 1;
                        v17 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 2));
                        v10 = ((struct s_140fd0890_34 *)(((char *)(v13)) + v17));
                        v18 = *(uint64_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
                        if (v18 == v4) break;
                        if (v18 > v4) {
                            v15 = v16 - 1;
                        } else {
                            v14 = v16 + 1;
                        }
                        if ((int32_t)v14 > (int32_t)v15) goto L_b21;
                    }
                }
                if (v10 != NULL && v10->f0x19_8 == 1) {
                    self->f0x81c_16 = (uint16_t)sub_1432ec800(((struct s_14000bb80_33 *)(v10->f0x10_64)), 0);
                    self->f0x81e_16 = (uint16_t)sub_1432ec800(((struct s_14000bb80_33 *)(v10->f0x10_64)), 1);
                    self->f0x820_16 = (uint16_t)sub_1432ec800(((struct s_14000bb80_33 *)(v10->f0x10_64)), 2);
                    self->f0x822_16 = (uint16_t)sub_1432ec800(((struct s_14000bb80_33 *)(v10->f0x10_64)), 3);
                    goto L_b22;
                }
            }
        }
    }
L_b21:
    self->f0x81c_64 = 0xffffffffffffffff;
L_b22:
    v19 = sub_1452ed310();
    v20 = self->f0xb20_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    self->f0xb20_64 = 0;
    self->f0xb2c_32 = v19;
    v21 = (int32_t)((uint32_t)v19 + 31) >> 5;
    self->f0xb28_32 = v21;
    if ((uint32_t)v19 != 0) {
        v22 = (uint64_t)v21 << 2;
        v23 = (void *)sub_144f97130(v22);
        self->f0xb20_64 = (uint64_t)v23;
        if (v21 != 1) {
            memset(v23, 0, v22);
        } else {
            *(uint32_u *)v23 = 0;
        }
    }
    v24 = (struct s_140fd0890_35 *)sub_144e34680(a2->f0x9c_32);
    if (v24 == NULL) {
        return self;
    }
    v25 = (struct s_140fd0890_36 *)v24->f0x10_64;
    if (v25 != NULL && v25->f0xc_32 != 0) {
        if ((uint8_t)sub_1450385b0(v25) != 0) {
            self->vt->vf13__purecall(self, a2, 1);
        }
    }
    return self;
}
