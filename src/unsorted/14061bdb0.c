#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14061bdb0.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/145258940.h"

uint64_t sub_14061bdb0(void *a1, void *a2)
{
    void *v1, *v4, *v10;
    uint32_t v2, v5, v8, v9, v12, v13, v14, v15, v17;
    uint8_t v3;
    uint64_t v6;
    uint128_t v7, v11, v16;
    uint64_t local_30;
    uint128_t local_28;

    v1 = a1 + 48;
    v2 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1));
    v3 = ~(uint8_t)v2;
    if ((v3 & 7) == 0) {
        local_28 = *(uint128_u *)(a1 + 8);
        v4 = (void *)sub_145258940(&local_28, &local_30);
        v5 = *(uint32_u *)&g_14a922c08;
        if (v5 == 0) {
            *(uint128_t *)a2 = 0;
            return (uint64_t)v4;
        }
        v6 = local_30;
        v4 = *(ptr_u *)&g_14a922c10;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = (uint32_t)v6 >> 7;
        for (;;) {
            v9 = v8 & (v5 - 1);
            v10 = v4 + (uint64_t)v9 * 272;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(v10 + 16 + (v14 << 4)) != v6) goto continue_14061be8e;
                    v15 = (v9 << 4) | v14;
                    if (v15 == -1) {
                        *(uint128_t *)a2 = 0;
                        return (uint64_t)v4;
                    }
                    v4 = *(ptr_u *)(v4 + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24);
                    if (v4 == NULL) {
                        *(uint128_t *)a2 = 0;
                        return (uint64_t)v4;
                    }
                    v16 = *(uint128_t *)(v4 + 48);
                    *(uint128_t *)a2 = v16;
                    return (uint64_t)v4;
                continue_14061be8e:
                    v17 = (v13 - 1) & v13;
                    v13 = v17;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
        *(uint128_t *)a2 = 0;
        return (uint64_t)v4;
    }
    v16 = *(uint128_t *)v1;
    v4 = (void *)(((uint64_t)v2 & 0xffffffffffffff00) | v3);
    *(uint128_t *)a2 = v16;
    return (uint64_t)v4;
}
