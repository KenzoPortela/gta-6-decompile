#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fcca60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146340410 *sub_141fcca60(void)
{
    struct class_146340410 *v1;

    v1 = (struct class_146340410 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146340410;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
