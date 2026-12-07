#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3ec0.h"
#include "americas/src/sub_story/game/audio/audio_14004bd60.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/frontend/frontend_141616af0.h"

int32_t sub_1423d3ec0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint32_t v3;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = (uint64_t)a1 << 4;
    v2 = 0;
    v3 = 0;
    while (*(uint32_u *)(a2 + v2 + 12) != a3) {
        v2 = v2 + 16;
        if (v1 == v2) {
            return 0xffffffff;
        }
        v3 = v3 + 1;
    }
    return v3;
}

void sub_1423d3ef0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v4, v5, v6, v10;
    uint32_t v2, v8;
    void *v3, *v7, *v9;

    if (((a2 == -1) | (a1 == -1)) != 0) {
        return;
    }
    v1 = *(uint64_u *)&g_147528990 + (uint64_t)a1 * 48;
    v2 = *(uint32_u *)(v1 + 28);
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)(v1 + 32);
    v4 = (uint64_t)v2 << 2;
    v5 = *(uint64_u *)&g_1475289a0 + ((uint64_t)a2 << 5) + 8;
    v6 = 0;
    v7 = *(ptr_u *)&g_1475289b0;
    do {
        v8 = *(uint32_u *)(v3 + v6);
        v9 = v7 + (uint64_t)v8 * 24;
        if (*(uint32_u *)v9 == a2) {
            v10 = *(uint64_u *)v5 + ((uint64_t)*(uint32_u *)(v9 + 4) << 6);
            sub_141616af0(v8, (uint32_t)sub_1423d3ec0(*(uint32_u *)(v10 + 4), *(uint64_u *)(v10 + 8), a3));
            v7 = *(ptr_u *)&g_1475289b0;
        }
        v6 = v6 + 4;
    } while (v4 != v6);
    return;
}
