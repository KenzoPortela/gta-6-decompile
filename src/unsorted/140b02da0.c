#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b02da0.h"
#include "unsorted/1404e81d0.h"
#include "unsorted/1406f8640.h"

void *sub_140b02da0(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v4, v7, v8, v9, v10;
    bool v2;
    void *v5;
    uint128_t v6;

    if (a1 == 0) {
        v1 = 0xffffffff;
        v2 = v1 == -1;
        return *(ptr_u *)sub_140b02e70(v2 ? 0 : (v2 ? 0 : ((v1 & 0xf) << 5) + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 528) + 16) + 8);
    }
    v3 = 0x97aece;
    for (;;) {
        v4 = v3 & (a1 - 1);
        v5 = a2 + (uint64_t)v4 * 528;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, u128(0x4949494949494949, 0x4949494949494949)));
        if (v7 != 0) {
            v8 = (uint16_t)v7;
            do {
                v9 = ctz32(v8);
                if (*(uint32_u *)(v5 + 16 + (v9 << 5)) == 0x655615b7) {
                    v1 = v9 | (v4 << 4);
                    v2 = v1 == -1;
                    return *(ptr_u *)sub_140b02e70(v2 ? 0 : (v2 ? 0 : ((v1 & 0xf) << 5) + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 528) + 16) + 8);
                }
                v10 = (v8 - 1) & v8;
                v8 = v10;
            } while (v8 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) {
            v1 = 0xffffffff;
            break;
        }
        v3 = v4 + 1;
    }
    v2 = v1 == -1;
    return *(ptr_u *)sub_140b02e70(v2 ? 0 : (v2 ? 0 : ((v1 & 0xf) << 5) + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 528) + 16) + 8);
}

void *sub_140b02e70(struct s_140b02e70_0 *a1)
{
    uint64_t v1;

    v1 = sub_140b02ea0(a1->f0x8_16, a1->f0x10_32);
    return (void *)(((uint64_t)(uint32_t)v1 << 3) + a1->f0x0_64);
}

int32_t sub_140b02ea0(uint16_t a1, uint32_t a2)
{
    int32_t v1;
    uint32_t v2;

    v1 = a2 - 1;
    if (v1 > -1) {
        v2 = v1;
    } else {
        v2 = v1 + (uint32_t)sub_1404e8550(a1);
    }
    return v2;
}
