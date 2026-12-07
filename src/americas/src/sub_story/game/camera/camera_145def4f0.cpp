#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145def4f0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/camera/camera_141aaff20.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/camera/camera_1441944b0.h"

struct class_1465affd0 *class_1465affd0::ctor(struct s_140064f50_34 *a2)
{
    ((struct class_1465afa30 *)((struct class_1465afa30 *)this))->ctor(((struct s_141aaff20_1 *)(a2)));
    this->vt = ((struct class_1465affd0_vtbl *)((void *)&g_1465affd0));
    this->f0x68_64 = (uint64_t)a2;
    this->f0x78_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    this->f0x98_32 = a2->f0x6c_32;
    this->f0x9c_16 = 256;
    this->f0x9e_64 = 0;
    this->f0xa6_16 = 0;
    return this;
}
