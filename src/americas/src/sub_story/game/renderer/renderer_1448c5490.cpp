#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c5490.h"
#include "americas/src/sub_story/game/audio/audio_1406ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1406ed810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145c04170.h"

struct class_146693ff0 *sub_1448c5490(void)
{
    struct class_146693ff0 *v1;

    v1 = (struct class_146693ff0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(312, 8);
    if (v1 != NULL) {
        ((struct class_14668cff0 *)((struct class_14668cff0 *)v1))->ctor();
        v1->vt = ((struct class_146693ff0_vtbl *)((void *)&g_146693ff0));
        ((struct class_14671ca00 *)((struct class_14671ca00 *)((uint64_t)v1 + 288)))->ctor();
    }
    return v1;
}
