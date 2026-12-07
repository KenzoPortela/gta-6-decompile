#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424e58a0.h"

void sub_1424e58a0(struct s_1424e58a0_0 *a1, int32_t a2, int32_t a3)
{
    int32_t v1, v2, v3, v4, v5;

    v1 = a1->f0xd4_32 - 1;
    v2 = a2 == -1 ? v1 : (a2 < v1 ? a2 : v1);
    a1->f0xd8_32 = v2;
    v3 = ~(a3 >> 31) & a3;
    a1->f0xdc_32 = v3;
    v4 = a1->f0xc4_32;
    v5 = a1->f0xcc_32;
    a1->f0xc4_32 = v4 < v3 ? v3 : (v4 < v2 ? v4 : v2);
    a1->f0xcc_32 = v5 < v3 ? v3 : (v5 < v2 ? v5 : v2);
    return;
}
