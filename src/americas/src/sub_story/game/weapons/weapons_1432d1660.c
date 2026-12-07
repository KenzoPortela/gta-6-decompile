#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d1660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e8da0 *sub_1432d1660(void)
{
    struct class_1463e8da0 *v1;

    v1 = (struct class_1463e8da0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463e8da0;
        v1->f0x8_32 = 0;
        v1->f0x20_64 = 0;
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return v1;
}

void sub_1432d16a0(uint64_t a1, struct class_1463e8da0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463e8da0;
        a2->f0x8_32 = 0;
        a2->f0x20_64 = 0;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
