#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a42730.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/14040c660.h"
#include "unsorted/140438fa0.h"
#include "unsorted/1404732d0.h"
#include "unsorted/140a429e0.h"
#include "unsorted/140a42a50.h"
#include "unsorted/1434e6c50.h"
#include "unsorted/144e72170.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144ef6160.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144fcdf80.h"
#include "unsorted/144ff9ee0.h"
#include "unsorted/145311de0.h"

void sub_140a42730(struct class_14665a4f0 *a1)
{
    struct s_140a42730_32 *v1;
    uint32_t v2, v12, v24;
    struct s_140a42730_34 *v3;
    struct s_140a42730_35 *v4;
    uint64_t v5, v6, v7, v9, v13, v17, v18, v19, v21;
    bool v8, v20;
    void *v10, *v11, *v14, *v22, *v23;
    uint16_t v15;
    struct s_140a42730_36 *v16;
    uint8_t local_88[64];
    uint8_t local_48[24];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = (struct s_140a42730_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0 && (v1->f0xd0_32 & 0x7ff) == 434) {
        sub_144ecf9b0(); return;
    }
    *(uint128_t *)local_88 = 0;
    *(uint64_u *)&local_88[16] = 0x41700000;
    *(uint64_u *)&local_88[24] = 0;
    *(uint64_u *)&local_88[32] = 0xffffffffffffffff;
    *(uint64_u *)&local_88[40] = 0xffffffffffffffff;
    *(uint128_t *)&local_88[48] = 0;
    sub_140439660(a1, ((struct s_140439660_1 *)(local_88)));
    v2 = *(uint32_u *)&local_88[28];
    *(uint32_u *)&local_88[28] = v2 | 0x400000;
    if ((uint8_t)sub_144ef6160(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
        v3 = (struct s_140a42730_34 *)sub_144fcdf80(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        if (v3 != NULL) {
            if ((uint32_t)VCALL(v3, 1)(v3, u128(0xffffffffffffffff, 0xffffffffffffffff))   == 2 && v3->f0x100_32 == 23) {
                *(uint32_u *)&local_88[28] = v2 | 0x2400000;
            }
        }
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = v4->f0x20_64;
        v8 = v5 == v7;
        v4->f0x20_64 = v8 ? (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000) : v7;
        if (v5 == v7) {
            v4->f0x10_32 = v4->f0x10_32 + 1;
            v9 = v4->f0x28_64 + v6;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v4->f0x30_32;
            v10 = (void *)v4->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v11);
            }
            v12 = *(uint32_u *)&local_88[28];
            ((struct class_146412c90 *)((struct class_146412c90 *)v11))->ctor(((struct s_140792d60_1 *)(sub_145311de0(((struct s_1401774e0_36 *)(a1))))), v12, &local_88[20], ((uint64_t)(&local_88[24])));
            v13 = *(uint64_u *)&local_88[56];
            if (v13 != 0) {
                *(uint64_u *)(((char *)(v11)) + 1400) = v13;
                v14 = ((char *)(v11)) + 1800;
                v15 = *(uint16_u *)v14;
                if (((uint8_t)v15 & 4) != 0) {
                    *(uint16_u *)v14 = v15 & 0xfffb;
                }
            }
            v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v17 = v16->f0x20_64;
            for (;;) {
                if ((uint32_t)v17 == 0x1fffe) break;
                v18 = (uint64_t)(uint32_t)v17 << 2;
                v19 = v16->f0x20_64;
                v20 = v17 == v19;
                v16->f0x20_64 = v20 ? (*(uint32_u *)(v16->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000) : v19;
                if (v17 == v19) {
                    v16->f0x10_32 = v16->f0x10_32 + 1;
                    v21 = v16->f0x28_64 + v18;
                    *(uint32_u *)v21 = *(uint32_u *)v21 | v16->f0x30_32;
                    v22 = (void *)v16->f0x0_64;
                    if (v22 == NULL) break;
                    v23 = ((char *)(v22)) + v16->f0x8_32 * (uint32_t)v17;
                    if (v16->f0x18_64 != 0) {
                        sub_14004c030(v16, v23);
                    }
                    sub_144ff9ee0(((struct class_1464029b0 *)(sub_145311de0(((struct s_1401774e0_36 *)(a1))))), local_48, 0);
                    v24 = *(uint32_u *)(((char *)(sub_145311de0(((struct s_1401774e0_36 *)(a1))))) + 72);
                    ((struct class_14665a9a0 *)((struct class_14665a9a0 *)v23))->ctor_2(4111, ((struct s_1400016d0_33 *)(sub_144f200a0(v24))), local_48);
                    sub_140a429e0(((struct class_146412c90 *)(v11)), ((struct s_1401774e0_36 *)(v23)));
                    if ((uint8_t)sub_144e725b0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
                        sub_1434e6c50(((struct class_146412c90 *)(v11)));
                    }
                    sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v11)), 0);
                    sub_144ecf9b0(); return;
                }
                v17 = v20 ? v17 : v19;
            }
            __trap("bp");
        }
        v5 = v8 ? v5 : v7;
    }
    __trap("bp");
}
