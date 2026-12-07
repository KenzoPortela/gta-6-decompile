#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e9a4e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14053c150.h"
#include "americas/src/sub_story/game/peds/peds_1430200f0.h"

int32_t sub_143e9a4e0(struct s_14053c150_0 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = sub_14053c150(a1);
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)(v1 + 3952);
    if (a2 == 0) {
        return sub_143020440(v2);
    }
    return sub_143020420(v2, a2);
}
