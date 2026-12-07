#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142ae4f80.h"
#include "americas/src/sub_story/game/system/system_14193abd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1459d33a0.h"

struct class_146324100 *sub_142ae4f80(void)
{
    struct class_146324100 *v1;

    v1 = (struct class_146324100 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        ((struct class_146324100 *)(v1))->ctor();
    }
    return v1;
}
