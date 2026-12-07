#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1401ff220.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"

int32_t sub_1401ff220(uint32_t a1)
{
    uint32_t v1, v2, v6, v10, v11;
    uint64_t v3, v4;
    void *v5, *v9, *v12;
    uint8_t v7, v8;

    v1 = *(uint32_u *)&g_148fc3210;
    if (((a1 == 0) | (v1 == 0)) != 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_148fc3218;
    v4 = v2 & a1;
    v5 = (void *)(v3 + (v4 << 4));
    v6 = *(uint32_u *)v5;
    v7 = v6 != 0;
    v8 = v7;
    if (((v6 != a1) & v7) == 1) {
        v9 = (void *)(v3 + 16);
        for (;;) {
            v4 = (uint32_t)(((v4 << 4) + (uint64_t)v9 - v3) >> 4) & v2;
            v5 = (void *)(v3 + (v4 << 4));
            v10 = *(uint32_u *)v5;
            v8 = v10 != 0;
            if (v10 == 0) break;
            if (v10 == a1) break;
        }
    }
    if (v8 == 0) {
        return 0;
    }
    v11 = ((uint64_t)v5 - v3) >> 4;
    for (;;) {
        if (v1 == v11) break;
        v12 = (void *)(v3 + ((uint64_t)v11 << 4));
        if (*(uint32_u *)v12 == 0) goto continue_1401ff2c4;
        if (v11 == v1) break;
        return sub_144e7ac10(v12 + 8);
    continue_1401ff2c4:
        v11 = v11 + 1;
    }
    return 0;
}
