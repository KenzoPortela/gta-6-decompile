#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459bc4e0.h"
#include "americas/src/sub_story/game/scene/scene_14159d9e0.h"
#include "americas/src/sub_story/game/scene/scene_14159da00.h"
#include "americas/src/sub_story/game/network/network_142f14360.h"
#include "americas/src/sub_story/game/renderer/renderer_142f14370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14639e980 *sub_1459bc4e0(void)
{
    struct class_14639e980 *v1;

    v1 = (struct class_14639e980 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_14639e980 *)(v1))->ctor_2();
    }
    return v1;
}

struct class_14639e980 *class_14639e980::ctor_2()
{
    ((struct class_14639b610 *)((struct class_14639b610 *)this))->ctor();
    this->vt = ((struct class_14639e980_vtbl *)((void *)&g_14639e980));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    return this;
}
