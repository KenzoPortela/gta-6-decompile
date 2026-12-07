#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145da1ba0.h"
#include "americas/src/sub_story/game/audio/audio_143b60430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14652d260 *sub_145da1ba0(void)
{
    struct class_14652d260 *v1;

    v1 = (struct class_14652d260 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14652d260;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
