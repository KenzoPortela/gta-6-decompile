#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1448e86f0.h"
#include "americas/src/sub_story/game/script/script_14021e9c0.h"
#include "americas/src/sub_story/game/audio/audio_1448e86b0.h"

uint64_t sub_1448e86f0(void *a1, struct s_1448e86f0_1 *a2)
{
    struct s_14021e9c0_0 *v1;

    v1 = (struct s_14021e9c0_0 *)a2->f0x50_64;
    if (v1 == NULL) {
        return   (uint64_t)a1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_14021e9c0)(v1, *(uint8_t *)a1);
}
