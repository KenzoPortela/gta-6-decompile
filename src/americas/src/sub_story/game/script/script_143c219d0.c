#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c219d0.h"
#include "americas/src/sub_story/game/vfx/vfx_142985710.h"

void sub_143c219d0(int32_t a1, uint8_t a2, uint8_t a3, void *a4, uint8_t a5)
{
    uint128_t v1;
    uint128_t local_18;

    if ((a5 & 1) != 0) {
        v1 = *(uint128_t *)a4;
    } else {
        v1 = 0x3f800000;
    }
    local_18 = v1;
    sub_142985710((uint32_t)a1, a2, a3, &local_18);
    return;
}
