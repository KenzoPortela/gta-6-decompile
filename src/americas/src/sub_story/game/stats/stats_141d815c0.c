#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d815c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/renderer/renderer_143c47280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_141d815c0(void)
{
    void *v1;
    uint32_t v2, v6, v7;
    uint64_t v3, v4, v5, v8;

    v1 = *(ptr_u *)&g_149df79c8;
    v2 = *(uint32_u *)&g_149df79c4;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            if (*(uint64_u *)(v1 + v4) == (uint64_t)sub_143c47720) {
                return (uint64_t)v2;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    if (v2 != *(uint32_u *)&g_149df79c0) {
        v5 = v2;
    } else {
        v6 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
        v7 = *(uint32_u *)&g_149df79c4;
        if (v7 != 0) {
            memcpy(v1, *(uint64_u *)&g_149df79c8, (uint64_t)v7 << 3);
        }
        v8 = *(uint64_u *)&g_149df79c8;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        *(ptr_u *)&g_149df79c8 = v1;
        *(uint32_u *)&g_149df79c0 = v6;
        v5 = *(uint32_u *)&g_149df79c4;
    }
    *(uint32_u *)&g_149df79c4 = (uint32_t)v5 + 1;
    *(ptr_u *)(v1 + (v5 << 3)) = (void *)sub_143c47720;
    return v5;
}
