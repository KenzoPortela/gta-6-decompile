#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140135d00.h"

uint128_t sub_140135d00(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)a1;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    *(uint128_t *)a2 = v1;
    return v1;
}
