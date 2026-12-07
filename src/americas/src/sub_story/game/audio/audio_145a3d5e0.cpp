#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3d5e0.h"
#include "americas/src/sub_story/game/stats/stats_141ce5640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146345ed0 *sub_145a3d5e0(void)
{
    struct class_146345ed0 *v1;

    v1 = (struct class_146345ed0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(560, 8);
    if (v1 != NULL) {
        ((struct class_146345ed0 *)(v1))->ctor();
    }
    return v1;
}
