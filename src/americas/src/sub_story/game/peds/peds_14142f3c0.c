#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14142f3c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14142f410.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"

int8_t sub_14142f3c0(struct s_14142f3c0_0 *a1)
{
    uint64_t v1, v2;

    if (a1 != NULL) {
        v1 = sub_144f013e0(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = sub_14142f410(v1 + 288);
            if ((uint8_t)v2 != 0) {
                return (a1->f0xee_8 & 1) == 0;
            }
        }
    }
    return 0;
}
