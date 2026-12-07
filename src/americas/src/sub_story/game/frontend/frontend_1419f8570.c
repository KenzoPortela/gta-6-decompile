#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f8570.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/renderer/renderer_14134ad30.h"
#include "americas/src/sub_story/game/task/ai_14178e580.h"

void sub_1419f8570(struct s_14178e580_0 *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_1419f8590(a1, &local_18);
    return;
}

void sub_1419f8590(struct s_14178e580_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_14134ae70(a1);
    if (v1 != 0) {
        if ((uint32_t)sub_14178e580(a1) - 3 <= 1) {
            *(uint8_t *)(v1 + 136) = 1;
        }
        *(uint128_t *)(v1 + 96) = *(uint128_t *)a2;
        *(uint8_t *)(v1 + 134) = 1;
    }
    return;
}
