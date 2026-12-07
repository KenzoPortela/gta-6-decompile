#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f7dc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6540.h"

void *sub_141f7dc40(uint32_t a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v7;
    uint32_t v3, v8;
    uint64_t v4, v5, v6;
    uint32_t local_c;

    sub_1413e6780(&local_c, a1, a2);
    v1 = *(uint16_u *)&g_1476138d0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1476138c8;
    v3 = local_c;
    v4 = v1;
    v5 = (uint64_t)v2;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + ((v6 + (v4 & 0xfffffffffffffffe)) << 3));
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v3 ? v6 : ~v6 + v4;
        v5 = v8 < v3 ? (uint64_t)v7 + 24 : v5;
    } while ((int64_t)v4 > 0);
    if (v5 != (uint64_t)v2 + (uint64_t)v1 * 24 && *(uint32_u *)v5 == v3) {
        return (void *)(v5 + 8);
    }
    return NULL;
}
