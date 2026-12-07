#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14159d980.h"
#include "americas/src/sub_story/game/scene/scene_1412cff10.h"
#include "americas/src/sub_story/game/scene/scene_14159d9e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14639d810 *sub_14159d980(void)
{
    struct class_14639d810 *v1;

    v1 = (struct class_14639d810 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14639d810 *)(v1))->ctor();
    }
    return v1;
}

struct class_14639d810 *class_14639d810::ctor()
{
    ((struct class_14639b640 *)((struct class_14639b640 *)this))->ctor();
    this->vt = ((struct class_14639d810_vtbl *)((void *)&g_14639d810));
    this->f0x10_64 = 0;
    this->f0x18_8 = 0;
    return this;
}
