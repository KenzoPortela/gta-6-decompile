#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14522f4d0.h"

int8_t sub_14522f4d0(void *a1, int32_t a2, int32_t a3)
{
    int32_t v1, v2;

    v1 = *(uint32_u *)(a1 + 736);
    v2 = *(uint32_u *)(a1 + ((int64_t)v1 << 2) + 724);
    if ((uint8_t)(v1 == a2 ? (uint32_t)(v2 <= a3) : (uint32_t)(v2 >= a3)) != 1) {
        return 1;
    }
    return (v1 > a2) & (v2 == a3);
}
