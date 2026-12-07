#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1437310d0.h"
#include "americas/src/sub_story/game/scene/scene_141e49b40.h"
#include "americas/src/sub_story/game/scene/scene_14372ef40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464ef070 *sub_1437310d0(void)
{
    struct class_1464ef070 *v1;

    v1 = (struct class_1464ef070 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1464ecba0 *)((struct class_1464ecba0 *)v1))->ctor();
        v1->vt = ((struct class_1464ef070_vtbl *)((void *)&g_1464ef070));
        v1->f0x1c_32 = 0;
    }
    return v1;
}
