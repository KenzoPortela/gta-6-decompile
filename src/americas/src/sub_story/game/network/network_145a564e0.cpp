#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a564e0.h"
#include "americas/src/sub_story/game/physics/physics_144b84410.h"

struct class_1466e1438 *class_1466e1438::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1466e1438_vtbl *)((void *)&g_1466e1438));
    this->f0x10_64 = 0x3f00000000000000;
    this->f0x18_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3e4ccccd40b00000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x3ee666663fe00000;
    this->f0x30_64 = 0x4040000041a00000;
    return this;
}
