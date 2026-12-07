#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ecee20.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140f0ba30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458a7800.h"

void sub_145ecee20(struct s_145ecee20_0 *a1, uint32_t a2)
{
    struct s_140f0ba30_0 *v1, *v3, *v4;
    uint32_t v2;
    uint64_t v5, v6, v7;

    v1 = (struct s_140f0ba30_0 *)sub_144d9c140(4, (uint64_t)a2 << 3);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v1;
        v4 = (struct s_140f0ba30_0 *)a1->f0x8_64;
        v5 = (uint64_t)v2 << 3;
        for (;;) {
            if (v3 != NULL) {
                sub_140f0ba30(v3, v4);
            }
            v4 = (void *)v4 + 8;
            v3 = (void *)v3 + 8;
            v6 = v5 - 8;
            if (v5 == 8) break;
            v5 = v6;
        }
    }
    v7 = a1->f0x8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
