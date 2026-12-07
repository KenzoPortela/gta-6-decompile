#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14491f310.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"

struct s_14491f310_16 *sub_14491f310(void *a1, struct s_14491f310_1 *a2)
{
    struct s_14491f310_16 *v1;

    v1 = (struct s_14491f310_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0xec_8 = (v1->f0xec_8 & 0xfe) | *(uint8_t *)a1;
    }
    return v1;
}
