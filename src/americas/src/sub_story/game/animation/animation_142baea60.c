#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142baea60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_142baea60(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 4);
    if (v1 != NULL) {
        *(v256_u *)v1 = *(v256_t *)&g_146166280;
    }
    return v1;
}

uint128_t sub_142baea90(uint128_t a1, void *a2)
{
    v256_t v1;

    if (a2 != NULL) {
        v1 = *(v256_t *)&g_146166280;
        *(v256_u *)a2 = v1;
        a1 = trunc128_256(v1);
    }
    return a1;
}
