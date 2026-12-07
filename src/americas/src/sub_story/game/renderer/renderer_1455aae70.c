#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455aae70.h"

uint128_t sub_1455aae70(void *a1, void *a2)
{
    void *v1;
    uint128_t v2;

    v1 = a1 + 64;
    v2 = v_shuffle32x4(*(uint128_t *)a2, *(uint128_u *)v1, 0, 1, 2, 7);
    *(uint128_t *)v1 = v2;
    return v2;
}
