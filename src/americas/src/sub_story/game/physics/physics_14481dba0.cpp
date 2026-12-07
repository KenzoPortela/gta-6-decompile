#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14481dba0.h"
#include "americas/src/sub_story/game/streaming/streaming_140da0070.h"
#include "americas/src/sub_story/game/stats/stats_140da0220.h"
#include "americas/src/sub_story/game/physics/physics_144817790.h"

struct class_1466800a0 *class_1466800a0::ctor_4()
{
    ((struct class_14667fd30 *)((struct class_14667fd30 *)this))->ctor(5);
    this->vt = ((struct class_1466800a0_vtbl *)((void *)&g_1466800a0));
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    this->f0x38_32 = 0x3dcccccd;
    this->f0x3c_16 = 512;
    return this;
}
