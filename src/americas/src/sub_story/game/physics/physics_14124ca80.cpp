#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14124ca80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633ee90 *sub_14124ca80(void)
{
    struct class_14633ee90 *v1;

    v1 = (struct class_14633ee90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14633ee90 *)(v1))->ctor();
    }
    return v1;
}

struct class_14633ee90 *class_14633ee90::ctor()
{
    this->vt = ((struct class_14633ee90_vtbl *)((void *)&g_14633ee90));
    this->f0x8_16 = 1;
    return this;
}
