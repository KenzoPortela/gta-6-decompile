#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c96e30.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_141b6d930.h"
#include "americas/src/sub_story/game/peds/peds_141c88dc0.h"
#include "americas/src/sub_story/game/physics/physics_144c96cf0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

int32_t class_14670c180::vf44(struct s_14023cbc0_0 *a2)
{
    uint64_t v1, v2;

    ((struct class_1466feb10 *)((struct class_1466feb10 *)this))->vf44(a2);
    v1 = sub_14544ed30(8, 16);
    v2 = sub_14544ed30((uint32_t)v1, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v2;
    return v2;
}
