#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142885b00.h"
#include "americas/src/sub_story/game/vfx/vfx_140eec590.h"
#include "americas/src/sub_story/game/streaming/streaming_142885a80.h"

uint128_t sub_142885b00(uint128_t a1, struct s_142885b00_1 *a2)
{
    v256_t v1;

    if (a2 != NULL) {
        a2->f0x0_64 = 0x1d632ba1;
        *(uint128_t *)((void *)a2 + 16) = 0;
        *(uint64_u *)((void *)a2 + 32) = 0x3f800000;
        *(uint64_u *)((void *)a2 + 40) = 0x3f80000000000000;
        *(uint64_u *)((void *)a2 + 48) = 0x3f80000000000000;
        *(uint64_u *)((void *)a2 + 56) = 0;
        *(uint64_u *)((void *)a2 + 64) = 0;
        *(uint64_u *)((void *)a2 + 72) = 0x3f800000;
        v1 = *(v256_t *)&g_1461621e0;
        *(uint128_t *)((void *)a2 + 80) = 0;
        *(v256_u *)((void *)a2 + 96) = v1;
        a2->f0x90_64 = 0;
        a2->f0x80_32 = 0;
        a1 = 0;
    }
    return a1;
}
