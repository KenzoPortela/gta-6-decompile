#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433b5f60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1433b5f60(struct s_1433b5f60_0 *a1)
{
    struct s_1433b5f60_32 *v1;

    a1->f0x1a0_8 = a1->f0x1a0_8 | 0x10;
    v1 = (struct s_1433b5f60_32 *)a1->f0x198_64;
    if (v1 == NULL) {
        v1 = (struct s_1433b5f60_32 *)sub_144f97130(128);
        if (v1 != NULL) {
            *(uint64_u *)v1 = 0;
            *(uint64_u *)((void *)v1 + 8) = 0x3f80000000000000;
            *(uint128_t *)((void *)v1 + 16) = 0;
            *(uint64_u *)((void *)v1 + 32) = 0x3f8000003f800000;
            *(uint64_u *)((void *)v1 + 40) = 0x3f8000003f800000;
            v1->f0x30_64 = 0x1f400000000;
            *(uint64_u *)((void *)v1 + 56) = 0xbf800000bf800000;
            *(uint64_u *)((void *)v1 + 64) = 0xbf8000003ecccccd;
            *(uint64_u *)((void *)v1 + 80) = 0;
            *(uint64_u *)((void *)v1 + 88) = 0x3f80000000000000;
            *(uint64_u *)((void *)v1 + 96) = 0;
            *(uint64_u *)((void *)v1 + 104) = 0x3f80000000000000;
            v1->f0x70_64 = 0;
            v1->f0x78_8 = 0;
        }
        a1->f0x198_64 = (uint64_t)v1;
    }
    v1->f0x34_32 = 500;
    return;
}
