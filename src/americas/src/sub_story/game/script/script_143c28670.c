#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c28670.h"
#include "americas/src/sub_story/game/camera/camera_140b2b510.h"

void sub_143c28670(uint32_t a1, void *a2, uint128_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint32_t v1;
    uint128_t local_18;

    v1 = ((uint32_t)a7 << 16) + (uint64_t)(a5 | ((uint32_t)a6 << 8)) + 0x1000000;
    local_18 = *(uint128_t *)a2;
    sub_140b2bdb0(a1, &local_18, a3, a4, 20, v1);
    return;
}
