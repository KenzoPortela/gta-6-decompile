#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455af410.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"

void sub_1455af410(struct s_1455af410_0 *a1, void *a2)
{
    void *v1, *v3, *v5, *v7;
    v256_t v2, v4, v6, v8;

    if (__builtin_expect(!!(a1->f0x4_32 == 4), 0)) {
        v1 = (void *)a1->f0x8_64;
        v2 = *(v256_u *)v1;
        *(v256_u *)(a2 + 32) = *(v256_u *)(v1 + 32);
        *(v256_u *)a2 = v2;
        v3 = (void *)a1->f0x8_64;
        v4 = *(v256_u *)(v3 + 64);
        *(v256_u *)(a2 + 96) = *(v256_u *)(v3 + 96);
        *(v256_u *)(a2 + 64) = v4;
        v5 = (void *)a1->f0x8_64;
        v6 = *(v256_u *)(v5 + 128);
        *(v256_u *)(a2 + 160) = *(v256_u *)(v5 + 160);
        *(v256_u *)(a2 + 128) = v6;
        v7 = (void *)a1->f0x8_64;
        v8 = *(v256_u *)(v7 + 192);
        *(v256_u *)(a2 + 224) = *(v256_u *)(v7 + 224);
        *(v256_u *)(a2 + 192) = v8;
        return;
    }
    *(v256_u *)(a2 + 224) = v256(0, 0, 0, 0);
    *(v256_u *)(a2 + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(a2 + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(a2 + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(a2 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(a2 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(a2 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    return;
}
