#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efdd90.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int8_t sub_145efdd90(void)
{
    uint64_t rax;
    uint8_t v1;
    uint32_t v2;

    v1 = *(uint8_t *)&g_149848c00;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if ((v1 & 1) != 0) {
        sub_1457d1ec0(&g_146c31bd0, 1, 65, 0xa8fc9b6d);
        v2 = v2;
    } else {
        *(uint8_t *)&g_149848c00 = v1 | 1;
    }
    return ~(uint8_t)v2 & 1;
}
