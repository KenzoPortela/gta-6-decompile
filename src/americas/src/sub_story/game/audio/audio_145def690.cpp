#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145def690.h"
#include "americas/src/sub_story/game/scene/scene_140737800.h"
#include "americas/src/sub_story/game/camera/camera_140be0660.h"
#include "americas/src/sub_story/game/system/system_140f318e0.h"
#include "americas/src/sub_story/game/camera/camera_1441a1440.h"
#include "americas/src/sub_story/game/frontend/frontend_14588e9c0.h"

struct class_1465b1cf0 *class_1465b1cf0::ctor(struct s_140f31930_1 *a2)
{
    ((struct class_1465adee0 *)((struct class_1465adee0 *)this))->ctor(a2);
    this->vt = ((struct class_1465b1cf0_vtbl *)((void *)&g_1465b1cf0));
    this->f0x270_64 = (uint64_t)a2;
    this->f0x278_64 = 0;
    this->f0x280_32 = 0;
    this->f0x288_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 656) = 0x4880000048800000;
    *(uint64_u *)(((char *)((void *)this)) + 664) = 0x4880000046a8c000;
    this->f0x2a0_32 = 0;
    return this;
}
