#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acae10.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

void *sub_141acae10(struct s_141acae10_0 *a1)
{
    uint64_t r8;
    uint64_t v1, v3, v4;
    struct s_141acae10_32 *v2;
    uint8_t v5;
    uint128_t v6;
    void *v7;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_10 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        v5 = (v4 > 0xffffff) | ((uint64_t)&local_10 < v3);
        r8 = (r8 & 0xffffffffffffff00) | v5;
        if (v5 == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_141acae10_32 *)local_10;
        }
    }
    ((void (*)(FD_ANYARGS))sub_141acaea0)(v2->f0x10_64, __noarg, r8,   &v6);
    *(uint64_u *)a1->f0x8_64 = 0;
    v7 = (void *)a1->f0x8_64;
    *(uint32_u *)v7 = v6;
    return v7;
}

void sub_141acaea0(void *a1, uint64_t a2, uint64_t a3)
{
    uint8_t local_18[16];

    VCALL(a1, 18)(a1, local_18, 1);
    return;
}
