#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140764d10.h"
#include "unsorted/140007980.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14004c030.h"
#include "unsorted/1402895e0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140764fa0.h"
#include "unsorted/1407654d0.h"
#include "unsorted/140765630.h"
#include "unsorted/1456d5b90.h"

void sub_140764d10(struct s_140764d10_0 *a1, uint8_t a2)
{
    if (a1->f0x780_64 == 0) {
        a1->f0x780_64 = sub_140764d40(a2);
        a1->f0x7c0_8 = a1->f0x7c0_8 | 2;
    }
    return;
}

uint64_t sub_140764d40(uint64_t a1)
{
    struct s_140764d40_33 *v1;
    uint64_t v2, v3, v4, v6, v10, v11, v12, v14, v17, v18, v19, v21;
    bool v5, v13, v20;
    void *v7, *v8, *v15, *v22;
    struct s_140764d40_32 *v9;
    struct s_140764d40_34 *v16;

    if ((uint8_t)(a1 - 9) < 3) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a1e8950));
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
        ((struct class_1463cd390 *)((struct class_1463cd390 *)v8))->ctor();
    } else if ((uint8_t)a1 > 6 || !(((uint32_t)98 >> ((uint32_t)(uint8_t)a1 & 0x1f)) & 1)) {
        if (((uint8_t)a1 & 0xfe) == 12) {
            v8 = (void *)sub_140765630();
            if (v8 != NULL) {
                ((struct class_1463cd450 *)((struct class_1463cd450 *)v8))->ctor_2();
            }
        } else {
            v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a1e8950));
            v10 = v9->f0x20_64;
            for (;;) {
                if ((uint32_t)v10 == 0x1fffe) {
                    __trap("bp");
                }
                v11 = (uint64_t)(uint32_t)v10 << 2;
                v12 = v9->f0x20_64;
                v13 = v10 == v12;
                v9->f0x20_64 = v13 ? (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000) : v12;
                if (v10 != v12) {
                    v10 = v13 ? v10 : v12;
                } else {
                    break;
                }
            }
            v9->f0x10_32 = v9->f0x10_32 + 1;
            v14 = v9->f0x28_64 + v11;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v9->f0x30_32;
            v15 = (void *)v9->f0x0_64;
            if (v15 == NULL) {
                __trap("bp");
            }
            v8 = ((char *)(v15)) + v9->f0x8_32 * (uint32_t)v10;
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v8);
            }
            ((struct class_1463cd510 *)((struct class_1463cd510 *)v8))->ctor();
        }
    } else {
        v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a1e8950));
        v17 = v16->f0x20_64;
        for (;;) {
            if ((uint32_t)v17 == 0x1fffe) {
                __trap("bp");
            }
            v18 = (uint64_t)(uint32_t)v17 << 2;
            v19 = v16->f0x20_64;
            v20 = v17 == v19;
            v16->f0x20_64 = v20 ? (*(uint32_u *)(v16->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000) : v19;
            if (v17 != v19) {
                v17 = v20 ? v17 : v19;
            } else {
                break;
            }
        }
        v16->f0x10_32 = v16->f0x10_32 + 1;
        v21 = v16->f0x28_64 + v18;
        *(uint32_u *)v21 = *(uint32_u *)v21 | v16->f0x30_32;
        v22 = (void *)v16->f0x0_64;
        if (v22 == NULL) {
            __trap("bp");
        }
        v8 = ((char *)(v22)) + v16->f0x8_32 * (uint32_t)v17;
        if (v16->f0x18_64 != 0) {
            sub_14004c030(v16, v8);
        }
        ((struct class_1463cd2d0 *)((struct class_1463cd2d0 *)v8))->ctor();
    }
    return (uint64_t)v8;
}

struct class_1463cd510 *class_1463cd510::ctor()
{
    ((struct class_1463cd210 *)((struct class_1463cd210 *)this))->ctor();
    this->vt = ((struct class_1463cd510_vtbl *)((void *)&g_1463cd510));
    this->f0x1cc0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 7328) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 7338) = 0;
    this->f0x1ccc_64 = 0x7f7fffff;
    this->f0x1cd4_32 = 0;
    return this;
}

struct class_1463cd2d0 *class_1463cd2d0::ctor()
{
    ((struct class_1463cd210 *)((struct class_1463cd210 *)this))->ctor();
    this->vt = ((struct class_1463cd2d0_vtbl *)((void *)&g_1463cd2d0));
    this->f0x1ca0_32 = 0;
    return this;
}
