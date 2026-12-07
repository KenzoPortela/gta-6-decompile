#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c24e0.h"

float sub_1455c24e0(uint32_t a1, void *a2, int16_t a3)
{
    if (a1 == 0) {
        return 1.0f;
    }
    return *(float_u *)(a2 + (uint64_t)(uint32_t)a3 * 12);
}
