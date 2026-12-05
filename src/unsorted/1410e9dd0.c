#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410e9dd0.h"
#include "unsorted/140031d50.h"
#include "unsorted/1400f3720.h"
#include "unsorted/14086c3a0.h"
#include "unsorted/141323bf0.h"
#include "unsorted/145289d30.h"
#include "unsorted/1454f5660.h"

int32_t sub_1410e9dd0(struct s_1454f5660_0 *a1, struct s_1410e9dd0_1 *a2)
{
    struct s_1410e9dd0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v18;
    void *v7, *v11, *v17;
    uint128_t v8, v12;

    v1 = (struct s_1410e9dd0_32 *)sub_145289d30((uint32_t)(int16_t)a2->f0x3c8_16);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint32_u *)(*(uint64_u *)&g_146cad4f8 + 104);
    v4 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)v1->f0x28_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & (v2 - 1);
        v11 = v7 + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != v3) goto continue_1410e9e7b;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return 0;
                }
                v17 = *(ptr_u *)(v1->f0x18_64 + ((uint64_t)*(uint32_u *)(v7 + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20) << 3));
                if (v17 == NULL) {
                    return 0;
                }
                return sub_1454f5660(a1, a2, v17);
            continue_1410e9e7b:
                v18 = (v14 - 1) & v14;
                v14 = v18;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return 0;
}
