#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b7150.h"
#include "americas/src/sub_story/game/network/network_140300830.h"

int8_t sub_1406b7150(void *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;

    v1 = sub_140300ce0(a2, a3);
    return sub_1406b7180(a1, (uint32_t)v1, a4);
}

int8_t sub_1406b7180(void *a1, uint32_t a2, uint32_t a3)
{
    return sub_1406b71a0(sub_140300d40(a1, a2), a3);
}

int8_t sub_1406b71a0(void *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 > 41), 0)) {
        return 0;
    }
    return (*(uint32_u *)(a1 + ((uint64_t)(a2 >> 5) << 2) + 8) >> (a2 & 0x1f)) & 1;
}
