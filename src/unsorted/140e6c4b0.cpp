#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e6c4b0.h"
#include "unsorted/140017050.h"
#include "unsorted/1400175e0.h"
#include "unsorted/140140740.h"
#include "unsorted/14045f6e0.h"
#include "unsorted/140c3ccd0.h"
#include "unsorted/140e6c7e0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144ed3190.h"
#include "unsorted/144f86e10.h"
#include "unsorted/144fb9a80.h"
#include "unsorted/14528dc30.h"

int32_t class_1465f7a60::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140c3ccd0_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v4, v6, v9, v11, v12;
    void *v3, *v5, *v7, *v13, *v14;
    int32_t v8, v10;
    uint32_t v15, v16, v17, v18;
    uint32_t local_34;

    v1 = a5;
    v2 = ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, ((struct s_140140740_3 *)(a4)));
    if ((uint32_t)v2 != 0) {
        return v2;
    }
    this->vt->vf23(this, a4);
    v3 = (void *)this->f0x18_64;
    v4 = (uint32_t)this->f0xfc_16 & 0x1ff;
    if ((this->f0x38_64 & 0x30000000000) != 0x10000000000) {
        v5 = ((char *)(v3)) + v4;
        v6 = sub_14528e070((uint8_t)*(uint32_u *)v5, ((struct class_1465f9120 *)(this)), a3, a4, v1);
        sub_144ed3190(((struct class_1465f9850 *)(this)), 0, ((void *)(v6)));
        v7 = ((char *)((void *)this)) + 304;
        if (v7 != a4) {
            v8 = this->f0x158_32;
            a4->f0x28_32 = v8;
            if (v8 != 0) {
                v9 = 0;
                do {
                    *(uint32_u *)(((char *)((void *)a4)) + v9) = *(uint32_u *)(((char *)(v7)) + v9);
                    v9 = v9 + 4;
                } while ((uint64_t)((int64_t)v8 << 2) != v9);
            }
            v10 = this->f0x174_32;
            a4->f0x44_32 = v10;
            if (v10 != 0) {
                v11 = 0;
                for (;;) {
                    *(uint32_u *)(((char *)((void *)a4)) + v11 + 44) = *(uint32_u *)(((char *)((void *)this)) + v11 + 348);
                    v11 = v11 + 4;
                    if ((uint64_t)((int64_t)v10 << 2) == v11) break;
                }
            }
        }
        a4->f0x48_64 = this->f0x178_64;
        a4->f0x50_64 = this->f0x180_64;
        a4->f0x58_8 = this->f0x188_8;
        *(v256_u *)(((char *)((void *)a4)) + 92) = *(v256_u *)(((char *)((void *)this)) + 396);
        sub_144fb9a80(((char *)((void *)a4)) + 124, this->f0x1ac_16);
        *(uint128_u *)(((char *)((void *)a4)) + 126) = *(uint128_u *)(((char *)((void *)this)) + 430);
        a4->f0x8d_32 = this->f0x1bd_32;
        v12 = sub_14528e070((uint8_t)*(uint32_u *)(((char *)(v5)) + 4), ((struct class_1465f9120 *)(this)), a3, a4, v1);
        sub_144ed3190(((struct class_1465f9850 *)(this)), 1, ((void *)(v12)));
        if (this->f0xb4_16 == 0xffff) {
            return 1;
        }
        v13 = *(ptr_u *)&g_14ab73aa0;
        if (v13 == NULL) {
            return 1;
        }
        if (*(uint64_u *)(((char *)(v13)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8) == 0) {
            return 1;
        }
        if (this->f0xb6_16 == 0xffff) {
            return 1;
        }
    }
    v14 = ((char *)(v3)) + v4;
    this->f0x21c_8 = *(uint8_t *)(((char *)(v14)) + 8);
    this->f0x208_64 = *(uint64_u *)(((char *)(v14)) + 9);
    this->f0x210_32 = *(uint32_u *)(((char *)(v14)) + 17);
    this->f0xf9_8 = this->f0xf9_8 | 4;
    v15 = *(uint32_u *)(((char *)(v14)) + 25);
    if (v15 != 0) {
        this->f0x108_64 = this->vt->vf9(this, v15, 0, 0);
    }
    v16 = *(uint32_u *)(((char *)(v14)) + 29);
    if (v16 != 0) {
        this->f0x110_64 = this->vt->vf9(this, v16, 0, 0);
    }
    v17 = *(uint32_u *)(((char *)(v14)) + 33);
    if (v17 != 0) {
        this->f0x118_64 = this->vt->vf9(this, v17, 0, 0);
    }
    v18 = *(uint32_u *)(((char *)(v14)) + 41);
    if (v18 != 0) {
        this->f0x128_64 = this->vt->vf9(this, v18, 0, 0);
    }
    sub_144dd3330(((void *)(*(uint32_u *)(((char *)(v14)) + 21))), &local_34);
    sub_144f86e10(((struct s_140004c80_0 *)(((char *)((void *)this)) + 456)), local_34);
    if ((this->f0x38_64 & 0xc000000000) == 0x4000000000) {
        return sub_140e6c7e0(((struct s_1405b6780_0 *)(((char *)((void *)this)) + 544)), ((struct class_1465f9120 *)(this)), a3, ((struct s_140e6c7e0_3 *)(a4)), a5);
    }
    return 0;
}
