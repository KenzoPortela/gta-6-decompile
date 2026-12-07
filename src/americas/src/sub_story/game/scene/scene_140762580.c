#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140762580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140264080.h"

int32_t sub_140762580(struct s_140762580_0 *a1, struct s_140264080_2 *a2, uint16_t a3)
{
    uint16_t v1;
    uint32_t v2, v3;

    sub_140264080(a1, a2, a2, a3);
    v1 = a1->f0x96_16;
    if ((v1 & 0xf) != 5) {
        v2 = v1;
    } else {
        v3 = (uint32_t)v1 & 0xfff0;
        a1->f0x96_16 = v3;
        v2 = v3;
    }
    return v2;
}
