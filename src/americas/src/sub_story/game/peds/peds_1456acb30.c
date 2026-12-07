#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456acb30.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"

uint64_t sub_1456acb30(struct s_140269460_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = VCALL(a2, 1)(a2);
    if (__builtin_expect(!!((uint32_t)v1 == 4), 0)) {
        return sub_140269460(a1);
    }
    return v1;
}
