#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d12b90.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_14259fb50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145a95480.h"

void sub_141d12b90(struct s_141d12b90_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v7, *v8, *v11, *v13;
    uint64_t v2, v3, v4, v5, v6, v16, v18;
    v256_t v9, v10, v12, v14, v15;
    struct s_141d12b90_32 *v17;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 * 248;
    v3 = sub_144d9c140(8, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = v4 * 248;
        local_60 = v5;
        v6 = 0;
        for (;;) {
            v7 = (void *)(v3 + v6);
            if (v7 != NULL) {
                v8 = v1 + v6;
                local_70 = (uint64_t)v7;
                v9 = *(v256_u *)v8;
                v10 = *(v256_u *)(v8 + 24);
                local_68 = (uint64_t)v8;
                *(v256_u *)(v7 + 24) = v10;
                *(v256_u *)v7 = v9;
                sub_1425a0e50(v7 + 56, v8 + 56);
                v11 = v8 + 72;
                local_78 = (uint64_t)v11;
                sub_1425a1060(v7 + 72, v11);
                v12 = *(v256_u *)(v8 + 112);
                v13 = v7 + 144;
                *(v256_u *)(v7 + 88) = *(v256_u *)(v8 + 88);
                *(v256_u *)(v7 + 112) = v12;
                *(uint128_u *)v13 = 0;
                sub_1425a1270(v13, v8 + 144);
                v14 = *(v256_u *)(v8 + 160);
                v15 = *(v256_u *)(v8 + 192);
                *(v256_u *)(v7 + 212) = *(v256_u *)(v8 + 212);
                *(v256_u *)(v7 + 192) = v15;
                *(v256_u *)(v7 + 160) = v14;
            }
            v6 = v6 + 248;
            if (v5 == v6) break;
        }
    }
    if (a3 != a2) {
        v16 = v4 * 248;
        v17 = (struct s_141d12b90_32 *)(v3 + v16);
        v18 = v2 - v16;
        do {
            if (v17 != NULL) {
                v17->f0x0_32 = 0;
                v17->f0xb8_64 = 0;
                v17->f0xc0_32 = 0;
                v17->f0xa8_64 = 0;
                v17->f0xb0_32 = 0;
                *(uint128_u *)((void *)v17 + 8) = 0;
                *(uint128_u *)((void *)v17 + 20) = 0;
                *(v256_u *)((void *)v17 + 40) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v17 + 72) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v17 + 104) = v256(0, 0, 0, 0);
                v17->f0x88_32 = 0;
                *(uint128_u *)((void *)v17 + 144) = 0;
                *(v256_u *)((void *)v17 + 200) = v256(0, 0, 0, 0);
                v17->f0xe8_32 = 0;
                v17->f0xf0_32 = 257;
            }
            v17 = (void *)v17 + 248;
            v18 = v18 - 248;
        } while (v18 != 0);
    }
    sub_145a95480(v1, a1->f0xa_16);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}
