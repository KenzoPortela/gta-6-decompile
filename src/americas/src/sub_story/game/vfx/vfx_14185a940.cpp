#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14185a940.h"
#include "americas/src/sub_story/game/scene/scene_1412cff10.h"
#include "americas/src/sub_story/game/scene/scene_14159d9e0.h"
#include "americas/src/sub_story/game/scene/scene_14159da00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14639af80 *sub_14185a940(void)
{
    struct class_14639af80 *v1;

    v1 = (struct class_14639af80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14639af80 *)(v1))->ctor();
    }
    return v1;
}

struct class_14639af80 *class_14639af80::ctor()
{
    ((struct class_14639b610 *)((struct class_14639b610 *)this))->ctor();
    this->vt = ((struct class_14639af80_vtbl *)((void *)&g_14639af80));
    this->f0x10_16 = 0;
    this->f0x12_8 = 0;
    return this;
}
