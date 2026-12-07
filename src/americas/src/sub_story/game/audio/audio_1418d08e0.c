#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418d08e0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1411870f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_1418d08e0(struct s_1418d08e0_0 *a1, struct s_144e6e530_1 *a2, uint64_t a3)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    if (__builtin_expect(!!((uint8_t)sub_1411870f0(a1->f0x0_64, a2) == 0), 1)) {
        return;
    }
    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(v2 + v4);
            VCALL(v5, 5)(v5, a2, a3);
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    return;
}
