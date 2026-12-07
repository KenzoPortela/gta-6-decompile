#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14419f420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"

struct class_1465b12d0 *class_1465b12d0::ctor(struct s_140003730_35 *a2)
{
    ((struct class_1465b0510 *)((struct class_1465b0510 *)this))->ctor(((struct s_140f31930_1 *)(a2)));
    this->vt = ((struct class_1465b12d0_vtbl *)((void *)&g_1465b12d0));
    this->f0x58_64 = (uint64_t)a2;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    this->f0x7c_8 = 1;
    this->f0x74_32 = a2->f0x18_32;
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    return this;
}
