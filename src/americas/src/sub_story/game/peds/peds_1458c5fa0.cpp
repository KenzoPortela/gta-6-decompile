#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c5fa0.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

struct class_1463255e0 *sub_1458c5fa0(void)
{
    struct class_1463255e0 *v1;

    v1 = (struct class_1463255e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_1463255e0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463255e0 *class_1463255e0::ctor()
{
    this->vt = ((struct class_1463255e0_vtbl *)((void *)&g_1463255e0));
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 45) = v256(0, 0, 0, 0);
    return this;
}
