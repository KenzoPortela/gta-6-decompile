#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407f31d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1407f3210.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"

uint64_t sub_1407f31d0(struct s_1407f31d0_0 *a1)
{
    void *v1;

    if ((uint8_t)sub_144e52860(a1->f0x9c_32) != 0) {
        v1 = (void *)sub_1407f3210(a1);
        if (v1 != NULL) {
            return VCALL(v1, 135)(v1);
        }
    }
    return 0;
}
