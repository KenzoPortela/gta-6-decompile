#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140dc4860.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"

void sub_140dc4860(struct s_140dc4860_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t local_18;

    if (a1->f0x20c_32 == a2) {
        v1 = a1->f0x210_32;
        a1->f0x210_32 = v1 - 1;
        if (v1 == 1) {
            sub_1407cc710(&local_18);
            a1->f0x20c_64 = local_18;
        }
    }
    return;
}
