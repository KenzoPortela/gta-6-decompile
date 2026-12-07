#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf6b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int8_t sub_1419cf6b0(uint32_t a1, uint32_t a2)
{
    uint8_t v1;

    sub_140004b40(&g_1498911e0);
    v1 = *(uint8_t *)sub_1419cf6f0(a1, a2);
    sub_144d9dab0(&g_1498911e0);
    return v1;
}

uint64_t sub_1419cf6f0(uint32_t a1, int32_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 > 3), 0)) {
        return (uint64_t)&g_149890f08;
    }
    v1 = a1;
    return sub_1419cf720((void *)&g_149890fa0 + ((v1 << 7) + (v1 << 3)), (uint32_t)a2);
}

uint64_t sub_1419cf720(uint64_t a1, int32_t a2)
{
    return a1 + (int64_t)a2 * 88 + 16;
}
