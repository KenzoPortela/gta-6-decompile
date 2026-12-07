#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f7f40.h"
#include "americas/src/sub_story/game/audio/audio_1411b9ff0.h"

int16_t sub_1458f7f40(struct s_1458f7f40_0 *a1)
{
    uint16_t v1, v2, v3;
    bool v4;

    for (;;) {
        v1 = a1->f0x1628_16;
        if (v1 == 0) {
            v2 = v1;
            break;
        }
        v3 = atomic_cas16((uint64_t)&a1->f0x1628_16, v1, (uint16_t)(v1 - 1));
        v4 = v1 == v3;
        if (v1 == v3) {
            v2 = v4 ? (uint64_t)v1 : (uint64_t)v3;
            break;
        }
    }
    return v2;
}
