#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14116d090.h"
#include "americas/src/sub_story/game/audio/audio_14116d0d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d7b90 *sub_14116d090(void)
{
    struct class_1463d7b90 *v1;

    v1 = (struct class_1463d7b90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463d7b90;
        sub_14116d0d0((void *)v1 + 8);
    }
    return v1;
}
