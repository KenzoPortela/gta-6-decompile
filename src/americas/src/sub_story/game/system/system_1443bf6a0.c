#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443bf6a0.h"

float sub_1443bf6a0(uint32_t a1)
{
    uint32_t v1;

    if (a1 == 1) {
        v1 = 0x3f000000;
    } else {
        v1 = 0;
    }
    if (a1 == 2) {
        v1 = 0x3f800000;
    }
    return as_f32(v1);
}
