#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b4df0.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/physics/physics_1447b4d00.h"

uint128_t sub_1447b4df0(uint128_t a1, struct s_1447b4df0_1 *a2)
{
    v256_t v1, v2, v3, v4;

    if (a2 != NULL) {
        v1 = *(v256_t *)&g_146180cc0;
        v2 = *(v256_t *)&g_146180ce0;
        v3 = *(v256_t *)&g_146180d00;
        *(v256_u *)a2 = v1;
        *(v256_u *)((void *)a2 + 32) = v2;
        v4 = *(v256_t *)&g_146180d20;
        *(v256_u *)((void *)a2 + 64) = v3;
        *(v256_u *)((void *)a2 + 96) = v4;
        a2->f0x80_64 = 0x3f8000003d4ccccd;
        a2->f0x88_32 = 0;
        a1 = trunc128_256(v1);
    }
    return a1;
}
