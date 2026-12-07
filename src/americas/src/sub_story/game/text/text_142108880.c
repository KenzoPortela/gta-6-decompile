#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142108880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"

int32_t sub_142108880(uint8_t a1, struct s_142108880_1 *a2)
{
    uint32_t v1;
    struct s_142108880_32 *v2;
    struct s_142108880_33 *v3;
    struct s_142108880_35 *v4;

    v1 = a2->f0x9c_32;
    v2 = (struct s_142108880_32 *)sub_144e63d10(v1);
    if (v2 != NULL) {
        if ((v2->f0xb79_8 & 8) != 0) {
            v3 = (struct s_142108880_33 *)sub_1450021b0(v2->f0x688_64);
            if (v3 != NULL && v3->f0x30_8 == 4) {
                v4 = (struct s_142108880_35 *)sub_140233a50(*(uint64_u *)(v3->f0x20_64 + 96));
                if (v4 != NULL && v4->f0x139_8 != 0) {
                    return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                }
            }
        }
        if ((a1 & 0x10) == 0 && (v2->f0x234_8 & 0x40) != 0) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
    }
    v2 = (struct s_142108880_32 *)sub_144fa1860(v1);
    if (v2 == NULL || (v2->f0xe81_8 & 0x81) == 0) {
        return sub_140528a10(a2);
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
}
