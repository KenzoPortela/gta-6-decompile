#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142703700.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"

int8_t sub_142703700(struct s_142703700_0 *a1, struct s_142703700_1 *a2)
{
    if (__builtin_expect(!!(a2->f0x10_32 == a1->f0x10_32), 0)) {
        return eq1_256(*(v256_u *)((void *)a2 + 160), *(v256_u *)((void *)a1 + 160));
    }
    return 0;
}
