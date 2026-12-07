#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14212ad00.h"
#include "americas/src/sub_story/game/audio/audio_140323710.h"
#include "americas/src/sub_story/game/audio/audio_140323750.h"

uint64_t sub_14212ad00(void *a1, struct s_14212ad00_1 *a2)
{
    struct s_140323750_0 *v1;

    v1 = (struct s_140323750_0 *)a2->f0x50_64;
    if (v1 == NULL) {
        return   (uint64_t)a1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_140323750)(v1, *(uint32_u *)a1);
}
