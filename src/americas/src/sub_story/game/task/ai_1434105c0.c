#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434105c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"

uint128_t sub_1434105c0(uint128_t a1, struct s_1434105c0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x58_64 = 0;
        a2->f0x60_32 = 0;
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 24) = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}
