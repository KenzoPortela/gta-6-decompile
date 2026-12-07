#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14405a390.h"
#include "americas/src/sub_story/game/network/network_141df6d80.h"
#include "americas/src/sub_story/game/system/system_14404ec50.h"

void *sub_14405a390(uint64_t a1)
{
    uint16_t v1;
    uint64_t v2, v4, v5, v6, v8;
    void *v3, *v7;

    v1 = *(uint16_u *)&g_1499a5068;
    if (v1 == 0) {
        v2 = 0;
        return (void *)(v2 != 0 ? v2 : (uint64_t)&g_1499a5020);
    }
    v3 = *(ptr_u *)&g_1499a5060;
    v4 = v1;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + (v6 << 6));
        v8 = *(uint64_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = v8 < a1 ? (uint64_t)v7 + 64 : v5;
    } while ((int64_t)v4 > 0);
    if (v5 != (uint64_t)v3 + ((uint32_t)v1 << 6) && *(uint64_u *)v5 == a1) {
        v2 = v5 + 8;
        return (void *)(v2 != 0 ? v2 : (uint64_t)&g_1499a5020);
    }
    v2 = 0;
    return (void *)(v2 != 0 ? v2 : (uint64_t)&g_1499a5020);
}

void *sub_14405a410(uint64_t a1)
{
    uint64_t v1;

    v1 = sub_14405a390(a1) + 52;
    return (void *)(*(uint32_u *)v1 != 0 ? v1 : 0);
}
