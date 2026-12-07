#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbc3c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/audio/audio_1450c0820.h"

void sub_141dbc3c0(struct s_141dbc3c0_0 *a1)
{
    void *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4, v7, v8, v9;

    v1 = (void *)sub_144d9c140(4, 4);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 2;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                *(uint32_u *)v5 = 0x80000000;
                sub_1450c0820(v5, v6);
            }
            v5 = v5 + 4;
            v6 = v6 + 4;
            v7 = v7 - 4;
        } while (v7 != 0);
        for (;;) {
            sub_144e3af50(v3);
            v3 = v3 + 4;
            v8 = v4 - 4;
            if (v4 == 4) break;
            v4 = v8;
        }
    }
    v9 = a1->f0x8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 1;
    return;
}
