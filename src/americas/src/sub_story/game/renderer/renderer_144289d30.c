#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144289d30.h"
#include "americas/src/sub_story/game/renderer/renderer_144289cc0.h"

uint128_t sub_144289d30(uint128_t a1, struct s_144289d30_1 *a2)
{
    if (a2 != NULL) {
        *(v256_u *)((void *)a2 + 152) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 128) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 96) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a2->f0xb8_64 = 0x3f800000;
        a2->f0xc2_16 = 0;
        a2->f0xc4_8 = 0;
        a1 = 0;
    }
    return a1;
}
