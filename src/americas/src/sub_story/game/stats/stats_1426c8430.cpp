#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1426c8430.h"
#include "americas/src/sub_story/game/control/control_1426b9210.h"

int32_t class_14628bfd0::vf55()
{
    uint32_t v1;

    if (__builtin_expect(!!(this->f0x138_32 == 0), 1)) {
        v1 = 105;
    } else if (this->f0x140_8 != 1) {
        v1 = 105;
    } else {
        v1 = ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    return v1;
}
