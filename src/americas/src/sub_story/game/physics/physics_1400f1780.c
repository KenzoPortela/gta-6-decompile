#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400f1780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"

int8_t sub_1400f1780(void *a1, struct s_1400f1780_1 *a2)
{
    if (a2 == NULL) {
        return 1;
    }
    return sub_1400f17a0(a1, a2->f0x9c_32);
}

int8_t sub_1400f17a0(uint64_t a1, uint32_t a2)
{
    struct s_1400f17a0_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_1400f17a0_32 *)sub_144ef6110(a2);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        if ((uint8_t)sub_140006170(v1->f0x104_32) == 0) {
            if ((uint8_t)sub_140006170(v1->f0x108_32) == 0) {
                v3 = sub_144f81f90(v1->f0x128_32);
                return v3 != a1;
            }
        }
        v2 = 0;
    }
    return v2;
}
