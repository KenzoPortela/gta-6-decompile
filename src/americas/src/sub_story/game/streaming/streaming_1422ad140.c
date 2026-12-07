#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ad140.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"

int8_t sub_1422ad140(uint64_t a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14a922bac;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint64_u *)&g_14a922bb0;
    v3 = v1;
    while (*(uint32_u *)(v2 + 4396) != a2) {
        if (v3 == 1) {
            v2 = 0;
            break;
        }
        v2 = v2 + 4416;
        v3 = v3 - 1;
    }
    return v2 != 0;
}
