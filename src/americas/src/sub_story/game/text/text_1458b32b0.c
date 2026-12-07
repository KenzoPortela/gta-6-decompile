#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458b32b0.h"
#include "americas/src/sub_story/game/animation/animation_141bcad10.h"
#include "americas/src/sub_story/game/animation/animation_141bcb250.h"

void *sub_1458b32b0(void)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4, *v5;

    v1 = *(uint32_u *)&g_14ab1a484;
    if (v1 != *(uint32_u *)&g_14ab1a480) {
        v2 = v1;
    } else {
        v3 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_141bcb250)((v1 > 1 ? v3 : 1) + v1, (uint8_t)v3);
        v2 = *(uint32_u *)&g_14ab1a484;
    }
    v4 = *(ptr_u *)&g_14ab1a488;
    *(uint32_u *)&g_14ab1a484 = v2 + 1;
    v5 = v4 + (uint64_t)(uint32_t)v2 * 24;
    if (v4 != NULL) {
        *(uint64_u *)(v5 + 16) = 0;
        *(uint128_u *)v5 = 0;
    }
    return v5;
}
