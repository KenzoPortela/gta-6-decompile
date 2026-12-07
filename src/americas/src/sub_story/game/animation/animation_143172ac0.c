#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143172ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d27e0 *sub_143172ac0(void)
{
    struct class_1463d27e0 *v1;

    v1 = (struct class_1463d27e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463d27e0;
        *(uint128_t *)((void *)v1 + 16) = 0;
    }
    return v1;
}

void sub_143172af0(uint64_t a1, struct class_1463d27e0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463d27e0;
        *(uint128_t *)((void *)a2 + 16) = 0;
    }
    return;
}
