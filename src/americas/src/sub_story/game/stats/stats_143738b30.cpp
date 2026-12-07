#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143738b30.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/stats/stats_143738a60.h"

struct s_140003340_34 *class_1464ed4d0::vf1(void *a2)
{
    struct s_143738b30_16 *v1;

    v1 = (struct s_143738b30_16 *)VCALL(a2, 6)(a2);
    if (v1 != NULL) {
        v1->f0x10_32 = v1->f0x10_32 & ~this->f0x8_32;
    }
    return v1;
}
