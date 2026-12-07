#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442ae1d0.h"
#include "americas/src/sub_story/game/scene/scene_1414eda20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145a0a8a0.h"

struct class_1465d1100 *sub_1442ae1d0(void)
{
    struct class_1465d1100 *v1;

    v1 = (struct class_1465d1100 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465d1100 *)(v1))->ctor();
    }
    return v1;
}
