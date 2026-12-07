#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403696c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403693c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"

void sub_1403696c0(struct s_1403696c0_0 *a1, void *a2)
{
    uint16_t v1;
    uint32_t v2;
    struct s_1403696c0_32 *v3;

    v1 = a1->f0xfc_32;
    if (((uint8_t)v1 & 1) != 0) {
        v2 = a1->f0x120_32;
    } else if ((v1 >> 8) & 1) {
        v3 = (struct s_1403696c0_32 *)a1->f0x18_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x20_32;
        }
    } else {
        v2 = 0;
    }
    *(uint32_u *)a2 = v2;
    return;
}
