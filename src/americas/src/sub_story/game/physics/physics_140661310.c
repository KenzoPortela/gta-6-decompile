#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140661310.h"

int8_t sub_140661310(void)
{
    uint8_t v1, v2;

    v1 = *(uint8_t *)&g_14aa4bbd9;
    if (__builtin_expect(!!(*(uint8_t *)&g_14aa4bbd8 == 1), 0)) {
        v2 = v1 ^ 1;
    } else {
        v2 = v1;
    }
    return v2;
}
