#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141169540.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140188d30.h"
#include "unsorted/140674c70.h"
#include "unsorted/1408037b0.h"
#include "unsorted/140c90ab0.h"
#include "unsorted/140ec0cc0.h"
#include "unsorted/141169ae0.h"
#include "unsorted/14116a9e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452a2430.h"

struct class_1463b81e0 *class_1463b81e0::vf0(uint32_t a2)
{
    struct s_141169540_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147f03268));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1463b81e0::ctor_2()
{
    void *v1, *v3, *v5, *v6, *v8, *v11, *v13, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25,
        *v26, *v27, *v28, *v29, *v30, *v31;
    uint32_t v2, v7, v10, v14;
    uint64_t v4, v9, v12, v15;

    this->vt = ((struct class_1463b81e0_vtbl *)((void *)&g_1463b81e0));
    this->vf1();
    this->f0x20_64 = 0;
    v1 = (void *)this->f0x7d8_64;
    v2 = this->f0x7d0_32;
    if (v2 != 0) {
        v3 = v1;
        do {
            v4 = 0;
            do {
                v5 = ((char *)(v3)) + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b29;
                *(uint8_t *)v5 = 128;
                v6 = ((char *)(v3)) + v4 * 448;
                v7 = *(uint32_u *)(((char *)(v6)) + 52);
                if (v7 != 0) {
                    v8 = *(ptr_u *)(((char *)(v6)) + 56);
                    v9 = ((uint64_t)v7 << 7) + ((uint64_t)v7 << 8);
                    for (;;) {
                        VCALL(v8, 0)(v8, 0);
                        if (v9 == 384) break;
                        v8 = ((char *)(v8)) + 384;
                        v9 = v9 - 384;
                    }
                }
                *(uint128_u *)(((char *)(v6)) + 48) = 0;
            continue_b29:
                v4 = v4 + 1;
            } while (v4 != 16);
            v3 = ((char *)(v3)) + 7184;
        } while ((uint64_t)v3 != (uint64_t)v2 * 7184 + (uint64_t)v1);
        v1 = (void *)this->f0x7d8_64;
    }
    this->f0x7d4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x7d0_32 = 0;
    this->f0x7d8_64 = 0;
    v10 = this->f0x34_32;
    if (v10 != 0) {
        v11 = (void *)this->f0x38_64;
        v12 = ((uint64_t)v10 << 7) + ((uint64_t)v10 << 8);
        for (;;) {
            VCALL(v11, 0)(v11, 0);
            if (v12 == 384) break;
            v11 = ((char *)(v11)) + 384;
            v12 = v12 - 384;
        }
    }
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    v13 = (void *)this->f0x18_64;
    v14 = this->f0x10_32;
    if (v14 != 0) {
        v15 = 0;
        do {
            v16 = ((char *)(v13)) + v15;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_1452a2430(((char *)(v16)) + 24);
            }
            v17 = ((char *)(v16)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_1452a2430(((char *)(v16)) + 40);
            }
            v18 = ((char *)(v16)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_1452a2430(((char *)(v16)) + 56);
            }
            v19 = ((char *)(v16)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_1452a2430(((char *)(v16)) + 72);
            }
            v20 = ((char *)(v16)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_1452a2430(((char *)(v16)) + 88);
            }
            v21 = ((char *)(v16)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                sub_1452a2430(((char *)(v16)) + 104);
            }
            v22 = ((char *)(v16)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
                sub_1452a2430(((char *)(v16)) + 120);
            }
            v23 = ((char *)(v16)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                sub_1452a2430(((char *)(v16)) + 136);
            }
            v24 = ((char *)(v16)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
                sub_1452a2430(((char *)(v16)) + 152);
            }
            v25 = ((char *)(v16)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
                sub_1452a2430(((char *)(v16)) + 168);
            }
            v26 = ((char *)(v16)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
                sub_1452a2430(((char *)(v16)) + 184);
            }
            v27 = ((char *)(v16)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
                sub_1452a2430(((char *)(v16)) + 200);
            }
            v28 = ((char *)(v16)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
                sub_1452a2430(((char *)(v16)) + 216);
            }
            v29 = ((char *)(v16)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                sub_1452a2430(((char *)(v16)) + 232);
            }
            v30 = ((char *)(v16)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
                sub_1452a2430(((char *)(v16)) + 248);
            }
            v31 = ((char *)(v16)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                sub_1452a2430(((char *)(v16)) + 264);
            }
            v15 = v15 + 272;
        } while ((uint64_t)v14 * 272 != v15);
        v13 = (void *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

void class_1463b81e0::vf1()
{
    struct s_14116a090_0 *v1;

    sub_1408038d0(((struct class_146351d60 *)(this)));
    this->vt->vf5(this);
    v1 = (struct s_14116a090_0 *)sub_141169b70(*(uint32_u *)(this->f0x20_64 + 156));
    if (v1 != NULL) {
        sub_14116a9e0(v1, 0);
        sub_14116a090(v1, 0);
    }
    this->f0x28_32 = 0xffffffff;
    return;
}
