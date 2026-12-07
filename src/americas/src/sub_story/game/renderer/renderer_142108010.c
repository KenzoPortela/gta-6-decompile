#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142108010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141088f50.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/text/text_1413395e0.h"
#include "americas/src/sub_story/game/text/text_142e8c890.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"

int8_t sub_142108010(struct s_142108010_0 *a1)
{
    struct s_142108010_32 *v1;
    struct s_142108010_33 *v2;
    uint32_t v3, v4;
    uint64_t v5;

    if ((a1->f0xa88_8 & 1) == 0) {
        return 0;
    }
    v1 = (struct s_142108010_32 *)a1->f0x10_64;
    v2 = (struct s_142108010_33 *)sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v1->f0x9c_32;
    if ((uint8_t)sub_144db7b40(v3) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144eb1320(v3) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1410dabd0(v2, v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1410dabd0(v1, v2) != 0) {
        v4 = v2->f0x9c_32;
        if ((uint8_t)sub_144db7b40(v4) == 0) {
            if ((uint8_t)sub_144eb1320(v4) == 0) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_141088f50(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), v1) == 0) {
        v5 = sub_142e8e830(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), v2);
        return (uint8_t)v5 ^ 1;
    }
    return 0;
}
