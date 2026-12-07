#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145f29700.h"
#include "americas/src/sub_story/game/physics/physics_1447b4d00.h"

uint128_t sub_145f29700(uint128_t a1, struct s_145f29700_1 *a2)
{
    v256_t v1, v2, v3, v4;

    if (a2 != NULL) {
        v1 = *(v256_t *)&g_146180cc0;
        v2 = *(v256_t *)&g_146180ce0;
        a2->f0x0_32 = 0;
        v3 = *(v256_t *)&g_146180d00;
        *(v256_u *)((void *)a2 + 4) = v1;
        *(v256_u *)((void *)a2 + 36) = v2;
        v4 = *(v256_t *)&g_146180d20;
        *(v256_u *)((void *)a2 + 68) = v3;
        *(v256_u *)((void *)a2 + 100) = v4;
        a2->f0x84_64 = 0x3f8000003d4ccccd;
        a2->f0x8c_32 = 0;
        a1 = trunc128_256(v1);
    }
    return a1;
}
