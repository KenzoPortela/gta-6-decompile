#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1426f4810.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"

int32_t sub_1426f4810(struct s_1426f4810_0 *a1, struct s_1426f4810_1 *a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 == NULL) {
        return 1;
    }
    if (a3 != 40) {
        v1 = 2;
    } else {
        a2->f0x20_64 = a1->f0xc0_64;
        *(v256_u *)a2 = *(v256_u *)((void *)a1 + 160);
        v1 = 0;
    }
    return v1;
}
