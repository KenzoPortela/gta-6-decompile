#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14409ac00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/task/ai_141cc8430.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"

int32_t class_1465a2930::vf4(struct s_1400e0280_47 *a2)
{
    uint32_t v1;

    if ((uint8_t)((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->vf4(((struct s_1400f5270_32 *)(a2))) == 0) {
        v1 = 0;
    } else {
        v1 = a2->f0x18_f32 == this->f0x18_f32;
    }
    return v1;
}
