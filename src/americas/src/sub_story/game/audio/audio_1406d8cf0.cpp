#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1406d8cf0.h"
#include "americas/src/sub_story/game/peds/peds_1401395a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff42d0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/physics/physics_14537f610.h"

struct class_146681c30 *class_146681c30::ctor(uint64_t x1)
{
    uint128_t v1;
    void *v2;

    ((struct class_146681970 *)((struct class_146681970 *)this))->ctor_3((uint64_t)(&v1));
    this->vt = ((struct class_146681c30_vtbl *)((void *)&g_146681c30));
    this->f0x216_8 = this->f0x216_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 528)), 0);
    this->f0x218_64 = 0;
    v2 = ((char *)((void *)this)) + 560;
    this->f0x220_64 = 0xffffffff00000000;
    this->f0x228_32 = 0;
    this->f0x236_8 = this->f0x236_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v2)), 0);
    *(uint128_u *)(((char *)((void *)this)) + 568) = v_eq32x4(v1, v1);
    *(v256_u *)(((char *)((void *)this)) + 584) = v256(0, 0, 0, 0);
    this->f0x267_32 = 0;
    sub_144ff4330(((struct s_140837590_37 *)(v2)));
    this->f0x1d8_32 = 0;
    return this;
}
