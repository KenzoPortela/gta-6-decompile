#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14237c880.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461cd600 *sub_14237c880(void)
{
    struct class_1461cd600 *v1;

    v1 = (struct class_1461cd600 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_8 = 0;
        *(uint128_u *)((void *)v1 + 24) = 0;
        v1->vt = (void *)&g_1461cd600;
    }
    return v1;
}

void sub_14237c8c0(uint64_t a1, struct class_1461cd600 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->f0x10_8 = 0;
        *(uint128_u *)((void *)a2 + 24) = 0;
        a2->vt = (void *)&g_1461cd600;
    }
    return;
}
