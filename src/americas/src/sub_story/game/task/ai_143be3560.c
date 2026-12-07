#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143be3560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_140162b30.h"

void sub_143be3560(struct s_143be3560_0 *a1, uint64_t a2)
{
    if ((a1->f0x10_8 & 1) == 0) {
        if ((uint8_t)sub_140162b30(a1->f0x8_64 & 0xfffffffffffffff0, (a2 & 0xffffffffffffff00) | 1, 0) != 0) {
            a1->f0x10_8 = a1->f0x10_8 | 1;
        }
    }
    a1->f0x15c_32 = *(uint32_u *)&g_14abbef40;
    return;
}
