#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140acb390.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"

void sub_140acb390(struct s_140acb390_0 *a1)
{
    void *v1;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x2b0_8 == 1) {
        if ((uint8_t)sub_144eb36c0(*(uint32_u *)(v1 + 156), 0) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_14505aa40(v1, 0) != 0) {
        sub_14505a930(a1, 4, 1);
        sub_14505a930(a1, 3, 0); return;
    }
    return;
}
