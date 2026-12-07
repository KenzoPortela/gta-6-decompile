#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141dec980.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"

void *sub_141dec980(void)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)&g_1498a9f96;
    v2 = 0;
    do {
        *(v256_u *)(v1 - 38) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 - 54) = v256(0, 0, 0, 0);
        *(uint16_u *)(v1 - 6) = 0xffff;
        *(uint32_u *)(v1 - 2) = 0;
        *(uint16_u *)(v1 - 4) = v2;
        v2 = v2 + 1;
        v1 = v1 + 56;
    } while (v2 != 256);
    return v1;
}
