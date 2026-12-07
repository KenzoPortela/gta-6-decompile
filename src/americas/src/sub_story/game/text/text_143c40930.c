#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143c40930.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/text/text_140341f70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d88b0.h"
#include "americas/src/sub_story/game/scene/scene_140952140.h"
#include "americas/src/sub_story/game/text/text_141be67e0.h"

void sub_143c40930(struct s_143c40930_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint16_t v2;

    v1 = sub_140241960((uint8_t)a1->f0x8_32, a1->f0x10_64, 0, a3);
    v2 = (uint16_t)sub_140341f70(a1->f0x10_64);
    sub_141be67e0((void *)a1 + 24, a2, (uint32_t)v1, (__clobbered_r9 & 0xffffffffffffff00) | 1, v2);
    if ((uint8_t)sub_140299090(a1->f0x18_64) == 0) {
        return;
    }
    sub_140952140(a1); return;
}
