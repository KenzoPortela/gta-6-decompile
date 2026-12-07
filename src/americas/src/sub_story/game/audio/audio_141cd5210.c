#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cd5210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"

int32_t sub_141cd5210(uint64_t a1)
{
    uint32_t v1, v5;
    void *v2, *v4, *v6;
    uint64_t v3, v7;

    v1 = *(uint32_u *)&g_14ab45ed4;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14ab45ed8;
        v3 = 0;
        do {
            v4 = v2 + (v3 << 3);
            if (*(uint32_u *)v4 == (uint32_t)a1) {
                a1 = *(uint32_u *)(v4 + 4);
            }
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    v5 = *(uint32_u *)&g_14ab45e80;
    if (v5 == 0) {
        return 0xffffffff;
    }
    v6 = *(ptr_u *)&g_14ab45eb8;
    v7 = 0;
    while (*(uint32_u *)v6 != (uint32_t)a1) {
        v7 = v7 + 1;
        if (v5 == v7) {
            return 0xffffffff;
        }
        v6 = v6 + 56;
    }
    return v7;
}
