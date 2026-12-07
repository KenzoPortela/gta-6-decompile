#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d1a50.h"
#include "americas/src/sub_story/game/network/network_140005030.h"

void *sub_1453d1a50(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;
    int32_t v4;

    v1 = a1;
    v2 = a1 + 1;
    v3 = a2 + ((v1 << 6) + (v1 << 2));
    for (;;) {
        v4 = v2 - 1;
        if (v4 < 1) {
            v3 = NULL;
            break;
        }
        v3 = v3 - 68;
        if ((uint32_t)sub_1453d1aa0(*(uint32_u *)v3) == a3) break;
        v2 = v4;
    }
    return v3;
}

int32_t sub_1453d1aa0(int32_t a1)
{
    uint16_t v1;
    struct s_1453d1aa0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    int32_t v7;
    uint32_t v8;

    v1 = *(uint16_u *)&g_14929bb70;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14929bb68;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 3);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_1453d1aa0_32 *)(v7 < a1 ? (uint64_t)v6 + 8 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + ((uint64_t)v1 << 3) || v4->f0x0_32 != (uint32_t)a1) {
        v8 = 0;
    } else {
        v8 = v4->f0x4_32;
    }
    return v8;
}
