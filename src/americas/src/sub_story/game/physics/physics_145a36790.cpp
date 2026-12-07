#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145a36790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140bfd290.h"
#include "americas/src/sub_story/game/physics/physics_1443e6230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146621010 *sub_145a36790(void)
{
    struct class_146621010 *v1;

    v1 = (struct class_146621010 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_146621010 *)(v1))->ctor();
    }
    return v1;
}

struct class_146621010 *class_146621010::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146621010_vtbl *)((void *)&g_146621010));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)(((char *)((void *)this)) + 28) = v256(0, 0, 0, 0);
        this->f0x3c_32 = 0;
    }
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    return this;
}
