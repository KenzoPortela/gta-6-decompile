#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdf30.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dae0.h"
#include "americas/src/sub_story/game/system/system_140f9ffa0.h"
#include "americas/src/sub_story/game/system/system_142471420.h"

void *sub_1456bdf30(uint32_t a1, uint8_t a2)
{
    uint64_t v1, v4, v7, v9, v10;
    void *v2;
    uint32_t v3, v5, v8, v11, v12;
    bool v6;

    v1 = (uint32_t)a2 << 4;
    v2 = *(ptr_u *)(g_1475b31e0 + v1);
    v3 = *(uint32_u *)(g_1475b31d8 + v1);
    v4 = sub_14041dae0(v3, v2, a1);
    if (v4 != 0) {
        v5 = (v4 - (uint64_t)v2) >> 4;
        for (;;) {
            v6 = v3 == v5;
            if (v6) break;
            v7 = v5;
            if (*(uint32_u *)(v2 + (v7 << 4)) != 0) {
                if (v6) break;
                return (void *)(*(uint64_u *)(v2 + (v7 << 4) + 8) + 8);
            }
            v5 = v5 + 1;
        }
    }
    v8 = *(uint32_u *)(g_1475b3218 + v1);
    v2 = *(ptr_u *)(g_1475b3220 + v1);
    v9 = sub_14041dae0(v8, v2, a1);
    if (v9 == 0) {
        return NULL;
    }
    v10 = v9 - (uint64_t)v2;
    v11 = v10 >> 4;
    if (v8 == (uint32_t)(v10 >> 4)) {
        return NULL;
    }
    for (;;) {
        v7 = v11;
        if (*(uint32_u *)(v2 + (v7 << 4)) != 0) break;
        v12 = v11 + 1;
        if (v8 == v12) {
            return NULL;
        }
        v11 = v12;
    }
    if (v11 != v8) {
        return (void *)(*(uint64_u *)(v2 + (v7 << 4) + 8) + 8);
    }
    return NULL;
}
