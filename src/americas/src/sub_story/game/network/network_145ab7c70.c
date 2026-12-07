#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab7c70.h"
#include "americas/src/sub_story/game/network/network_141d27cb0.h"

void *sub_145ab7c70(void)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4, *v5;

    v1 = *(uint32_u *)&g_149e54184;
    if (v1 != *(uint32_u *)&g_149e54180) {
        v2 = v1;
    } else {
        v3 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_141d27cb0)((v1 > 1 ? v3 : 1) + v1, (uint8_t)v3);
        v2 = *(uint32_u *)&g_149e54184;
    }
    v4 = *(ptr_u *)&g_149e54188;
    *(uint32_u *)&g_149e54184 = v2 + 1;
    v5 = v4 + (uint64_t)(uint32_t)v2 * 24;
    if (v4 != NULL) {
        *(uint128_u *)(v5 + 8) = 0;
    }
    return v5;
}
