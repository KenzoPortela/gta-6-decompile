#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142cccce0.h"
#include "americas/src/sub_story/game/audio/audio_141fd26d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146362ef0 *sub_142cccce0(void)
{
    struct class_146362ef0 *v1;

    v1 = (struct class_146362ef0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146362ef0;
    }
    return v1;
}
