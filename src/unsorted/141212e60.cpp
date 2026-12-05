#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141212e60.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14054f830.h"
#include "unsorted/14069c4e0.h"
#include "unsorted/140fdecc0.h"
#include "unsorted/141213000.h"
#include "unsorted/141213170.h"
#include "unsorted/1412132c0.h"
#include "unsorted/14130ca10.h"
#include "unsorted/1457cbc20.h"

void *sub_141212e60(uint64_t a1, struct s_141213170_1 *a2)
{
    struct s_141212e60_33 *v1;
    uint64_t v2, v3, v4, v6, v10, v11, v12, v14;
    bool v5, v13;
    void *v7, *v8, *v15;
    struct s_141212e60_32 *v9;

    if ((uint8_t)(a1 - 9) < 3) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
        ((struct class_1466af610 *)((struct class_1466af610 *)v8))->ctor(a2, 0x809c);
    } else {
        if ((uint8_t)(a1 - 5) < 2) {
            v8 = (void *)sub_14130ca10();
            if (v8 != NULL) {
                ((struct class_1466aadb0 *)((struct class_1466aadb0 *)v8))->ctor(a2, 0, -1.0f, 0xbf800000);
                return v8;
            }
        } else {
            if ((uint8_t)((uint8_t)a1 - 12) >= 3) {
                v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
                ((struct class_1466be710 *)((struct class_1466be710 *)v8))->ctor(a2);
                return v8;
            }
            v8 = (void *)sub_14130ca10();
            if (v8 != NULL) {
                ((struct class_1466c03b0 *)((struct class_1466c03b0 *)v8))->ctor(a2);
                return v8;
            }
        }
        v8 = NULL;
    }
    return v8;
}
