#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1405e5c30.h"

void sub_1405e5c30(struct s_1405e5c30_0 *a1, void *a2, struct s_1405e5c30_2 *a3)
{
    int32_t v1;
    uint16_t v2;
    v256_t v3, v4;
    void *v5;

    v1 = a3->f0x2800_32;
    if (v1 == 128) {
        v2 = 0xffff;
    } else {
        a3->f0x2800_32 = v1 + 1;
        v3 = *(v256_u *)a2;
        v4 = *(v256_u *)(a2 + 32);
        v5 = (void *)a3 + (int64_t)v1 * 80;
        *(v256_u *)(v5 + 48) = *(v256_u *)(a2 + 48);
        *(v256_u *)(v5 + 32) = v4;
        *(v256_u *)v5 = v3;
        v2 = a3->f0x2800_32 - 1;
    }
    a1->f0xaa_16 = v2;
    return;
}
