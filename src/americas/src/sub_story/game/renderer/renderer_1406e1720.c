#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e1720.h"
#include "americas/src/sub_story/game/scene/scene_145383ce0.h"

int8_t sub_1406e1720(int8_t a1, void *a2)
{
    void *v1;
    uint64_t v2, v4, v5;
    uint32_t v3;
    uint8_t v6;
    uint32_t local_14;

    v1 = (void *)g_14856e550 + (int64_t)a1 * 48;
    if (*(uint8_t *)v1 != 1) {
        return 0;
    }
    v2 = sub_145383ce0(v1, &local_14, a2 + 16, a2 + 32, a2 + 48, a2 + 56, a2 + 64);
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    v3 = local_14;
    if (v3 != 2) {
        if (v3 != 1) {
            v4 = (uint64_t)1 << (a1 & 0x3f);
            v5 = atomic_or64((uint64_t)&g_146b15f80, v4);
            return 1;
        }
        v6 = 0;
    } else {
        v6 = 1;
    }
    *(uint8_t *)a2 = v6;
    v4 = (uint64_t)1 << (a1 & 0x3f);
    v5 = atomic_or64((uint64_t)&g_146b15f80, v4);
    return 1;
}
