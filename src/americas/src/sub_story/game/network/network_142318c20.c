#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142318c20.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"

int8_t sub_142318c20(int32_t a1, uint32_t a2)
{
    uint8_t v1;
    int32_t v2;

    v1 = 1;
    if (__builtin_expect(!!(a1 != 0), 0)) {
        if (a2 != 0) {
            v2 = *(uint32_u *)&g_14ab73138 - a2;
            v1 = v2 >= a1;
        }
    }
    return v1;
}
