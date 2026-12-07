#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4050.h"
#include "americas/src/sub_story/game/vfx/vfx_1455d43d0.h"

void sub_1402a4050(void *a1)
{
    void *v1, *v2;
    uint128_t v3, v4;

    if ((uint8_t)sub_1455d43d0(a1) == 0) {
        v1 = a1 + 16;
        v2 = a1 + 32;
        v3 = *(uint128_t *)a1;
        *(uint128_t *)a1 = *(uint128_t *)v1;
        *(uint128_t *)v1 = *(uint128_t *)v2;
        *(uint128_t *)v2 = v3;
        if ((uint8_t)sub_1455d43d0(a1) == 0) {
            v4 = *(uint128_t *)a1;
            *(uint128_t *)a1 = *(uint128_t *)v1;
            *(uint128_t *)v1 = *(uint128_t *)v2;
            *(uint128_t *)v2 = v4;
        }
    }
    return;
}
