#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1440557f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144055780.h"

uint128_t sub_1440557f0(uint128_t a1, struct s_1440557f0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x50_64 = 0;
        a2->f0x4a_8 = 0;
        a2->f0x48_16 = 257;
        *(uint128_t *)a2 = 0;
        *(uint64_u *)((void *)a2 + 16) = 0x3f8000003f800000;
        *(uint64_u *)((void *)a2 + 24) = 0x3f8000003f800000;
        *(uint128_t *)((void *)a2 + 32) = 0;
        a2->f0x30_32 = 0xffffffff;
        a2->f0x44_32 = 0x3f800000;
        *(uint64_u *)((void *)a2 + 52) = 0x4120000041200000;
        *(uint64_u *)((void *)a2 + 60) = 0x3f8000003f800000;
        a2->f0x58_32 = 0;
        a1 = 0;
    }
    return a1;
}
