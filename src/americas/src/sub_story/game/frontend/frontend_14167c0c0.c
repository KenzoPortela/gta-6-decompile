#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14167c0c0.h"
#include "americas/src/sub_story/game/system/system_1401a0a40.h"
#include "americas/src/sub_story/game/task/ai_144f93fb0.h"

int8_t sub_14167c0c0(struct s_14167c0c0_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t local_28[24];

    v1 = (void *)a1->f0x538_64;
    if (v1 != NULL) {
        VCALL(v1, 15)(v1, local_28);
        v2 = sub_14167c110(a1, local_28);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_14167c110(void *a1, void *a2)
{
    uint8_t v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    v1 = (uint8_t)sub_144f93fb0(&local_18, a1 + 1360, 0) ^ 1;
    return v1;
}
