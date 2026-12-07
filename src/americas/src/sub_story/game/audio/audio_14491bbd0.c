#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14491bbd0.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"

struct s_14491bbd0_16 *sub_14491bbd0(void *a1, struct s_14491bbd0_1 *a2)
{
    struct s_14491bbd0_16 *v1;

    v1 = (struct s_14491bbd0_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0xb4_8 = *(uint8_t *)a1;
    }
    return v1;
}
