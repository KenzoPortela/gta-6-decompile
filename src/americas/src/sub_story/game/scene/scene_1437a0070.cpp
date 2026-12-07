#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1437a0070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145a3b9b0.h"

struct class_146506250 *sub_1437a0070(void)
{
    struct class_146506250 *v1;

    v1 = (struct class_146506250 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146506250 *)(v1))->ctor();
    }
    return v1;
}
