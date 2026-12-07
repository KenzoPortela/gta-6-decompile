#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14371ffb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"

int32_t sub_14371ffb0(uint32_t a1, struct s_14371ffb0_1 *a2)
{
    uint32_t v1;
    struct s_14371ffb0_32 *v2;

    if (a1 == 0) {
        if (a2 == NULL) {
            v1 = 0;
        } else {
            v2 = (struct s_14371ffb0_32 *)sub_144efb210(a2->f0x9c_32);
            if (v2 == NULL) {
                v1 = 0;
            } else {
                v1 = v2->f0x184_32;
            }
        }
    } else {
        v1 = a1;
    }
    return v1;
}
