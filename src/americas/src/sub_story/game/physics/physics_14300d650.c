#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14300d650.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"

int8_t sub_14300d650(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2;

    if ((uint8_t)sub_141315fd0(a1) != 0) {
        v1 = sub_141315fd0(a2);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    if ((uint8_t)sub_140dcf0f0(a1) != 0) {
        v2 = sub_140dcf0f0(a2);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}
