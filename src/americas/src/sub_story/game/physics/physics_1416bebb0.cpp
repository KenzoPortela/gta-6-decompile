#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416bebb0.h"
#include "americas/src/sub_story/game/physics/physics_1416bec00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14658dfb0 *sub_1416bebb0(void)
{
    struct class_14658dfb0 *v1;

    v1 = (struct class_14658dfb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14658dfb0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14658dfb0 *class_14658dfb0::ctor()
{
    ((struct class_14658df30 *)((struct class_14658df30 *)this))->ctor();
    this->vt = ((struct class_14658dfb0_vtbl *)((void *)&g_14658dfb0));
    return this;
}
