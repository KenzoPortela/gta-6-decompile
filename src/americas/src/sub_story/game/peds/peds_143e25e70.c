#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e25e70.h"
#include "americas/src/sub_story/game/animation/animation_141bc6500.h"

void sub_143e25e70(uint64_t a1, struct s_143e25e70_1 *a2)
{
    uint16_t v1;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    sub_141bc6500(a2->f0x8_64, v1); return;
}
