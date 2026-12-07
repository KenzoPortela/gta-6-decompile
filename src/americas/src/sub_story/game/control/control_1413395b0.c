#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1413395b0.h"

int8_t sub_1413395b0(uint32_t a1, uint8_t a2)
{
    uint8_t v1, v2;

    v1 = a1 == 0x448c4921;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v2 = (a1 == 0x65ff3548) | v1;
    } else {
        v2 = v1;
    }
    return v2;
}
