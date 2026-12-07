#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145523dd0.h"
#include "americas/src/sub_story/game/scene/scene_14194d3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14297ede0.h"

int8_t sub_145523dd0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v10, v12;
    uint64_t v6, v7;
    void *v9;
    uint8_t v11;

    v1 = *(uint32_u *)&g_147bbaaa8;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1 & 0x3fffff;
    if (v2 == 0x3fffff) {
        return 0;
    }
    v3 = v1 - 1;
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = *(uint64_u *)&g_147bbaab0;
    v7 = ((v5 >> 16) ^ v5) & v3;
    v8 = *(uint32_u *)(v6 + (v7 << 2)) & 0x3fffff;
    if (v8 == 0x3fffff) {
        return 0;
    }
    v9 = (void *)(v6 + 4);
    v10 = v8;
    v11 = v3;
    do {
        v11 = v2 == v10;
        if (v2 == v10) {
            return v11;
        }
        v7 = v3 & (uint32_t)(((uint64_t)v9 + (v7 << 2) - v6) >> 2);
        v12 = *(uint32_u *)(v6 + (v7 << 2)) & 0x3fffff;
        v10 = v12;
    } while (v10 != 0x3fffff);
    return v11;
}
