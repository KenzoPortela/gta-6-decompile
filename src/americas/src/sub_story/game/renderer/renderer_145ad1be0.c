#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad1be0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_1419d5110.h"
#include "americas/src/sub_story/game/audio/audio_141d2ddc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ad1be0(struct s_145ad1be0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v8;
    uint32_t v2;
    void *v6, *v7;
    uint64_t local_48;

    v1 = sub_144d9c140(8, (uint64_t)a2 * 1920);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = a1->f0x8_64;
        v4 = (uint64_t)v2 * 1920;
        local_48 = v3;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                v7 = (void *)(v3 + v5);
                sub_1419d8f30(v6, v7);
                sub_1419d8f30(v6 + 384, v7 + 384);
                sub_1419d8f30(v6 + 768, v7 + 768);
                sub_1419d8f30(v6 + 1152, v7 + 1152);
                sub_1419d8f30(v6 + 1536, v7 + 1536);
            }
            v5 = v5 + 1920;
        } while (v4 != v5);
    }
    v8 = a1->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
