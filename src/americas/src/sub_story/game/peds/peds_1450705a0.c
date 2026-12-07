#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450705a0.h"
#include "americas/src/sub_story/game/peds/peds_1450705b0.h"

int32_t sub_1450705a0(uint32_t a1, uint8_t a2)
{
    if ((a2 & 0x10) != 0) {
        return sub_1450705b0(a1);
    }
    return 0;
}
