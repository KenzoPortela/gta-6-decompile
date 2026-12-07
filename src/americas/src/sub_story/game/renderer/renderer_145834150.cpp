#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145834150.h"
#include "americas/src/sub_story/game/scene/scene_14159d9e0.h"
#include "americas/src/sub_story/game/scene/scene_14159da00.h"
#include "americas/src/sub_story/game/audio/bindParam.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14639b1c0 *sub_145834150(void)
{
    struct class_14639b1c0 *v1;

    v1 = (struct class_14639b1c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14639b1c0 *)(v1))->ctor_2();
    }
    return v1;
}

struct class_14639b1c0 *class_14639b1c0::ctor_2()
{
    ((struct class_14639b610 *)((struct class_14639b610 *)this))->ctor();
    this->vt = ((struct class_14639b1c0_vtbl *)((void *)&g_14639b1c0));
    this->f0x10_64 = 0;
    return this;
}
