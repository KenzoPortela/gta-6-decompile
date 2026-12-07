#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448bbc70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146692948 *sub_1448bbc70(void)
{
    struct class_146692948 *v1;

    v1 = (struct class_146692948 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146692948 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448bbca0(uint64_t a1, struct class_146692948 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146692948 *)(a2))->ctor(); return;
}

struct class_146692948 *class_146692948::ctor()
{
    this->vt = ((struct class_146692948_vtbl *)((void *)&g_146692948));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return this;
}
