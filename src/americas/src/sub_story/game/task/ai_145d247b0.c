#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d247b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_145d24770.h"

float sub_145d247b0(struct s_145d247b0_0 *a1, uint16_t a2)
{
    uint32_t v1;

    if (((uint8_t)a2 & 2) != 0) {
        v1 = 0xbf800000;
    } else if (a1 == NULL || a1->f0x30_8 != 3) {
        v1 = *(uint32_u *)&g_147f00aa8;
    } else if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
        if ((uint8_t)sub_145d24770(a1, a2) == 0) {
            v1 = *(uint32_u *)&g_147f00aac;
        } else {
            v1 = *(uint32_u *)&g_147f00ab0;
        }
    } else {
        v1 = 0;
    }
    return as_f32(v1);
}
