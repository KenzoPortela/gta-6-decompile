#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14541f560.h"
#include "americas/src/sub_story/game/task/ai_14483ba20.h"

int8_t sub_14541f560(int32_t a1, void *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = a1;
    v2 = *(uint8_t *)(g_149e542f0 + v1);
    if (__builtin_expect(!!(v2 == 1), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)(g_149e54270 + (v1 << 4));
    }
    return v2;
}
