#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14589a4e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_1404b7040.h"
#include "americas/src/sub_story/game/animation/animation_1418d2cc0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

int32_t sub_14589a4e0(uint32_t a1, void *a2)
{
    struct s_14589a4e0_32 *v1;
    struct s_1404b7070_0 *v2;

    v1 = (struct s_14589a4e0_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1404b7070_0 *)v1->f0x1db8_64;
        if ((uint8_t)sub_1418d2cc0(v2, a2, 0) != 0) {
            return sub_1404b7070(v2);
        }
    }
    return 0;
}
