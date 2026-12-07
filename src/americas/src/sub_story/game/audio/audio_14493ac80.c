#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14493ac80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

struct s_14493ac80_16 *sub_14493ac80(void *a1, struct s_14493ac80_1 *a2)
{
    struct s_14493ac80_16 *v1;

    v1 = (struct s_14493ac80_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x104_32 = *(uint32_u *)a1;
    }
    return v1;
}
