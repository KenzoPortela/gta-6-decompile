#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141642050.h"

void sub_141642050(void *a1, uint32_t a2, int32_t a3, int32_t a4)
{
    uint32_t v1, v3, v4, v8, v10;
    uint8_t v2;
    void *v5, *v7;
    int32_t v6, v9, v11;

    v1 = (uint32_t)a4 & 7;
    v2 = -(uint8_t)a3 & 0x1f;
    v3 = shl32(a2, v2);
    v4 = shl32(0xffffffff, v2);
    v5 = a1 + (a4 >> 3);
    v6 = 8 - v1;
    *(uint8_t *)v5 = lshr32(v3 >> 24, (uint8_t)v1) | (~lshr32(v4 >> 24, (uint8_t)v1) & *(uint8_t *)v5);
    v7 = v5 + 1;
    v8 = shl32(v4, (uint8_t)v6);
    v9 = v6;
    v10 = shl32(v3, (uint8_t)v6);
    while (v9 < a3) {
        v11 = v9 + 8;
        *(uint8_t *)v7 = (v10 >> 24) | ((~v8 >> 24) & *(uint8_t *)v7);
        v7 = v7 + 1;
        v8 = v8 << 8;
        v9 = v11;
        v10 = v10 << 8;
    }
    return;
}
