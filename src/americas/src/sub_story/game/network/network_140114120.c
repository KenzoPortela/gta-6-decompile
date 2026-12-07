#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113d60.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/peds/peds_142d98410.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_1450af310.h"

int32_t sub_140114120(struct s_140114120_0 *a1, struct s_142d98410_1 *a2)
{
    struct s_140113d60_0 *v1;
    uint32_t v2;
    struct s_142d98410_0 *v3;
    struct s_140447980_0 *v4;

    v1 = (struct s_140113d60_0 *)sub_1450af530(a1->f0x6920_64, a1->f0x6930_64);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140113d60(v1, a1->f0x8_64 & 0xfffffffffffffff0, a2, 354) == 0) {
        return 0;
    }
    v2 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v3 = (struct s_142d98410_0 *)sub_144ef6110(v2);
    if (v3 != NULL) {
        v4 = (struct s_140447980_0 *)sub_144fe0500(v2);
        if (v4 != NULL) {
            if ((uint8_t)sub_140447980(v4) != 0) {
                return 0;
            }
        }
        return sub_142d98410(v3, a2);
    }
    return 0;
}
