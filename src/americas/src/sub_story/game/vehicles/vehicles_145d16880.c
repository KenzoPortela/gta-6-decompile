#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d16880.h"
#include "americas/src/sub_story/game/audio/audio_142e80b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146393930 *sub_145d16880(void)
{
    struct class_146393930 *v1;

    v1 = (struct class_146393930 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_146393930;
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return v1;
}
