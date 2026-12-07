#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14045c590.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"

struct class_1465e6290 *class_1465e6290::ctor(struct s_140003340_34 *a2, struct s_140003340_34 *a3, struct class_1465e96e0 *a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v3, v4;

    v1 = a5;
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->f0x10_32 = 0;
    this->f0x18_32 = 0x3f800000;
    this->vt = ((struct class_1465e6290_vtbl *)((void *)&g_1465e6290));
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x4cbebc204cbebc20;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x4cbebc204cbebc20;
    this->f0x30_64 = (uint64_t)a2;
    v2 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    this->f0x38_64 = (uint64_t)a3;
    v3 = atomic_add32((uint64_t)&a3->f0x10_32, 1);
    this->f0x40_64 = (uint64_t)a4;
    v4 = atomic_add32((uint64_t)&a4->f0x10_32, 1);
    this->f0x48_8 = v1;
    this->f0x49_8 = 1;
    this->f0x4c_32 = 0xffffffff;
    this->f0x1c_32 = 5;
    return this;
}
