#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458e1e60.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"

int32_t sub_1458e1e60(void *a1, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t v1;
    uint64_t local_18;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    local_18 = (uint64_t)shadow_2;
    v1 = sub_1412da570();
    return __stdio_common_vswscanf(*(uint64_u *)v1, a1, 0xffffffffffffffff, u"%lc%d%lc%n", 0, shadow_2);
}
