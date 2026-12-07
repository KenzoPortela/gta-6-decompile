#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14212acc0.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"

uint64_t sub_14212acc0(void *a1, struct s_14212acc0_1 *a2)
{
    struct s_140047cd0_0 *v1;

    v1 = (struct s_140047cd0_0 *)a2->f0x50_64;
    if (v1 == NULL) {
        return   (uint64_t)a1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_140047cd0)(v1, *(uint32_u *)a1);
}
