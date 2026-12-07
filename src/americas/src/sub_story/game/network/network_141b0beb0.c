#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b0beb0.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"

int32_t sub_141b0beb0(void *a1, void *a2, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t v1;
    uint64_t local_20;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    local_20 = (uint64_t)shadow_2;
    v1 = sub_1412da570();
    return __stdio_common_vsscanf(*(uint64_u *)v1 | 1, a1, 0xffffffffffffffff, a2, 0, shadow_2);
}
