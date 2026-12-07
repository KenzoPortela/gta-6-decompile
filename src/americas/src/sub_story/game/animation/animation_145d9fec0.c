#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145d9fec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/audio/audio_141ba22d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/animation/animation_145750a60.h"

void sub_145d9fec0(struct s_145d9fec0_0 *a1, struct s_145302dc0_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0xc0_16;
    v2 = (void *)a1->f0xb8_64;
    if ((uint8_t)sub_141ba22d0(v2, v1, a2) != 0) {
        return;
    }
    if (v1 != a1->f0xc2_16) {
        v3 = v1;
    } else {
        sub_141822980((void *)a1 + 184, (uint64_t)v1 + 16, v1);
        v3 = a1->f0xc0_16;
        v2 = (void *)a1->f0xb8_64;
    }
    a1->f0xc0_16 = v3 + 1;
    sub_145302dc0(v2 + ((uint64_t)(uint16_t)v3 << 3), a2); return;
}
