#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d70de0.h"
#include "americas/src/sub_story/game/scene/scene_1405736e0.h"
#include "americas/src/sub_story/game/scene/scene_140573710.h"
#include "americas/src/sub_story/game/scene/scene_1436819c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464882b0 *sub_145d70de0(void)
{
    struct class_1464882b0 *v1;

    v1 = (struct class_1464882b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1464847d0 *)((struct class_1464847d0 *)v1))->ctor();
        v1->vt = ((struct class_1464882b0_vtbl *)((void *)&g_1464882b0));
        v1->f0x10_32 = 0;
    }
    return v1;
}
