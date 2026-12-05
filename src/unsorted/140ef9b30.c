#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ef9b30.h"
#include "unsorted/1400f3720.h"

int32_t sub_140ef9b30(struct s_140ef9b30_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v19;
    void *v6, *v10;
    uint128_t v7, v11;
    struct s_140ef9b30_33 *v16;
    float v17, v18;

    v1 = a1->f0x20_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
    v3 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (void *)a1->f0x28_64;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & (v1 - 1);
        v10 = v6 + (uint64_t)v9 * 144;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) != v2) goto continue_140ef9bba;
                v15 = (v9 << 4) | v14;
                if (v15 == -1) {
                    return 0;
                }
                v16 = *(ptr_u *)(a1->f0x18_64 + ((uint64_t)*(uint32_u *)(v6 + (uint64_t)(v15 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3) + 20) << 3));
                if (v16 == NULL) {
                    return 0;
                }
                v17 = v16->f0x60_f32;
                if (__builtin_expect(!!(0.0f > v17), 0)) {
                    v16->f0x64_64 = 0;
                    return 0;
                }
                if (__builtin_expect(!!(0.1f > v17), 1)) {
                    v16->f0x64_64 = 0x3f80000000000000;
                    return 0;
                }
                if (__builtin_expect(!!(v17 > 0.9f), 0)) {
                    v16->f0x64_64 = 0x3f800000;
                    return 0;
                }
                v18 = v17 + v17;
                v16->f0x68_f32 = 2.0f - v18;
                v16->f0x64_f32 = v18;
                return 0;
            continue_140ef9bba:
                v19 = (v13 - 1) & v13;
                v13 = v19;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return 0;
}
