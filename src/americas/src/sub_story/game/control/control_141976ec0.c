#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141976ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/network/network_1414e4e60.h"
#include "americas/src/sub_story/game/script/script_14183b4c0.h"
#include "americas/src/sub_story/game/control/control_141976f80.h"
#include "americas/src/sub_story/game/script/script_141977150.h"
#include "americas/src/sub_story/game/system/system_144c05810.h"

int32_t sub_141976ec0(struct s_141976ec0_0 *a1, void *a2)
{
    uint64_t v1, v2, v4;
    struct s_14183b4c0_0 *v3;
    uint128_t local_68;
    uint8_t local_50[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_50 = v1;
    *(uint64_u *)&local_50[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_14183b4c0_0 *)sub_140350170(local_50);
    if (v3 != NULL) {
        sub_141976f80(local_50, *(uint64_u *)a2 + 8);
        local_68 = 0;
        if (__builtin_expect(!!((uint8_t)sub_141977810(v3, &local_68) != 0), 0)) {
            v4 = sub_144c05810(&local_68, local_50);
            return v4;
        }
        v4 = sub_141976f50(v3, local_50);
        return v4;
    }
    return 0;
}

int32_t sub_141976f50(struct s_14183b4c0_0 *a1, struct s_1414e4fc0_1 *a2)
{
    struct s_1414e4fc0_0 *v1;

    v1 = (struct s_1414e4fc0_0 *)sub_14183b4c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1414e4fc0(v1, a2);
}
