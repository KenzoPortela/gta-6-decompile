#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b10bc0.h"

int8_t sub_141b10bc0(uint32_t a1, uint32_t a2)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0;
    } else if (a1 == 2) {
        v1 = a2 != 0;
    } else {
        v1 = 1;
    }
    return v1;
}
