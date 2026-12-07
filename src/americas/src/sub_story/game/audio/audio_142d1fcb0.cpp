#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142d1fcb0.h"
#include "americas/src/sub_story/game/audio/audio_141d046c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14636fe20 *sub_142d1fcb0(void)
{
    struct class_14636fe20 *v1;

    v1 = (struct class_14636fe20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(192, 16);
    if (v1 != NULL) {
        ((struct class_14636fe20 *)(v1))->ctor();
    }
    return v1;
}
