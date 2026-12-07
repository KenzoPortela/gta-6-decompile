#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c7e580.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/animation/animation_143153c20.h"
#include "americas/src/sub_story/game/audio/audio_144c7e4c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_14670ed50::vf40(uint64_t a2, uint32_t a3)
{
    struct s_144c7e580_32 *v1;
    uint64_t local_10;

    if (a3 != 0) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_10);
    v1 = (struct s_144c7e580_32 *)local_10;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   != 0) {
            if (sub_144dd0bd0(v1->f0x110_32) != 0) {
                sub_143153c20(v1, 1, 0);
            }
        }
    }
    return;
}
