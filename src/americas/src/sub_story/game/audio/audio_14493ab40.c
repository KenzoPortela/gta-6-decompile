#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14493ab40.h"
#include "americas/src/sub_story/game/audio/audio_140674770.h"

struct s_14493ab40_16 *sub_14493ab40(void *a1, struct s_14493ab40_1 *a2)
{
    struct s_14493ab40_16 *v1;

    v1 = (struct s_14493ab40_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x12c_8 = *(uint8_t *)a1;
    }
    return v1;
}
