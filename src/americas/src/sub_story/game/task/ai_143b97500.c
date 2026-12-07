#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143b97500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80690.h"

uint64_t sub_143b97500(uint32_t a1)
{
    return sub_143b97620(a1);
}

uint64_t sub_143b97510(uint32_t a1)
{
    return sub_143b975a0(a1);
}

uint64_t sub_143b97520(uint32_t a1)
{
    return sub_143b97530(a1);
}

uint64_t sub_143b97530(uint32_t a1)
{
    struct s_143b97530_32 *v1;
    uint16_t v2;
    void *v3, *v5, *v7;
    uint64_t v4;
    int64_t v6;

    if (a1 == 0) {
        v1 = *(ptr_u *)&g_14929bb78;
        if (v1 == NULL) {
            return 0;
        }
        return v1->f0x10_64;
    }
    v2 = *(uint16_u *)&g_14929bb28;
    if (v2 == 0) {
        v1 = *(ptr_u *)&g_14929bb78;
        if (v1 == NULL) {
            return 0;
        }
        return v1->f0x10_64;
    }
    v3 = *(ptr_u *)&g_14929bb20;
    v4 = v2;
    v5 = v3;
    v6 = v2;
    do {
        v4 = v4 >> 1;
        v7 = v5 + v4 * 56;
        if (*(uint32_u *)v7 < a1) {
            v4 = ~v4 + v6;
            v5 = v7 + 56;
        }
        v6 = v4;
    } while (v6 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + (uint64_t)v2 * 56 && *(uint32_u *)v5 == a1) {
        return (uint64_t)v5 + 8;
    }
    v1 = *(ptr_u *)&g_14929bb78;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x10_64;
}

uint64_t sub_143b975a0(uint32_t a1)
{
    struct s_143b975a0_32 *v1;
    uint16_t v2;
    void *v3, *v5, *v7;
    uint64_t v4;
    int64_t v6;

    if (a1 == 0) {
        v1 = *(ptr_u *)&g_14929bb78;
        if (v1 == NULL) {
            return 0;
        }
        return v1->f0x8_64;
    }
    v2 = *(uint16_u *)&g_14929bb10;
    if (v2 == 0) {
        v1 = *(ptr_u *)&g_14929bb78;
        if (v1 == NULL) {
            return 0;
        }
        return v1->f0x8_64;
    }
    v3 = *(ptr_u *)&g_14929bb08;
    v4 = v2;
    v5 = v3;
    v6 = v2;
    do {
        v4 = v4 >> 1;
        v7 = v5 + v4 * 144;
        if (*(uint32_u *)v7 < a1) {
            v4 = ~v4 + v6;
            v5 = v7 + 144;
        }
        v6 = v4;
    } while (v6 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)((uint64_t)v2 * 9) << 4) && *(uint32_u *)v5 == a1) {
        return (uint64_t)v5 + 8;
    }
    v1 = *(ptr_u *)&g_14929bb78;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x8_64;
}

uint64_t sub_143b97620(uint32_t a1)
{
    void *v1, *v3, *v5, *v7;
    uint16_t v2;
    uint64_t v4;
    int64_t v6;

    if (a1 == 0) {
        v1 = *(ptr_u *)&g_14929bb78;
        if (v1 == NULL) {
            return 0;
        }
        return *(uint64_u *)v1;
    }
    v2 = *(uint16_u *)&g_14929baf8;
    if (v2 == 0) {
        v1 = *(ptr_u *)&g_14929bb78;
        if (v1 == NULL) {
            return 0;
        }
        return *(uint64_u *)v1;
    }
    v3 = *(ptr_u *)&g_14929baf0;
    v4 = v2;
    v5 = v3;
    v6 = v2;
    do {
        v4 = v4 >> 1;
        v7 = v5 + v4 * 160;
        if (*(uint32_u *)v7 < a1) {
            v4 = ~v4 + v6;
            v5 = v7 + 160;
        }
        v6 = v4;
    } while (v6 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)((uint64_t)v2 * 5) << 5) && *(uint32_u *)v5 == a1) {
        return (uint64_t)v5 + 8;
    }
    v1 = *(ptr_u *)&g_14929bb78;
    if (v1 == NULL) {
        return 0;
    }
    return *(uint64_u *)v1;
}
