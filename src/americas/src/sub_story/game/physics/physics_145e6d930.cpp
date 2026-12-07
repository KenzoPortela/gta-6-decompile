#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e6d930.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/audio/audio_14181cc30.h"
#include "americas/src/sub_story/game/animation/animation_1418edba0.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"

void class_146670a50::vf31()
{
    uint64_t v1;

    v1 = this->f0x10_64 + 156;
    sub_1418edba0(((char *)((void *)this)) + 340, *(uint32_u *)v1);
    sub_14541a710(*(uint32_u *)v1, ((char *)((void *)this)) + 1084, 0);
    sub_14181cff0(*(uint32_u *)v1, ((char *)((void *)this)) + 1088, 0, 1000); return;
}
