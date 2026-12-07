#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b8a5c0.h"
#include "americas/src/sub_story/game/network/network_14003bd40.h"

int32_t sub_145b8a5c0(void *a1, uint64_t a2, void *a3, ...)
{
    uint64_t r9;
    uint64_t v1;
    int32_t v2;
    uint64_t local_28;
    uint64_t shadow_3;

    shadow_3 = r9;
    local_28 = (uint64_t)&shadow_3;
    v1 = sub_14003bd40();
    v2 = (uint32_t)__stdio_common_vswprintf_s(*(uint64_u *)v1, a1, a2, a3, 0, &shadow_3);
    return v2 < 0 ? -1 : v2;
}
