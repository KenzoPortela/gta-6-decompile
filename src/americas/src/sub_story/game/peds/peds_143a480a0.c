#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a480a0.h"
#include "americas/src/sub_story/game/peds/peds_142bf4540.h"
#include "americas/src/sub_story/game/peds/peds_143a3fe30.h"

void sub_143a480a0(struct class_146522550 *a1)
{
    uint32_t v1, v5;
    uint16_t v2, v3, v4;

    v1 = (uint32_t)sub_142bf4540(a1->f0x2d0_32);
    if (a1->f0x240_32 != v1) {
        a1->f0x240_32 = v1;
    }
    v2 = a1->f0x2d4_16;
    if (v2 == 0xffff) {
        v3 = 0;
        a1->f0x258_16 = v3;
    } else if (a1->f0x258_16 != v2) {
        v4 = v2;
        a1->f0x258_16 = v4;
    }
    v5 = a1->f0x2d8_32;
    if (a1->f0x270_32 != v5) {
        a1->f0x270_32 = v5;
    }
    return;
}
