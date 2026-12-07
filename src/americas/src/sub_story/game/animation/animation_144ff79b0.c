#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144ff79b0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"

int8_t sub_144ff79b0(struct s_144ff79b0_0 *a1, struct s_144ff79b0_1 *a2)
{
    uint8_t v1;
    void *v2;

    if (a2->f0x0_32 != 0 || *(uint8_t *)(*(uint64_u *)(a2->f0x8_64 + 56) + 210) != (uint32_t)*(int8_t *)a1->f0x8_64) {
        v1 = 0;
    } else {
        v2 = (void *)a1->f0x0_64;
        *(ptr_u *)v2 = a2;
        v1 = 1;
    }
    return v1;
}
