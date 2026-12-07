#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141711b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd730.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"

struct s_141711b80_0 *sub_141711b80(struct s_141711b80_0 *a1, struct s_141711b80_1 *a2)
{
    uint32_t v1;
    void *v2, *v3, *v6;
    uint64_t v4, v5;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (void *)a2->f0x8_64;
    sub_1418d8b20(a1, v1);
    v3 = (void *)a1->f0x8_64;
    v4 = (uint64_t)v1 << 2;
    v5 = 0;
    do {
        v6 = v3 + v5;
        if (v6 != NULL) {
            *(uint32_u *)v6 = *(uint32_u *)(v2 + v5);
        }
        v5 = v5 + 4;
    } while (v4 != v5);
    a1->f0x4_32 = v1;
    return a1;
}
