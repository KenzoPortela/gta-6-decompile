#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14286ec20.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_14286ec20(struct s_14286ec20_0 *a1)
{
    uint128_t v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t local_38;
    uint8_t local_28[12];

    if (a1->f0x1a4_8 == 0) {
        sub_144fa06a0((void *)a1 + 64, local_28);
        v1 = a1->f0x124_32;
        v2 = *(uint32_u *)local_28;
        local_38 = *(uint64_u *)&local_28[4];
        v3 = sub_144e3bf50(v2, &local_38, v1);
    } else {
        v3 = 0;
    }
    return v3;
}
