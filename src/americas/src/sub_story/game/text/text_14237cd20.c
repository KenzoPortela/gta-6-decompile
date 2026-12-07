#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14237cd20.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"

int8_t sub_14237cd20(void *a1, uint8_t a2, struct s_14237cd20_2 *a3)
{
    uint32_t v1;
    uint8_t local_20[6];

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1)   == a2) {
        VCALL(a1, 7)(a1, local_20);
        if (a3->f0x4_8 == *(uint8_t *)&local_20[4]) {
            v1 = a3->f0x0_32;
            if (v1 == *(uint32_u *)local_20) {
                return a3->f0x5_8 == *(uint8_t *)&local_20[5];
            }
        }
    }
    return 0;
}
