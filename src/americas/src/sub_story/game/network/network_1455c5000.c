#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c5000.h"

void sub_1455c5000(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint8_t v2;
    void *v3;

    v1 = a2 % 3;
    v2 = v1 + ((uint64_t)(v1 * 5) << 2);
    v3 = a1 + ((uint64_t)(a2 / 3) << 3);
    *(uint64_u *)v3 = shl64((uint64_t)a3, v2) | (~shl64(0x1fffff, v2) & *(uint64_u *)v3);
    return;
}
