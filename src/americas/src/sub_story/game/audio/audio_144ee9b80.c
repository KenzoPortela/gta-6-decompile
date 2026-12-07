#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ee9b80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14016bda0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144ee9b80(struct s_144ee9b80_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v6;
    uint64_t v3, v4;

    if (a1->f0x51_8 == 1) {
        sub_140004b40((void *)a1 + 16);
    }
    memset(a1->f0x0_64, 0, a1->f0x8_32);
    v1 = a1->f0x34_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x38_64;
        v3 = (uint64_t)v1 << 4;
        v4 = 0;
        for (;;) {
            v5 = v2 + v4;
            v6 = v5 + 12;
            *(uint32_u *)v5 = *(uint32_u *)v6;
            *(uint32_u *)(v5 + 4) = *(uint32_u *)v6;
            *(uint32_u *)(v5 + 8) = 0;
            v4 = v4 + 16;
            if (v3 == v4) break;
        }
    } else {
        v3 = v1;
    }
    if (a1->f0x51_8 != 0) {
        return sub_144d9dab0((void *)a1 + 16);
    }
    return v3;
}
