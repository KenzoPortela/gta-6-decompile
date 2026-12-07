#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ad200.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"

void *sub_1422ad200(uint64_t a1, void *a2, uint32_t a3, int32_t a4)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    *(uint128_t *)a2 = 0;
    if (a3 == 0) {
        return a2;
    }
    v1 = *(uint32_u *)&g_14a922bac;
    if (v1 == 0) {
        return a2;
    }
    v2 = *(ptr_u *)&g_14a922bb0;
    v3 = v1;
    while (*(uint32_u *)(v2 + 4396) != a3) {
        if (v3 == 1) {
            return a2;
        }
        v2 = v2 + 4416;
        v3 = v3 - 1;
    }
    *(uint128_t *)a2 = *(uint128_t *)(v2 + ((int64_t)a4 << 6) + 32);
    return a2;
}
