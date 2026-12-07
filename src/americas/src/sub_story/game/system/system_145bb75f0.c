#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145bb75f0.h"
#include "americas/src/sub_story/game/network/network_14003bd40.h"

void *sub_145bb75f0(void *a1, void *a2, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t local_10;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    local_10 = (uint64_t)shadow_2;
    sub_145bb7620(a1, a2, shadow_2);
    return a1;
}

void sub_145bb7620(void *a1, void *a2, void *a3)
{
    uint64_t v1;

    v1 = sub_14003bd40();
    __stdio_common_vswprintf(*(uint64_u *)v1, a1, 256, a2, 0, a3);
    return;
}
