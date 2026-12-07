#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140be3e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140689390.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/control/control_14074f330.h"
#include "americas/src/sub_story/game/renderer/renderer_142822680.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void *sub_140be3e50(struct s_140be3e50_0 *a1)
{
    uint32_t v1, v3, v5, v8, v9;
    struct s_140be3e50_32 *v2;
    uint64_t v4, v6, v10, v11;
    void *v7, *v12;
    uint32_t local_30;
    uint32_t local_2c;

    sub_140707f00(&local_2c, a1->f0x110_64);
    v1 = local_2c;
    v2 = (struct s_140be3e50_32 *)a1->f0x110_64;
    v3 = v2->f0x9c_32;
    v4 = sub_144ef6280(v3);
    if (v4 == 0) {
        v5 = v1;
    } else if (*(int8_t *)(v4 + 82) < 0) {
        v5 = 0xe4df46d5;
    } else {
        v5 = *(int8_t *)(v4 + 222) > -1 ? v1 : 0xe4df46d5;
    }
    if ((*(uint8_t *)(sub_144fa1860(v3) + 3648) & 2) != 0) {
        sub_142822910(&local_30, v2, 0x617188c6);
        v2 = (struct s_140be3e50_32 *)a1->f0x110_64;
        v5 = local_30;
    }
    v6 = sub_140689390(v2);
    v7 = *(ptr_u *)&g_14a02e280;
    v8 = *(uint32_u *)&g_14a02e27c;
    v9 = (uint8_t)v6 == 0 ? v5 : 0x2e74c622;
    if (v8 == 0) {
        return v7;
    }
    v10 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
    v11 = 0;
    for (;;) {
        v12 = v7 + v11;
        if (*(uint32_u *)v12 == v9) break;
        v11 = v11 + 24;
        if (v10 == v11) {
            return v7;
        }
    }
    return v12;
}
