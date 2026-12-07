#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145da31a0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/network/network_141de67f0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8ec80.h"

struct class_14652d640 *class_14652d640::ctor()
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_64 = (uint64_t)&g_149296eb0;
    this->vt = ((struct class_14652d640_vtbl *)((void *)&g_14652d640));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x18_8 = 1;
    this->f0x30_64 = 32;
    this->f0x2440_64 = 64;
    this->f0x2648_64 = 64;
    this->f0x2e50_64 = 256;
    *(v256_u *)(((char *)((void *)this)) + 0x3660) = v256(0, 0, 0, 0);
    this->f0x3680_8 = 0;
    return this;
}
