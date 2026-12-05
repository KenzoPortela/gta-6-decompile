#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402024b0.h"
#include "unsorted/140007980.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140018d40.h"
#include "unsorted/14004b660.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400fb700.h"
#include "unsorted/1401379f0.h"
#include "unsorted/140202820.h"
#include "unsorted/1402029a0.h"
#include "unsorted/1452bc070.h"
#include "unsorted/1452bc090.h"

uint64_t class_14650f240::class_146543760__vf13_off1(uint8_t a2)
{
    struct s_1402024b0_33 *v1;
    uint64_t v2, v3, v4, v6, v10, v11, v12, v14, v19, v20, v21, v23;
    bool v5, v13, v22;
    void *v7, *v8, *v15, *v24;
    struct s_1402024b0_34 *v9;
    struct class_146546070 *v16;
    struct class_146546090 *v17;
    struct s_1402024b0_32 *v18;

    if (a2 == 4) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e3140));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) {
                __trap("bp");
            }
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 != v4) {
                v2 = v5 ? v2 : v4;
            } else {
                break;
            }
        }
        v1->f0x10_32 = v1->f0x10_32 + 1;
        v6 = v1->f0x28_64 + v3;
        *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
        v7 = (void *)v1->f0x0_64;
        if (v7 == NULL) {
            __trap("bp");
        }
        v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
        if (v1->f0x18_64 != 0) {
            sub_14004c030(v1, v8);
        }
        ((struct class_14633aac0 *)((struct class_14633aac0 *)v8))->ctor();
        *(ptr_u *)v8 = (void *)&g_1465460b0;
    } else if (a2 != 3) {
        if (a2 == 0) {
            v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e3130));
            v10 = v9->f0x20_64;
            for (;;) {
                if ((uint32_t)v10 == 0x1fffe) break;
                v11 = (uint64_t)(uint32_t)v10 << 2;
                v12 = v9->f0x20_64;
                v13 = v10 == v12;
                v9->f0x20_64 = v13 ? (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000) : v12;
                if (v10 == v12) {
                    v9->f0x10_32 = v9->f0x10_32 + 1;
                    v14 = v9->f0x28_64 + v11;
                    *(uint32_u *)v14 = *(uint32_u *)v14 | v9->f0x30_32;
                    v15 = (void *)v9->f0x0_64;
                    if (v15 == NULL) break;
                    v8 = ((char *)(v15)) + v9->f0x8_32 * (uint32_t)v10;
                    if (v9->f0x18_64 != 0) {
                        sub_14004c030(v9, v8);
                    }
                    ((struct class_1463d1230 *)((struct class_1463d1230 *)v8))->ctor(this->f0x8_64 & 0xfffffffffffffff0);
                    v16 = (struct class_146546070 *)sub_1401379f0(96);
                    v16->f0x18_64 = 0;
                    *(uint128_u *)(((char *)((void *)v16)) + 8) = 0;
                    ((struct class_14633aaf0 *)((struct class_14633aaf0 *)v16))->ctor();
                    v16->vt = ((struct class_146546070_vtbl *)((void *)&g_146546070));
                    *(v256_u *)(((char *)((void *)v16)) + 32) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v16)) + 64) = v256(0, 0, 0, 0);
                    this->f0x38_64 = (uint64_t)v16;
                    sub_1452bc090(((struct s_1400199d0_0 *)(v8)), ((struct class_14633ab10 *)(v16)));
                    v17 = (struct class_146546090 *)sub_1401379f0(128);
                    *(v256_u *)&v17->f0x28_64 = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v17)) + 8) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v17)) + 64) = v256(0, 0, 0, 0);
                    ((struct class_14633aaf0 *)((struct class_14633aaf0 *)v17))->ctor();
                    v17->vt = ((struct class_146546090_vtbl *)((void *)&g_146546090));
                    v17->f0x28_64 = (uint64_t)v17 + 48;
                    v17->f0x20_64 = 3;
                    *(v256_u *)(((char *)((void *)v17)) + 96) = v256(0, 0, 0, 0);
                    this->f0x40_64 = (uint64_t)v17;
                    sub_1452bc090(((struct s_1400199d0_0 *)(v8)), ((struct class_14633ab10 *)(v17)));
                    return (uint64_t)v8;
                }
                v10 = v13 ? v10 : v12;
            }
            __trap("bp");
        }
        v8 = NULL;
    } else {
        v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e3138));
        v19 = v18->f0x20_64;
        for (;;) {
            if ((uint32_t)v19 == 0x1fffe) {
                __trap("bp");
            }
            v20 = (uint64_t)(uint32_t)v19 << 2;
            v21 = v18->f0x20_64;
            v22 = v19 == v21;
            v18->f0x20_64 = v22 ? (*(uint32_u *)(v18->f0x28_64 + v20) & 0x1ffff) | (v19 & 0xffffffff00000000) : v21;
            if (v19 != v21) {
                v19 = v22 ? v19 : v21;
            } else {
                break;
            }
        }
        v18->f0x10_32 = v18->f0x10_32 + 1;
        v23 = v18->f0x28_64 + v20;
        *(uint32_u *)v23 = *(uint32_u *)v23 | v18->f0x30_32;
        v24 = (void *)v18->f0x0_64;
        if (v24 == NULL) {
            __trap("bp");
        }
        v8 = ((char *)(v24)) + v18->f0x8_32 * (uint32_t)v19;
        if (v18->f0x18_64 != 0) {
            sub_14004c030(v18, v8);
        }
        ((struct class_1463d1290 *)((struct class_1463d1290 *)v8))->ctor(this->f0x8_64 & 0xfffffffffffffff0);
    }
    return (uint64_t)v8;
}

struct class_1463d1290 *class_1463d1290::ctor(uint64_t a2)
{
    ((struct class_14633aac0 *)((struct class_14633aac0 *)this))->ctor();
    this->vt = ((struct class_1463d1290_vtbl *)((void *)"0'"));
    this->f0x228_64 = 0;
    this->f0x230_64 = a2;
    return this;
}

struct class_1463d1230 *class_1463d1230::ctor(uint64_t a2)
{
    ((struct class_1463d1260 *)((struct class_1463d1260 *)this))->ctor(a2);
    this->vt = ((struct class_1463d1230_vtbl *)((void *)&g_1463d1230));
    *(uint128_u *)(((char *)((void *)this)) + 728) = 0;
    this->f0x2e8_64 = 0;
    return this;
}

struct class_1463d1260 *class_1463d1260::ctor(uint64_t a2)
{
    ((struct class_14633aac0 *)((struct class_14633aac0 *)this))->ctor();
    this->vt = ((struct class_1463d1260_vtbl *)((void *)"P&"));
    ((struct class_14653d610 *)((struct class_14653d610 *)((uint64_t)this + 552)))->ctor();
    *(uint128_u *)(((char *)((void *)this)) + 704) = 0;
    this->f0x2d0_64 = a2;
    return this;
}
