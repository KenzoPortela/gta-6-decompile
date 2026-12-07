#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143617360.h"
#include "americas/src/sub_story/game/vfx/vfx_141983d70.h"
#include "americas/src/sub_story/game/vfx/vfx_141983e00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146475970 *sub_143617360(void)
{
    struct class_146475970 *v1;

    v1 = (struct class_146475970 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146475970 *)(v1))->ctor();
    }
    return v1;
}
