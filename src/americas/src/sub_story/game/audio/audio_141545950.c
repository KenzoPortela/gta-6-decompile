#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141545950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14080b790.h"
#include "americas/src/sub_story/game/audio/audio_141545b30.h"
#include "americas/src/sub_story/game/audio/audio_141545c40.h"

int32_t sub_141545950(struct s_141545950_0 *a1, struct s_141545b30_1 *a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v7, *v9;
    v256_t v6, v8;
    uint64_t v10;

    sub_141545ae0(a1, a2);
    v1 = (void *)a1 + 208;
    v2 = (void *)a1 + 416;
    *(v256_u *)a1 = *(v256_u *)v1;
    v3 = (void *)a1 + 240;
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)v3;
    a1->f0x30_64 = a1->f0x100_64;
    a1->f0x38_64 = a1->f0x108_64;
    a1->f0x3f_64 = a1->f0x10f_64;
    v4 = (void *)a1 + 280;
    *(uint128_u *)((void *)a1 + 72) = *(uint128_u *)v4;
    a1->f0x58_64 = a1->f0x128_64;
    a1->f0x60_32 = a1->f0x130_32;
    a1->f0x63_32 = a1->f0x133_32;
    a1->f0xc8_32 = a1->f0x198_32;
    v5 = (void *)a1 + 312;
    v6 = *(v256_u *)v5;
    v7 = (void *)a1 + 344;
    v8 = *(v256_u *)v7;
    v9 = (void *)a1 + 376;
    *(v256_u *)((void *)a1 + 168) = *(v256_u *)v9;
    *(v256_u *)((void *)a1 + 136) = v8;
    *(v256_u *)((void *)a1 + 104) = v6;
    *(v256_u *)v1 = *(v256_u *)v2;
    *(uint128_t *)v3 = *(uint128_t *)((void *)a1 + 448);
    a1->f0x100_64 = a1->f0x1d0_64;
    a1->f0x108_64 = a1->f0x1d8_64;
    a1->f0x10f_64 = a1->f0x1df_64;
    *(uint128_u *)v4 = *(uint128_u *)((void *)a1 + 488);
    a1->f0x128_64 = a1->f0x1f8_64;
    a1->f0x130_32 = a1->f0x200_32;
    a1->f0x133_32 = a1->f0x203_32;
    a1->f0x198_32 = a1->f0x268_32;
    *(v256_u *)v9 = *(v256_u *)((void *)a1 + 584);
    *(v256_u *)v7 = *(v256_u *)((void *)a1 + 552);
    *(v256_u *)v5 = *(v256_u *)((void *)a1 + 520);
    v10 = sub_14080b790(v2);
    a1->f0x270_32 = 0;
    return v10;
}

void sub_141545ae0(struct s_141545ae0_0 *a1, struct s_141545b30_1 *a2)
{
    struct s_141545b30_0 *v1;

    if (a1->f0x1c_16 != 0xffff) {
        if (3.4028235e38f > a1->f0xac_f32) {
            v1 = (struct s_141545b30_0 *)sub_141545c40(a1->f0x1c_32);
            if (v1 != NULL) {
                sub_141545b30(v1, a2); return;
            }
        }
    }
    return;
}
