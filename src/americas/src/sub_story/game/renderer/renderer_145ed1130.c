#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed1130.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_14190d670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ed1130(struct s_145ed1130_0 *a1, struct s_145ed1130_1 *a2, void *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a1->f0x84_32 = 0;
    v1 = a1->f0x88_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x88_64 = 0;
    a1->f0x80_32 = 0;
    if ((void *)&a1->f0x80_32 != a2) {
        a1->f0x84_32 = 0;
        v2 = a2->f0x4_32;
        if (v2 != 0) {
            v3 = (void *)a2->f0x8_64;
            v4 = (uint64_t)v2 << 3;
            sub_14190d670((void *)a1 + 128, v2);
            memcpy(a1->f0x88_64, v3, v4);
            a1->f0x84_32 = v2;
        }
    }
    a1->f0x90_32 = *(uint32_u *)a3;
    return;
}
