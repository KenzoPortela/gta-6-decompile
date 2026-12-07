#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420970c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414b0d60.h"
#include "americas/src/sub_story/game/scene/scene_141925170.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a930.h"

int32_t sub_1420970c0(void *a1)
{
    uint32_t v1, v3, v4, v5, v6, v7, v9, v10;
    void *v2, *v8;

    v1 = *(uint32_u *)&g_14a3b87e4;
    v2 = *(ptr_u *)a1;
    v3 = *(uint32_u *)&g_14a21b76c;
    v4 = v1 / v3 + 1;
    v5 = v1 % v3 == 0;
    v6 = v4 - v5;
    v7 = v6 < 6 ? v6 : 6;
    if (v4 != v5) {
        v8 = v2 + 0x3808;
        v9 = 0;
        do {
            sub_144e6a930(v8, v9, 7, 0);
            v10 = v9 + 1;
            v9 = v10;
        } while (v9 < v7);
    }
    return sub_144e6a4b0(v2 + 0x3808, 0xffffffff);
}
