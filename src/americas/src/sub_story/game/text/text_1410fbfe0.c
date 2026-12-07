#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1410fbfe0.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/frontend/frontend_145804bc0.h"

int32_t class_146546e70__vf5(uint64_t a1, uint64_t a2, struct s_1410fbfe0_2 *a3)
{
    uint64_t rax;
    uint64_t v1;
    uint8_t local_8[6];

    if ((uint8_t)(a2 - 5) > 1) {
        if ((uint8_t)a2 == 11) {
            *(uint32_u *)local_8 = a3->f0x0_32;
            *(uint8_t *)&local_8[4] = a3->f0x4_8;
            *(uint8_t *)&local_8[5] = a3->f0x5_8;
            v1 = sub_145804bc0(local_8);
        } else {
            v1 = 0;
        }
    } else {
        v1 = (rax & 0xffffffffffffff00) | 1;
    }
    return v1;
}
