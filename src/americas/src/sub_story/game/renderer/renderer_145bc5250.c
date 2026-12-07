#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc5250.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/renderer/renderer_143345b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145bc5250(struct s_145bc5250_0 *a1, void *a2)
{
    void *v1, *v3, *v4, *v6;
    uint64_t v2;
    uint32_t v5;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    v3 = v1 + (v2 << 3);
    if ((uint64_t)a2 + 8 != (uint64_t)v3) {
        for (;;) {
            v4 = a2 + 8;
            sub_143345b80(a2, v4);
            if ((uint64_t)a2 + 16 != (uint64_t)v3) {
                a2 = v4;
            } else {
                break;
            }
        }
        v2 = a1->f0x4_32;
        v1 = (void *)a1->f0x8_64;
    }
    v5 = (uint32_t)v2 - 1;
    a1->f0x4_32 = v5;
    v6 = *(ptr_u *)(v1 + ((uint64_t)v5 << 3));
    if (v6 != NULL) {
        sub_140d95680(v6 + 16);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 48);
    }
    return;
}
