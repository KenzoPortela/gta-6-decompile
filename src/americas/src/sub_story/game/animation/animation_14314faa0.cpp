#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14314faa0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"

int32_t class_14671dbc0::vf2(struct s_14314faa0_1 *a2)
{
    struct s_14314faa0_32 *v1;
    struct s_14314faa0_33 *v2;
    uint32_t v3;
    uint64_t local_20;

    v1 = (struct s_14314faa0_32 *)a2->f0x18_64;
    sub_14023e330(v1->f0x93c_32, ((void *)(v1->f0x940_64)), &local_20, v1->f0x9a8_32, 1, 0, 0, 0);
    v2 = (struct s_14314faa0_33 *)local_20;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = this->f0x10_32 == v2->f0x20_32;
    }
    return v3;
}
