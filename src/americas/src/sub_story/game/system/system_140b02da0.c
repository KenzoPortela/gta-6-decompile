#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b02da0.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/control/control_1406f8640.h"

void *sub_140b02da0(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v8, v10, v11, v12;
    bool v2;
    void *v6, *v9;
    uint128_t v7;

    if (a1 == 0) {
        v1 = 0xffffffff;
        v2 = v1 == -1;
        return *(ptr_u *)sub_140b02e70(v2 ? 0 : (v2 ? 0 : ((v1 & 0xf) << 5) + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 528) + 16) + 8);
    }
    v3 = a1 - 1;
    v4 = 0x97aece;
    for (;;) {
        v5 = v4 & v3;
        v6 = a2 + (uint64_t)v5 * 528;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, u128(0x4949494949494949, 0x4949494949494949)));
        if (v8 != 0) {
            v9 = v6 + 16;
            v10 = (uint16_t)v8;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v9 + (v11 << 5)) == 0x655615b7) {
                    v1 = v11 | (v5 << 4);
                    v2 = v1 == -1;
                    return *(ptr_u *)sub_140b02e70(v2 ? 0 : (v2 ? 0 : ((v1 & 0xf) << 5) + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 528) + 16) + 8);
                }
                v12 = (v10 - 1) & v10;
                v10 = v12;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            v1 = 0xffffffff;
            break;
        }
        v4 = v5 + 1;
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
