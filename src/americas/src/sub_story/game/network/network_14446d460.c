#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14446d460.h"
#include "americas/src/sub_story/game/streaming/streaming_142994b10.h"

int8_t sub_14446d460(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v7;
    void *v2, *v4;

    v1 = *(uint32_u *)(*(uint64_u *)&g_149dd7c58 + ((uint64_t)(a1 % *(uint32_u *)&g_149dd7c60) << 2));
    if (v1 == -1) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149dd7c48;
    v3 = v1;
    do {
        v4 = v2 + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 != a1) goto continue_14446d491;
        v5 = *(uint32_u *)(v4 + 4);
        if (v5 == -1) break;
        v6 = ~v5;
        return (v6 & 0x3fffff) != 0;
    continue_14446d491:
        v7 = *(uint32_u *)(v4 + 8);
        v3 = v7;
    } while (v3 != -1);
    return 0;
}
