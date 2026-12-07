#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c8df70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/animation/animation_14087e0c0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/camera/camera_144c8de30.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"

void class_14670db20::vf40(uint64_t a2, uint32_t a3)
{
    struct s_144c8df70_32 *v1;
    struct s_140e408b0_0 *v2;
    struct s_1431ad220_0 *v3;

    if (a3 == 1) {
        v1 = (struct s_144c8df70_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
        if (v1 != NULL) {
            v2 = (struct s_140e408b0_0 *)sub_144f12500(v1->f0x9c_32);
            if (v2 != NULL) {
                v3 = (struct s_1431ad220_0 *)sub_140e408b0(v2);
                this->f0xa0_32 = (uint32_t)sub_1431b2110(v3, *(uint32_u *)(this->f0x8_64 + 56), 3, ((struct s_140060340_1 *)(this->f0x98_64)));
            }
        }
    }
    return;
}
