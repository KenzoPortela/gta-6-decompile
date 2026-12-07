#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142010150.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/camera/camera_141789ed0.h"
#include "americas/src/sub_story/game/audio/audio_14181d2d0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

struct class_1463e44d0 *class_1463e44d0::ctor(struct class_1463e4480 *a2)
{
    uint32_t v1;

    v1 = a2->f0x10_32;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_32 = 256;
    this->f0x20_32 = v1;
    this->vt = ((struct class_1463e44d0_vtbl *)((void *)&g_1463e44d0));
    this->f0x68_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    this->f0x70_32 = a2->f0x20_32;
    *(uint128_u *)(((char *)((void *)this)) + 116) = 0;
    return this;
}
