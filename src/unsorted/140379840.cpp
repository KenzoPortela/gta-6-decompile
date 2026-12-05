#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140379840.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140216050.h"
#include "unsorted/140216220.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/141154e20.h"
#include "unsorted/141157e30.h"
#include "unsorted/1450c9750.h"
#include "unsorted/145dafbd0.h"
#include "unsorted/145dafc30.h"

void sub_140379840(struct s_1408a52a0_0 *a1, void *a2)
{
    uint64_t v1, v9, v10, v11, v16, v17, v18, v23, v24, v25, v30, v31, v32, v37, v38, v39;
    struct s_141154e20_0 *v2;
    struct s_140379840_32 *v3;
    uint8_t v4;
    struct s_140379840_33 *v5;
    uint32_t v6, v7, v8, v13, v14, v15, v20, v21, v22, v27, v28, v29, v34, v35, v36;
    bool v12, v19, v26, v33, v40;
    uint64_t local_28;

    if (*(uint64_u *)a2 == 0) {
        *(uint64_u *)a2 = 0;
        return;
    }
    local_28 = 0;
    v1 = sub_1408a52a0(a1, &local_28);
    v2 = (struct s_141154e20_0 *)local_28;
    if (((v2 != NULL) & (uint8_t)v1) == 1) {
        v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
        v4 = (uint8_t)sub_1450c99a0((uint32_t)((int32_t)(v3->f0xd0_32 << 21) >> 21));
        if (v4 <= 3) {
            switch ((uint64_t)v4) {
            case 0:
                if ((uint8_t)sub_141154e20(v2, v3) != 0) {
                    return;
                }
                v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
                if (v3 == NULL) {
                    *(uint64_u *)a2 = 0;
                    return;
                }
                ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v3))->dtor();
                v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v6 = ((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32;
                v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
                v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
                v9 = v5->f0x20_64;
                v5->f0x10_32 = v5->f0x10_32 - 1;
                v10 = v8 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v5->f0x28_64 + (v10 << 2)) = ((uint32_t)v9 & 0x1ffff) | (v8 & 0xfffe0000);
                    v11 = v5->f0x20_64;
                    v12 = v9 == v11;
                    v5->f0x20_64 = v12 ? ((v9 & 0xffffffff00000000) + 0x100000000) | v10 : v11;
                    if (v12) goto L_b13;
                    v9 = v12 ? v9 : v11;
                }
                break;
            case 1:
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v2, v3) != 0) {
                    return;
                }
                v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
                if (v3 == NULL) {
                    *(uint64_u *)a2 = 0;
                    return;
                }
                ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v3))->dtor();
                v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v13 = ((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32;
                v14 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
                v15 = v14 < 0xfffe0000 ? v14 + 0x20000 : (v13 & 0x1ffff) | 0x20000;
                v16 = v5->f0x20_64;
                v5->f0x10_32 = v5->f0x10_32 - 1;
                v17 = v15 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v5->f0x28_64 + (v17 << 2)) = ((uint32_t)v16 & 0x1ffff) | (v15 & 0xfffe0000);
                    v18 = v5->f0x20_64;
                    v19 = v16 == v18;
                    v5->f0x20_64 = v19 ? ((v16 & 0xffffffff00000000) + 0x100000000) | v17 : v18;
                    if (v19) goto L_b13;
                    v16 = v19 ? v16 : v18;
                }
                break;
            case 2:
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafc30)(v2, v3) != 0) {
                    return;
                }
                v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
                if (v3 == NULL) {
                    *(uint64_u *)a2 = 0;
                    return;
                }
                ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v3))->dtor();
                v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v20 = ((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32;
                v21 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
                v22 = v21 < 0xfffe0000 ? v21 + 0x20000 : (v20 & 0x1ffff) | 0x20000;
                v23 = v5->f0x20_64;
                v5->f0x10_32 = v5->f0x10_32 - 1;
                v24 = v22 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v5->f0x28_64 + (v24 << 2)) = ((uint32_t)v23 & 0x1ffff) | (v22 & 0xfffe0000);
                    v25 = v5->f0x20_64;
                    v26 = v23 == v25;
                    v5->f0x20_64 = v26 ? ((v23 & 0xffffffff00000000) + 0x100000000) | v24 : v25;
                    if (v26) goto L_b13;
                    v23 = v26 ? v23 : v25;
                }
                break;
            case 3:
                if ((uint8_t)sub_141157e30(v2, v3) != 0) {
                    return;
                }
                v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
                if (v3 == NULL) {
                    *(uint64_u *)a2 = 0;
                    return;
                }
                ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v3))->dtor();
                v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v27 = ((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32;
                v28 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v27 << 2)) & 0xfffe0000) | v27;
                v29 = v28 < 0xfffe0000 ? v28 + 0x20000 : (v27 & 0x1ffff) | 0x20000;
                v30 = v5->f0x20_64;
                v5->f0x10_32 = v5->f0x10_32 - 1;
                v31 = v29 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v5->f0x28_64 + (v31 << 2)) = ((uint32_t)v30 & 0x1ffff) | (v29 & 0xfffe0000);
                    v32 = v5->f0x20_64;
                    v33 = v30 == v32;
                    v5->f0x20_64 = v33 ? ((v30 & 0xffffffff00000000) + 0x100000000) | v31 : v32;
                    if (v33) goto L_b13;
                    v30 = v33 ? v30 : v32;
                }
                break;
            default:
                __unreachable();
            }
        }
    } else {
        v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
        if (v3 == NULL) {
            *(uint64_u *)a2 = 0;
            return;
        }
    }
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v3))->dtor();
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v34 = ((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32;
    v35 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
    v36 = v35 < 0xfffe0000 ? v35 + 0x20000 : (v34 & 0x1ffff) | 0x20000;
    v37 = v5->f0x20_64;
    v5->f0x10_32 = v5->f0x10_32 - 1;
    v38 = v36 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v38 << 2)) = ((uint32_t)v37 & 0x1ffff) | (v36 & 0xfffe0000);
        v39 = v5->f0x20_64;
        v40 = v37 == v39;
        v5->f0x20_64 = v40 ? ((v37 & 0xffffffff00000000) + 0x100000000) | v38 : v39;
        if (v37 != v39) {
            v37 = v40 ? v37 : v39;
        } else {
            break;
        }
    }
L_b13:
    if (v5->f0x18_64 != 0) {
        sub_140189080(v5, v3);
    }
    *(uint64_u *)a2 = 0;
    return;
}
