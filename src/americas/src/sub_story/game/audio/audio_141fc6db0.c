#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fc6db0.h"
#include "americas/src/sub_story/game/peds/peds_1404b6850.h"
#include "americas/src/sub_story/game/scene/scene_1406382f0.h"
#include "americas/src/sub_story/game/scene/scene_140638300.h"

int8_t sub_141fc6db0(struct s_141fc6db0_0 *a1)
{
    uint64_t v1, v5;
    uint8_t v2, v6;
    uint32_t v3;
    void *v4;

    v1 = sub_1406382f0(a1->f0x15f0_8);
    if ((uint8_t)v1 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140638300)(a1,   &v1);
    }
    v2 = atomic_xchg8((uint64_t)&a1->f0x15e9_8, 1);
    if (v2 == 1) {
        return v2;
    }
    v3 = a1->f0x44_32;
    if (v3 != 0) {
        v4 = (void *)a1 + 72;
        v5 = (uint64_t)v3 << 5;
        do {
            VCALL(v4, 0)(v4, 0);
            v4 = v4 + 32;
            v5 = v5 - 32;
        } while (v5 != 0);
    }
    a1->f0x44_32 = 0;
    a1->f0x40_32 = 150;
    v6 = atomic_xchg8((uint64_t)&a1->f0x15e9_8, 0);
    return v6;
}
