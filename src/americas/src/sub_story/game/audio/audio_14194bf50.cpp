#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14194bf50.h"
#include "americas/src/sub_story/game/scene/scene_14159d980.h"
#include "americas/src/sub_story/game/scene/scene_14159d9e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14639dcb0 *sub_14194bf50(void)
{
    struct class_14639dcb0 *v1;

    v1 = (struct class_14639dcb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14639dcb0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14639dcb0 *class_14639dcb0::ctor()
{
    ((struct class_14639b640 *)((struct class_14639b640 *)this))->ctor();
    this->vt = ((struct class_14639dcb0_vtbl *)((void *)&g_14639dcb0));
    this->f0x18_32 = 0;
    return this;
}
