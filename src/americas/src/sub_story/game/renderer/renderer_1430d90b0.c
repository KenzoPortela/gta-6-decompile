#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430d90b0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1430d90b0_0 *sub_1430d90b0(struct s_1430d90b0_0 *a1, struct s_1430d90b0_1 *a2)
{
    uint64_t v1, v2, v3, v5, v6;
    void *v4;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = a2->f0x0_64;
    if (!((((uint32_t)v2 != 0) | ((uint32_t)(v2 >> 32) == 0)) != 1)) {
        a1->f0x0_64 = v2;
        a2->f0x0_64 = 0;
    } else {
        v3 = (uint32_t)(v2 >> 32);
        a1->f0x0_32 = 0;
        a1->f0x8_64 = 0;
        v4 = (void *)sub_144d9c140(8, (v3 << 3) + (v3 << 5));
        a1->f0x8_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        a1->f0x0_32 = (uint32_t)(v2 >> 32);
        v5 = a2->f0x4_32;
        memcpy(v4, a2->f0x8_64, (v5 << 3) + (v5 << 5));
        v6 = a1->f0x8_64;
        a1->f0x0_64 = a2->f0x0_64;
        a2->f0x0_64 = 0;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return a1;
}
