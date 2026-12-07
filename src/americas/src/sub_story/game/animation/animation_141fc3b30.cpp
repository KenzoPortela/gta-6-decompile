#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141fc3b30.h"
#include "americas/src/sub_story/game/stats/stats_1404e24f0.h"
#include "americas/src/sub_story/game/audio/audio_140d85950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463249b0 *sub_141fc3b30(void)
{
    struct class_1463249b0 *v1;

    v1 = (struct class_1463249b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        ((struct class_1463249b0 *)(v1))->ctor();
    }
    return v1;
}
