#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423857f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461ccce0 *sub_1423857f0(void)
{
    struct class_1461ccce0 *v1;

    v1 = (struct class_1461ccce0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 8);
    if (v1 != NULL) {
        *(v256_u *)((void *)v1 + 57) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 48) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
        v1->f0x78_16 = 0;
        *(uint128_u *)((void *)v1 + 104) = 0;
        v1->vt = (void *)&g_1461ccce0;
        v1->f0x8_64 = (uint64_t)&g_1461ccd40;
        v1->f0x60_64 = (uint64_t)&g_1461ccd70;
        v1->f0x88_64 = 0;
    }
    return v1;
}

void sub_142385860(uint64_t a1, struct class_1461ccce0 *a2)
{
    if (a2 != NULL) {
        *(v256_u *)((void *)a2 + 57) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 48) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 16) = v256(0, 0, 0, 0);
        a2->f0x78_16 = 0;
        *(uint128_u *)((void *)a2 + 104) = 0;
        a2->vt = (void *)&g_1461ccce0;
        a2->f0x8_64 = (uint64_t)&g_1461ccd40;
        a2->f0x60_64 = (uint64_t)&g_1461ccd70;
        a2->f0x88_64 = 0;
    }
    return;
}
