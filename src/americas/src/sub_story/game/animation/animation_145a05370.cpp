#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a05370.h"
#include "americas/src/sub_story/game/physics/physics_1416b6940.h"
#include "americas/src/sub_story/game/physics/physics_1416b6980.h"
#include "americas/src/sub_story/game/physics/physics_142c252e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463471e0 *sub_145a05370(void)
{
    struct class_1463471e0 *v1;

    v1 = (struct class_1463471e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(168, 8);
    if (v1 != NULL) {
        ((struct class_1463471e0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463471e0 *class_1463471e0::ctor()
{
    ((struct class_146347150 *)((struct class_146347150 *)this))->ctor();
    this->vt = ((struct class_1463471e0_vtbl *)((void *)&g_1463471e0));
    this->f0x90_64 = 0;
    this->f0x98_32 = 0;
    this->f0xa0_8 = 0;
    return this;
}
