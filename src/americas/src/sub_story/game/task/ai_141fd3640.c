#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fd3640.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b30.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"

void sub_141fd3640(struct s_141fd3640_0 *a1, uint8_t a2)
{
    struct s_141fd3640_32 *v1;
    struct s_141fd3640_33 *v2;
    uint16_t v3;
    uint8_t local_12[2];

    sub_145302b30(local_12, 1);
    v1 = (struct s_141fd3640_32 *)sub_14532e230(a1);
    if (v1 != NULL) {
        v2 = (struct s_141fd3640_33 *)v1->f0x1018_64;
        if (v2 != NULL) {
            v2->f0x3a_8 = a2;
        }
    }
    v3 = a1->f0x5a0_16;
    if ((uint8_t)((int8_t)v3 < 0) != a2) {
        a1->f0x5a0_16 = ((uint32_t)a2 << 7) | ((uint32_t)v3 & 0xffffff7f);
    }
    sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
    return;
}
