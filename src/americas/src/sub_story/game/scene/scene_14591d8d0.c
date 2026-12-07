#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14591d8d0.h"
#include "americas/src/sub_story/game/audio/audio_140938ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/peds/peds_141c330e0.h"
#include "americas/src/sub_story/game/peds/peds_141c330f0.h"
#include "americas/src/sub_story/game/system/system_141e85ed0.h"
#include "americas/src/sub_story/game/scene/scene_14337e0f0.h"
#include "americas/src/sub_story/game/scene/scene_14337e110.h"

uint64_t sub_14591d8d0(uint64_t a1, struct s_14591d8d0_1 *a2)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;

    if (a2->f0x2dc_8 != 1) {
        v1 = 0;
    } else {
        v2 = sub_141c330f0();
        v1 = (uint8_t)v2 ^ 1;
    }
    sub_14591d930(v1);
    if ((uint8_t)sub_141c330e0() != 0) {
        v3 = 0;
    } else {
        v3 = a2->f0x2e0_32;
    }
    if (v3 == 1) {
        return sub_14337e110();
    }
    if (v3 == 0) {
        return sub_14337e0f0();
    }
    return sub_14591d950();
}

void sub_14591d930(uint8_t a1)
{
    sub_14591d940(a1 ^ 1); return;
}

void sub_14591d940(uint8_t a1)
{
    *(uint8_t *)&g_14875a000 = a1;
    return;
}

uint64_t sub_14591d950(void)
{
    *(uint32_u *)&g_14a9b0524 = 0x3f800000;
    *(uint32_u *)&g_14ab3cbc4 = 0x3f800000;
    *(uint16_u *)&g_14a9b0528 = 0;
    return 0x3f800000;
}
