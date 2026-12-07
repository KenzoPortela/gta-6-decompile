#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14374ecb0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff220.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/animation/animation_1411030c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_14374ecb0(void)
{
    uint32_t v1, v3, v5, v7, v9, v11;
    void *v2, *v4, *v8, *v10;
    uint64_t v6, v12;

    v1 = *(uint32_u *)&g_148fc3214;
    v2 = (void *)(*(uint64_u *)&g_148fc3218 + 8);
    v3 = v1;
    while (v3 != 0) {
        v4 = v2 - 8;
        if (*(uint32_u *)v4 != 0) {
            *(uint32_u *)v4 = 0;
            sub_144fefc30(v2);
            v5 = *(uint32_u *)&g_148fc3214 - 1;
            *(uint32_u *)&g_148fc3214 = v5;
            v3 = v5;
        }
        v2 = v2 + 16;
    }
    if (*(uint32_u *)&g_148fc3210 != 0) {
        v6 = *(uint64_u *)&g_148fc3218;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        *(uint64_u *)&g_148fc3218 = 0;
        *(uint32_u *)&g_148fc3210 = 0;
    }
    v7 = *(uint32_u *)&g_148fc3234;
    v8 = (void *)(*(uint64_u *)&g_148fc3238 + 8);
    v9 = v7;
    while (v9 != 0) {
        v10 = v8 - 8;
        if (*(uint64_u *)v10 != 0) {
            *(uint64_u *)v10 = 0;
            sub_144e3af50(v8);
            v11 = *(uint32_u *)&g_148fc3234 - 1;
            *(uint32_u *)&g_148fc3234 = v11;
            v9 = v11;
        }
        v8 = v8 + 16;
    }
    if (*(uint32_u *)&g_148fc3230 != 0) {
        v12 = *(uint64_u *)&g_148fc3238;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        *(uint64_u *)&g_148fc3238 = 0;
        *(uint32_u *)&g_148fc3230 = 0;
    }
    return;
}
