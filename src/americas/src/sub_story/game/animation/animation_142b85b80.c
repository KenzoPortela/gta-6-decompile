#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b85b80.h"

int8_t sub_142b85b80(struct s_142b85b80_0 *a1, uint64_t a2, uint32_t a3)
{
    void *v1;
    uint8_t v2;

    v1 = (void *)a1->f0x0_64;
    v2 = (*(uint32_u *)*(uint64_u *)(a1->f0x8_64 + 8) == a3) | *(uint8_t *)v1;
    *(uint8_t *)v1 = v2;
    return v2 ^ 1;
}
