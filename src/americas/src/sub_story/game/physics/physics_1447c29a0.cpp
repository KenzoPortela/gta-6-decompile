#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447c29a0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_140066ad0.h"
#include "americas/src/sub_story/game/physics/physics_14017d8b0.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/text/text_14189c650.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"

struct class_14667baa0 *class_14667baa0::ctor()
{
    v256_t v1, v2, v3, v4;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    v1 = *(v256_u *)&g_14667ba20;
    this->vt = ((struct class_14667baa0_vtbl *)((void *)&g_14667af70));
    this->f0x10_32 = 511;
    this->f0x14_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x3f8000003f800000;
    v2 = *(v256_u *)&g_14667ba40;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x3d23d70a00000000;
    this->f0x3c_32 = 1;
    this->vt = ((struct class_14667baa0_vtbl *)((void *)&g_14667baa0));
    this->f0x10_8 = 13;
    *(v256_u *)(((char *)((void *)this)) + 112) = v1;
    v3 = *(v256_u *)&g_14667ba60;
    *(v256_u *)(((char *)((void *)this)) + 144) = v2;
    v4 = *(v256_u *)&g_14667ba80;
    *(v256_u *)(((char *)((void *)this)) + 176) = v3;
    *(v256_u *)(((char *)((void *)this)) + 208) = v4;
    this->f0x2c_32 = 0x3d23d70a;
    ((struct class_14667af70 *)(this))->sub_14189c650();
    return this;
}
