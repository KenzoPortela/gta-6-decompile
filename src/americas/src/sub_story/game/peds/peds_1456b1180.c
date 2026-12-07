#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b1180.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"

int32_t sub_1456b1180(struct class_1466be710 *a1)
{
    uint32_t v1;

    sub_144ecf9d0(a1);
    if ((uint8_t)sub_1453e5f20(a1, 519) != 0) {
        if ((a1->f0x142_8 & 2) == 0) {
            v1 = 1;
            sub_144ecf9b0();
            return v1;
        }
    }
    v1 = 0;
    sub_144ecf9b0();
    return v1;
}
