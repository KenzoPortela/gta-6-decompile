#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144326640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140a33620.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/task/ai_14198c8a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acac90.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"

void sub_144326640(struct s_144326640_0 *a1, uint8_t a2)
{
    struct s_144326640_32 *v1;
    uint16_t v2;
    uint8_t v3, v5, v6;
    void *v4;
    uint8_t local_24[4];

    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) == 0) {
        return;
    }
    v1 = (struct s_144326640_32 *)sub_140a33620(a1, 1);
    if (v1 != NULL) {
        v2 = v1->f0x2b58_16;
        v3 = v1->f0x2b5a_8;
        v4 = (void *)v1 + 704;
        if (a2 == 0) {
            *(uint16_u *)local_24 = v2;
            *(uint8_t *)&local_24[2] = v3;
            *(uint8_t *)&local_24[3] = 0;
            sub_14198c8a0(v4, local_24, 0);
            v5 = v1->f0x2b56_8;
            *(uint16_u *)local_24 = v1->f0x2b54_16;
            *(uint8_t *)&local_24[2] = v5;
            *(uint8_t *)&local_24[3] = 0;
            sub_14198c8a0(v4, local_24, 0);
        } else {
            *(uint16_u *)local_24 = v2;
            *(uint8_t *)&local_24[2] = v3;
            *(uint8_t *)&local_24[3] = 0;
            sub_141acac90(v4, local_24);
            v6 = v1->f0x2b56_8;
            *(uint16_u *)local_24 = v1->f0x2b54_16;
            *(uint8_t *)&local_24[2] = v6;
            *(uint8_t *)&local_24[3] = 0;
            sub_141acac90(v4, local_24);
        }
    }
    return;
}
