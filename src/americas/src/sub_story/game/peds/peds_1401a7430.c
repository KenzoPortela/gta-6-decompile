#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401a7430.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"

void sub_1401a7430(struct s_1401a7430_0 *a1, uint8_t a2)
{
    uint32_t v1;

    if (a2 != 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x3c_32;
    }
    *(uint128_t *)((void *)a1 + 96) = v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0);
    return;
}
