#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416bd050.h"
#include "americas/src/sub_story/game/physics/physics_1450df5f0.h"

void sub_1416bd050(uint64_t a1, struct s_1416bd050_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->f0x0_32 = 0;
    a2->f0x20_32 = 0;
    *(uint128_u *)((void *)a2 + 8) = 0;
    sub_1450df5f0((void *)a2 + 48);
    sub_1416bd090(a2); return;
}

uint128_t sub_1416bd090(struct s_1416bd090_0 *a1)
{
    uint128_t v1;

    a1->f0x10_32 = 0;
    *(uint128_t *)a1 = 0;
    a1->f0x18_32 = 0x41f00000;
    a1->f0x1c_8 = 0;
    a1->f0x20_32 = 0;
    a1->f0x24_16 = 0;
    a1->f0x28_32 = 0;
    v1 = sub_1450df5f0((void *)a1 + 48);
    a1->f0x90_64 = 0x3f800000;
    a1->f0x98_32 = 0x3f800000;
    a1->f0x9c_8 = 0;
    return v1;
}
