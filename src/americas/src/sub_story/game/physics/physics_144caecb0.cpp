#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144caecb0.h"
#include "americas/src/sub_story/game/physics/physics_144caeb00.h"
#include "americas/src/sub_story/game/physics/physics_144caeb70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671fa00 *sub_144caecb0(void)
{
    struct class_14671fa00 *v1;

    v1 = (struct class_14671fa00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14671fa00 *)(v1))->ctor();
    }
    return v1;
}

void sub_144caece0(uint64_t a1, struct class_14671fa00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671fa00 *)(a2))->ctor(); return;
}

struct class_14671fa00 *class_14671fa00::ctor()
{
    ((struct class_14671f9e0 *)((struct class_14671f9e0 *)this))->ctor();
    this->vt = ((struct class_14671fa00_vtbl *)((void *)&g_14671fa00));
    this->f0x10_32 = 0;
    return this;
}
