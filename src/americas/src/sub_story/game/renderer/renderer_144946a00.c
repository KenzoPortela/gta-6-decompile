#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144946a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"

uint128_t sub_144946a00(void *a1, void *a2)
{
    uint128_t v1;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)a2;
    sub_1415d0f00(&local_28, &local_38);
    v1 = local_28;
    *(uint128_t *)(a1 + 16) = v1;
    return v1;
}
