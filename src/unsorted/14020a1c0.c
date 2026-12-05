#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14020a1c0.h"
#include "unsorted/140049600.h"
#include "unsorted/14006b940.h"
#include "unsorted/140188910.h"
#include "unsorted/1401f2f70.h"
#include "unsorted/140253860.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144ebe690.h"
#include "unsorted/144fe37f0.h"

void sub_14020a1c0(struct class_146629a40 *a1)
{
    struct s_14020a1c0_33 *v1;
    uint32_t v2, v3, v5, v6, v7, v8, v10, v11, v14, v15, v16, v17, v18;
    void *v4, *v12;
    uint128_t v9, v13;

    sub_144ebeeb0(a1, 0x1aa3ca5f, a1->f0x5f4_32);
    v1 = (struct s_14020a1c0_33 *)sub_144fe37f0(*(uint32_u *)(a1->f0xb0_64 + 156));
    if (v1 == NULL) {
        sub_14020a300(a1); return;
    }
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = (void *)v1->f0x38_64;
    } else {
        v5 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
        v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v4 = (void *)v1->f0x38_64;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & (v2 - 1);
            v12 = v4 + (uint64_t)v11 * 144;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) == v5) {
                        v3 = v16 | (v11 << 4);
                        v17 = *(uint32_u *)(*(uint64_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(v4 + (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3) + 20) << 3)) + 8);
                        sub_144ebeeb0(a1, 0x8efcaaa7, v17);
                        sub_14020a300(a1); return;
                    }
                    v18 = (v15 - 1) & v15;
                    v15 = v18;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v10 = v11 + 1;
        }
    }
    v17 = *(uint32_u *)(*(uint64_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(v4 + (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3) + 20) << 3)) + 8);
    sub_144ebeeb0(a1, 0x8efcaaa7, v17);
    sub_14020a300(a1); return;
}

void sub_14020a300(struct class_146629a40 *a1)
{
    struct s_14020a300_32 *v1;
    uint64_t v2;

    v1 = (struct s_14020a300_32 *)sub_140259e70(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144e66270(v1->f0x64_32);
    sub_144ebeeb0(a1, 0x5c0c7221, (uint32_t)v2); return;
}
