#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143172a10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d2830 *sub_143172a10(void)
{
    struct class_1463d2830 *v1;

    v1 = (struct class_1463d2830 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463d2830;
        *(uint128_t *)((void *)v1 + 16) = 0;
    }
    return v1;
}

void sub_143172a40(uint64_t a1, struct class_1463d2830 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463d2830;
        *(uint128_t *)((void *)a2 + 16) = 0;
    }
    return;
}
