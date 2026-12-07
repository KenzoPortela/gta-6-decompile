#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141d97d70.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141d97d70(struct s_141d97d70_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v7, v16;
    uint32_t v3;
    void *v4, *v6, *v8, *v9, *v13;
    v256_t v10, v11, v12, v14;
    struct s_1403c9020_0 *v15;

    v1 = a2;
    v2 = sub_144d9c140(8, (v1 << 6) + (v1 << 7));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 6) + ((uint64_t)v3 << 7);
        v6 = v4 + 144;
        v7 = 0;
        do {
            v8 = (void *)(v2 + v7);
            if (v8 != NULL) {
                v9 = v6 + v7;
                v10 = *(v256_u *)(v9 - 144);
                v11 = *(v256_u *)(v9 - 112);
                v12 = *(v256_u *)(v9 - 80);
                *(v256_u *)(v8 + 96) = *(v256_u *)(v9 - 48);
                *(v256_u *)(v8 + 64) = v12;
                *(v256_u *)(v8 + 32) = v11;
                *(v256_u *)v8 = v10;
                v13 = v9 - 16;
                *(uint128_u *)(v8 + 128) = *(uint128_u *)v13;
                *(uint128_u *)v13 = 0;
                v14 = *(v256_u *)v9;
                *(v256_u *)(v8 + 160) = *(v256_u *)(v9 + 16);
                *(v256_u *)(v8 + 144) = v14;
            }
            v7 = v7 + 192;
        } while (v5 != v7);
        v15 = v4 + 128;
        do {
            sub_1403c9020(v15);
            v15 = (void *)v15 + 192;
            v5 = v5 - 192;
        } while (v5 != 0);
    }
    v16 = a1->f0x8_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
