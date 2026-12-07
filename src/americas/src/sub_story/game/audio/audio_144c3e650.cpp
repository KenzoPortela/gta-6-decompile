#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3e650.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/animation/animation_14186ad00.h"
#include "americas/src/sub_story/game/audio/audio_144c3e580.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_146709230::vf40(uint64_t a2, uint32_t a3)
{
    struct s_14065de60_0 *v1;
    uint8_t v2;
    uint64_t local_18;

    if (a3 == 1) {
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_18);
        v1 = (struct s_14065de60_0 *)local_18;
        if (v1 != NULL) {
            v2 = (uint8_t)sub_14186adf0(((struct class_1466851e0 *)(v1)));
            this->f0x98_8 = v2;
            if (v2 != 0) {
                sub_14065de60(v1, this); return;
            }
        }
    }
    return;
}
