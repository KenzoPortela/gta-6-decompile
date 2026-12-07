#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1448fa8f0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"

struct s_1448fa8f0_16 *sub_1448fa8f0(void *a1, struct s_1448fa8f0_1 *a2)
{
    struct s_1448fa8f0_16 *v1;

    v1 = (struct s_1448fa8f0_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x1c4_32 = (*(uint32_u *)a1 & 7) | (v1->f0x1c4_32 & 0xfffffff8);
    }
    return v1;
}
