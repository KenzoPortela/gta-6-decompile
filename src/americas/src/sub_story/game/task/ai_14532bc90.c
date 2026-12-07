#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14532bc90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int8_t sub_14532bc90(struct s_14532bc90_0 *a1)
{
    uint32_t v1;
    uint8_t v2;

    v1 = a1->f0x30_32;
    if (((uint32_t)28 >> (v1 & 0x1f)) & 1) {
        if ((uint8_t)v1 != 4) {
        } else if (a1->f0xc0_16 == 12 || a1->f0xc2_16 == 12) {
            return 0;
        }
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}
