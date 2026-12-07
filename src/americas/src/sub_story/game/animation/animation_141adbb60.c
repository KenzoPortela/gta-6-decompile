#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141adbb60.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/frontend/frontend_141296c40.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/scene/scene_141adbc10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141adbb60(void)
{
    uint32_t v1, v7;
    void *v2, *v6, *v8;
    uint64_t v3, v4, v9;
    struct s_141adbc10_0 *v5;

    v1 = *(uint32_u *)&g_147bc477c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147bc4780;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + v4);
            if (v5 != NULL) {
                sub_141adbc10(v5);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = *(ptr_u *)&g_147bc4790;
    v7 = *(uint32_u *)&g_147bc478c;
    if (v7 != 0) {
        v8 = v6 + 8;
        v9 = ((uint64_t)v7 << 2) + ((uint64_t)v7 << 3);
        do {
            sub_14131d9d0(v8);
            v8 = v8 + 12;
            v9 = v9 - 12;
        } while (v9 != 0);
        v6 = *(ptr_u *)&g_147bc4790;
    }
    *(uint32_u *)&g_147bc478c = 0;
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_147bc4790 = 0;
    *(uint32_u *)&g_147bc4788 = 0;
    return;
}
