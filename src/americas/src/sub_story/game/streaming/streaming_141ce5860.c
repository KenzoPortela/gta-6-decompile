#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141ce5860.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/network/network_14184eec0.h"

void sub_141ce5860(void *a1, uint16_t a2, uint32_t a3)
{
    uint32_t v1, v5, v10;
    uint64_t v2, v3, v4, v6;
    void *v7;
    uint8_t v8, v9;

    v1 = (uint32_t)sub_141ce5920(a3);
    v2 = v1 != -1 ? (uint64_t)(v1 >> 4) * 400 + *(uint64_u *)&g_149165aa8 + (uint64_t)(v1 & 0xf) * 24 + 16 : 0;
    if (v1 == -1) {
        return;
    }
    if (a2 == 0) {
        return;
    }
    v3 = (uint32_t)a2 << 2;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(a1 + v4);
        if (v5 >> 1 > 0x7ffffffe) goto continue_b7;
        v6 = *(uint64_u *)(v2 + 8) + (uint64_t)v5 * 48;
        v7 = (void *)(v6 + 20);
        v8 = *(uint8_t *)v7;
        if ((uint32_t)((uint64_t)v8 - 3) > 1) {
            if (v8 != 1) goto continue_b7;
            sub_1406b9940(v6 + 40);
            v9 = 0;
        } else {
            v10 = *(uint32_u *)&g_14a9437ac;
            *(uint32_u *)(v6 + 24) = v10;
            v9 = 5;
        }
        *(uint8_t *)v7 = v9;
    continue_b7:
        v4 = v4 + 4;
    } while (v3 != v4);
    return;
}

int32_t sub_141ce5920(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v17;
    void *v6, *v10, *v13;
    uint128_t v7, v11;

    v1 = *(uint32_u *)&g_149165aa0;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_149165aa8;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = v6 + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v13 + (uint64_t)v15 * 24) == a1) {
                    return v15 | (v9 << 4);
                }
                v16 = (v14 - 1) & v14;
                v14 = v16;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v17 = 0xffffffff;
            break;
        }
        v8 = v9 + 1;
    }
    return v17;
}
