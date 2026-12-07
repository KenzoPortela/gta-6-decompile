#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fb10e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"

void sub_141fb10e0(struct s_141fb10e0_0 *a1)
{
    struct s_141fb10e0_32 *v1;
    uint32_t v2;
    struct s_141fb10e0_33 *v3;
    struct s_141fb10e0_34 *v4;

    v1 = (struct s_141fb10e0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_141fb10e0_33 *)sub_144da6540(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (struct s_141fb10e0_34 *)v3->f0x10c8_64;
            if (v4 == NULL) {
                v2 = 0;
            } else if ((uint8_t)sub_14501bbd0(v4->f0xfc0_32, v4->f0x1010_8) == 0) {
                v2 = 0;
            } else if ((v4->f0x1028_8 & 4) != 0) {
                v2 = a1->f0x3c_32 != 0;
            } else {
                v2 = 0;
            }
        }
    }
    a1->f0x3c_32 = v2;
    a1->f0x40_32 = 0;
    return;
}
