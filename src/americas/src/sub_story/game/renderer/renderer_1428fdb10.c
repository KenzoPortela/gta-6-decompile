#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fdb10.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca8720.h"

void sub_1428fdb10(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4;

    if (__builtin_expect(!!(*(uint8_t *)&g_147b95780 == 0), 1)) {
        v1 = *(uint128_t *)a2;
        *(uint8_t *)&g_147b95780 = 1;
        v2 = *(uint128_t *)a1;
        v3 = (uint64_t)v1;
        v4 = (uint64_t)v2;
        *(uint128_t *)&g_147b95790 = v_shuffle32x4(v_fadd32x4(v_shuffle64x2(v3, v3, 0, 0), v_shuffle64x2(v4, v4, 0, 0)), v_fsub32x4(v2, v1), 4, 5, 2, 3);
    }
    return;
}
