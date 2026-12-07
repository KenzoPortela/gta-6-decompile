#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80690.h"

uint64_t sub_140c80690(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    if (a1 == 0) {
        return *(uint64_u *)&g_14929bb78;
    }
    v1 = *(uint16_u *)&g_14929bb40;
    if (v1 == 0) {
        return *(uint64_u *)&g_14929bb78;
    }
    v2 = *(ptr_u *)&g_14929bb38;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + (v5 << 5));
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = v7 < a1 ? (uint64_t)v6 + 32 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + ((uint32_t)v1 << 5) && *(uint32_u *)v4 == a1) {
        return v4 + 8;
    }
    return *(uint64_u *)&g_14929bb78;
}
