#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14068d940.h"
#include "americas/src/sub_story/game/physics/physics_14054e680.h"

int8_t sub_14068d940(void)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(*(uint32_u *)&g_1498d7a0c == 0 && *(uint32_u *)&g_1498d9a1c == 0 && *(uint32_u *)&g_1498dba2c == 0 && *(uint32_u *)&g_1498dda3c == 0 && *(uint32_u *)&g_1498dea4c == 0 && *(uint32_u *)&g_1498dfa5c == 0), 0)) {
        v1 = *(uint8_t *)&g_1498d79b8 | *(uint8_t *)&g_1498dfe6c;
    }
    return v1 & 1;
}
