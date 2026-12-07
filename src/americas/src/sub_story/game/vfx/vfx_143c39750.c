#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143c39750.h"
#include "americas/src/sub_story/game/system/system_141b74220.h"
#include "americas/src/sub_story/game/vfx/vfx_145c30320.h"

void sub_143c39750(void *a1, void *a2, uint8_t a3, uint64_t a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    uint32_t v1;
    uint8_t v2, v3;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    if ((uint8_t)sub_141b74420(v1) == 0) {
        v1 = 0x7f7fffff;
    }
    local_58 = *(uint128_t *)a2;
    local_68 = *(uint128_u *)a1;
    sub_145c30320(&local_68, &local_58, a3, (a4 & 0xffffffffffffff00) | 1, (uint8_t)a4, 1, v2, v3, 0xbf800000, v1);
    return;
}
