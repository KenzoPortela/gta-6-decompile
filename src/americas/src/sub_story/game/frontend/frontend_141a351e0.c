#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141a351e0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/frontend/frontend_141293e30.h"

int32_t sub_141a351e0(struct s_141293e30_0 *a1, struct s_141293e30_2 *a2, void *a3)
{
    int32_t v1;
    uint64_t v2;
    uint8_t local_138[32];
    uint8_t local_118[264];

    if (a2 == NULL || a3 == NULL) {
        return 0xffffffff;
    }
    v1 = (uint32_t)sub_141293e30(a1, local_118, a2);
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = 0;
    while (*(uint64_u *)(local_138 + (v2 << 3) + 40) != (uint64_t)a3) {
        v2 = v2 + 1;
        if ((uint32_t)v1 == v2) {
            return 0xffffffff;
        }
    }
    return v2;
}
