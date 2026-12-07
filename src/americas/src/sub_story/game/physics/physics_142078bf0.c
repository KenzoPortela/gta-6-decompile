#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142078bf0.h"
#include "americas/src/sub_story/game/network/network_140266980.h"
#include "americas/src/sub_story/game/peds/peds_14053ef00.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

int8_t sub_142078bf0(uint32_t a1)
{
    uint64_t v1;

    if ((uint8_t)sub_140266980() == 0) {
        return 0;
    }
    v1 = sub_14053ef00();
    if ((uint8_t)v1 != 0) {
        if (a1 != 0) {
            v1 = sub_144dc06c0(a1);
            if ((uint32_t)v1 < 5000) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
