#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140c9b5b0.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"

void sub_140c9b5b0(struct s_140c9b5b0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    void *v5, *v6, *v7, *v8;

    a1->f0x410_32 = 0;
    a1->f0x41c_32 = 0;
    a1->f0x42c_32 = 0;
    a1->f0x43c_32 = 0;
    a1->f0x46c_32 = 0;
    a1->f0x47c_32 = 0;
    *(v256_u *)((void *)a1 + 1096) = v256(0, 0, 0, 0);
    v1 = a1->f0x44_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 608;
        v3 = a1->f0x48_64 + 528;
        v4 = 0;
        do {
            v5 = (void *)(v3 + v4);
            *(uint16_u *)(v5 - 522) = 0;
            *(uint32_u *)(v5 - 526) = 0xffff0000;
            *(uint32_u *)(v5 - 52) = 0;
            *(uint128_t *)v5 = 0;
            *(uint128_t *)(v5 - 16) = *(uint128_t *)v5;
            v6 = v5 - 336;
            *(uint128_t *)v6 = 0;
            *(uint128_t *)(v5 - 352) = *(uint128_t *)v6;
            v7 = v5 - 176;
            *(uint128_t *)v7 = 0;
            *(uint128_t *)(v5 - 192) = *(uint128_t *)v7;
            v8 = v5 - 32;
            *(uint128_t *)v8 = 0;
            *(uint128_t *)(v5 - 48) = *(uint128_t *)v8;
            v4 = v4 + 608;
        } while (v2 != v4);
    }
    return;
}
