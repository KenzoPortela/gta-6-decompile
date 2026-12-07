#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141698030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141698080.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

int8_t sub_141698030(struct s_141698030_0 *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1;
    uint64_t v2;
    struct s_141698030_33 *v3;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = sub_141698080(a1, a2, a3);
        if ((uint8_t)v2 != 0) {
            v1 = 1;
        } else {
            v3 = *(ptr_u *)(sub_144da6540(a1->f0x9c_32) + 4264);
            v1 = (v3->f0xcb2_8 & 4) >> 2;
        }
    }
    return v1;
}
