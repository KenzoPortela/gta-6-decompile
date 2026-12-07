#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141958870.h"
#include "americas/src/sub_story/game/physics/physics_1416bebb0.h"
#include "americas/src/sub_story/game/physics/physics_1416bec00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14658dff0 *sub_141958870(void)
{
    struct class_14658dff0 *v1;

    v1 = (struct class_14658dff0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14658dff0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14658dff0 *class_14658dff0::ctor()
{
    ((struct class_14658df30 *)((struct class_14658df30 *)this))->ctor();
    this->vt = ((struct class_14658dff0_vtbl *)((void *)&g_14658dff0));
    this->f0x10_8 = 0;
    return this;
}
