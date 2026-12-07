#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1450a0aa0.h"
#include "americas/src/sub_story/game/stats/stats_140d9c530.h"

uint64_t sub_1450a0aa0(void)
{
    return sub_1450a0b60();
}

int8_t sub_1450a0ab0(void *a1, int32_t a2, void *a3, void *a4)
{
    uint64_t v1;
    uint8_t local_38[32];

    *(uint64_u *)local_38 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_38[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_38[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_38[24] = 0xff7fffffff7fffff;
    v1 = sub_1450a0b10(a1, (uint32_t)a2, local_38);
    if ((uint8_t)v1 != 0) {
        *(uint128_t *)a3 = *(uint128_t *)local_38;
        *(uint128_t *)a4 = *(uint128_t *)&local_38[16];
    }
    return v1;
}

int8_t sub_1450a0b10(void *a1, int32_t a2, void *a3)
{
    void *v1, *v2, *v3;
    uint8_t v4;

    v1 = a1 + ((int64_t)a2 << 5);
    v2 = v1 + 176;
    v3 = v1 + 192;
    v4 = (uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v2, *(uint128_u *)v3)) & 7;
    if (v4 == 7) {
        *(uint128_t *)a3 = *(uint128_t *)v2;
        *(uint128_t *)(a3 + 16) = *(uint128_t *)v3;
    }
    return v4 == 7;
}

uint64_t sub_1450a0b60(void)
{
    void *v1, *v5, *v7;
    uint32_t v2, v3, v4, v6, v8, v9, v10;

    v1 = *(ptr_u *)&g_14ab83cc0;
    v2 = *(uint32_u *)&g_14ab83cb8 - 1;
    v3 = 0x401b2c;
    for (;;) {
        v4 = v3 & v2;
        v5 = v1 + (uint64_t)v4 * 272;
        v6 = movemask8x16(v_eq8x16(*(uint128_u *)v5, u128(0x4444444444444444, 0x4444444444444444)));
        if (v6 == 0) goto continue_1450a0bbd;
        v7 = v5 + 16;
        v8 = (uint16_t)v6;
        do {
            v9 = ctz32(v8);
            if (*(uint32_u *)(v7 + (v9 << 4)) == 0x200d9644) {
                return *(uint64_u *)(v1 + (uint64_t)(((v4 << 4) | v9) >> 4) * 272 + ((v9 & 0xf) << 4) + 24);
            }
            v10 = (v8 - 1) & v8;
            v8 = v10;
        } while (v8 != 0);
    continue_1450a0bbd:
        v3 = v4 + 1;
    }
}
