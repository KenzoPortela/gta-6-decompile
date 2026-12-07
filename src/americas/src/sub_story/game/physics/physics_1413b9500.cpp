#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1413b9500.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_140066ad0.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/peds/peds_14143acd0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"

void sub_1413b9500(struct class_14667bc70 *a1)
{
    ((struct class_14667bc70 *)(a1))->ctor(); return;
}

struct class_14667bc70 *class_14667bc70::ctor()
{
    void *v1;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_14667bc70_vtbl *)((void *)&g_14667af70));
    this->f0x10_32 = 511;
    this->f0x14_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)this)) + 64;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x3d23d70a00000000;
    this->f0x3c_32 = 1;
    this->vt = ((struct class_14667bc70_vtbl *)((void *)&g_14667bc70));
    this->f0x88_64 = 0;
    this->f0x10_8 = 14;
    *(uint128_t *)v1 = 0;
    ((struct class_14667af70 *)(this))->sub_14143acd0(1.0f, 1.0f, 1.0f);
    return this;
}
