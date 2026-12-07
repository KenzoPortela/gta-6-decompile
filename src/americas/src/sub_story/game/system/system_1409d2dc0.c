#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1409d2dc0.h"
#include "americas/src/sub_story/game/peds/peds_140de48d0.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/physics/physics_145440ee0.h"

void sub_1409d2dc0(uint64_t a1, uint64_t a2)
{
    if ((uint8_t)sub_145440ee0(a1) != 0 && a2 != 0) {
        if ((uint8_t)sub_144dacd70() != 0) {
            sub_140de4900(a1); return;
        }
    }
    return;
}
