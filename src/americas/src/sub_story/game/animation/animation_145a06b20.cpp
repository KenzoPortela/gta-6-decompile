#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a06b20.h"
#include "americas/src/sub_story/game/audio/audio_141cc3c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14666a220 *sub_145a06b20(void)
{
    struct class_14666a220 *v1;

    v1 = (struct class_14666a220 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14666a220 *)(v1))->ctor();
    }
    return v1;
}
