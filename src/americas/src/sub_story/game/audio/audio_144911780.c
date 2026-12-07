#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144911780.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"

struct s_144911780_16 *sub_144911780(void *a1, struct s_144911780_1 *a2)
{
    struct s_144911780_16 *v1;

    v1 = (struct s_144911780_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0xb0_64 = *(uint64_u *)a1;
    }
    return v1;
}
