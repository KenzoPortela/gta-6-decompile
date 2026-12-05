#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404ffe10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003b530.h"
#include "unsorted/1404fff40.h"

uint64_t sub_1404ffe10(uint32_t a1, uint32_t a2)
{
    struct s_1404ffe10_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v14;
    void *v3, *v7;
    uint128_t v4, v8;
    uint64_t v13;

    if ((~a1 & 0x3fffff) == 0) {
        return 0;
    }
    v1 = (struct s_1404ffe10_32 *)sub_1404ffef0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = v3 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            for (;;) {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (v11 << 4)) == a2) {
                    v12 = (v6 << 4) | v11;
                    if (v12 == -1) {
                        return 0;
                    }
                    v13 = *(uint64_u *)(v3 + (uint64_t)(v12 >> 4) * 272 + ((v11 & 0xf) << 4) + 24);
                    if (v13 != 0) {
                        return v13;
                    }
                    return 0;
                }
                v14 = (v10 - 1) & v10;
                if (v14 == 0) break;
                v10 = v14;
            }
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

void *sub_1404ffef0(uint32_t a1)
{
    uint64_t v1;
    void *v2;

    if ((uint8_t)sub_1404fff40(&g_14ab44380, a1) != 0) {
        v1 = sub_14003b530(&g_14ab44380, a1);
        if (v1 != 0) {
            v2 = *(ptr_u *)v1;
            if (v2 != NULL) {
                return *(ptr_u *)v2;
            }
        }
    }
    return NULL;
}
