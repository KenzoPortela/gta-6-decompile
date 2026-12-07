#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df3690.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"

int32_t sub_141df3690(void)
{
    uint16_t v1;
    void *v2, *v4, *v8;
    uint64_t v3, v5, v6, v7;
    uint32_t v9;

    v1 = *(uint16_u *)&g_1499a3ca0;
    if (*(uint8_t *)&g_1499a3c90 == 0) {
        if (v1 == 0) {
            return 0xffffffff;
        }
        v2 = *(ptr_u *)&g_1499a3c98;
        v3 = 0;
        for (;;) {
            if (__builtin_expect(!!(*(uint32_u *)v2 == 0xa6bf082d), 0)) {
                return v3;
            }
            v3 = v3 + 1;
            if (v1 == v3) {
                return 0xffffffff;
            }
            v2 = v2 + 16;
        }
    }
    if (v1 == 0) {
        return 0xffffffff;
    }
    v4 = *(ptr_u *)&g_1499a3c98;
    v5 = v1;
    v6 = (uint64_t)v4;
    do {
        v7 = v5 >> 1;
        v8 = (void *)(v6 + (v7 << 4));
        v9 = *(uint32_u *)v8;
        v5 = v9 > 0xa6bf082c ? v7 : ~v7 + v5;
        v6 = v9 < 0xa6bf082d ? (uint64_t)v8 + 16 : v6;
    } while ((int64_t)v5 > 0);
    if (v6 == ((uint32_t)v1 << 4) + (uint64_t)v4 || *(uint32_u *)v6 != 0xa6bf082d) {
        return 0xffffffff;
    }
    v3 = (v6 - (uint64_t)v4) >> 4;
    return v3;
}
