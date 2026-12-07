#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14032ac40.h"

void sub_14032ac40(struct s_14032ac40_0 *a1)
{
    uint16_t v1;

    v1 = a1->f0xb72_16;
    if (__builtin_expect(!!(((uint8_t)v1 & 4) == 0), 0)) {
        a1->f0xb72_16 = (uint32_t)v1 | 4;
    }
    return;
}
