#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145db1bf0.h"
#include "americas/src/sub_story/game/stats/stats_14044f900.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/network/network_141966cd0.h"

int32_t sub_145db1bf0(uint64_t a1, struct s_141966cd0_0 *a2, void *a3)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)sub_141966cd0(a2, a3, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_1412da520(v1, "%u", a1)   == 1;
    }
    return v2;
}
