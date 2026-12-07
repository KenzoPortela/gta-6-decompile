#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141e758e0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/script/script_14258df30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145c535d0.h"

struct s_141e758e0_0 *sub_141e758e0(struct s_141e758e0_0 *a1)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v10, v11, v15, v16, v19;
    void *v5, *v6, *v7, *v8, *v9, *v12, *v13, *v14, *v17, *v18, *v20, *v21, *v22, *v23;

    v1 = a1->f0x4_32;
    if (v1 <= 7) {
        if (a1->f0x0_32 > 7) {
            v2 = v1;
        } else {
            sub_145c535d0(a1);
            v3 = a1->f0x4_32;
            if (v3 == 8) {
                a1->f0x4_32 = 8;
                return a1;
            }
            v2 = v3;
        }
        v4 = (uint64_t)v2 * 0x2ca8;
        v5 = (void *)a1->f0x8_64;
        v6 = v5 + v4;
        v7 = v6 + 0x2b20;
        v8 = v6 + 9720;
        v9 = v6 + 9552;
        v10 = 0;
        for (;;) {
            if (v5 == NULL) goto continue_141e75a89;
            v11 = v10 * 0x2ca8;
            v12 = v5 + v4;
            *(v256_u *)(v12 + 24) = v256(0, 0, 0, 0);
            *(v256_u *)v12 = v256(0, 0, 0, 0);
            v13 = v7 + v11;
            v14 = v8 + v11;
            v15 = v11 + (uint64_t)v9;
            *(ptr_u *)(v12 + 56) = v12 + 64;
            *(uint32_u *)(v12 + 48) = 1;
            *(ptr_u *)(v12 + 80) = v12 + 88;
            *(uint64_u *)(v12 + 72) = 1;
            *(uint32_u *)(v12 + 96) = 0;
            *(v256_u *)(v12 + 104) = v256(0, 0, 0, 0);
            *(uint64_u *)(v12 + 136) = 0;
            v16 = 168;
            do {
                v17 = v6 + v16;
                *(uint128_u *)(v17 - 24) = 0;
                *(uint64_u *)(v17 - 8) = 0;
                *(v256_u *)v17 = v256(0, 0, 0, 0);
                *(v256_u *)(v17 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)(v17 + 64) = v256(0, 0, 0, 0);
                *(v256_u *)(v17 + 96) = v256(0, 0, 0, 0);
                *(v256_u *)(v17 + 128) = v256(0, 0, 0, 0);
                *(uint64_u *)(v17 + 160) = 0;
                v16 = v16 + 192;
            } while (v16 != 9576);
            *(v256_u *)(v15 + 128) = v256(0, 0, 0, 0);
            *(v256_u *)(v15 + 96) = v256(0, 0, 0, 0);
            *(v256_u *)(v15 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(v15 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v15 = v256(0, 0, 0, 0);
            *(uint64_u *)(v15 + 160) = 0;
            memset(v14, 0, 1296);
            *(uint128_u *)(v12 + 0x2b08) = 0;
            *(uint64_u *)(v12 + 0x2b18) = 0;
            memset(v13, 0, 384);
            *(uint64_u *)(v12 + 0x2ca0) = 0;
        continue_141e75a89:
            if (v4 == 0x13898) {
                a1->f0x4_32 = 8;
                return a1;
            }
            v10 = v10 + 1;
            v4 = v4 + 0x2ca8;
            v6 = v6 + 0x2ca8;
        }
    }
    if (v1 == 8) {
        a1->f0x4_32 = 8;
        return a1;
    }
    v18 = (void *)(a1->f0x8_64 + 0x16598);
    v19 = (uint64_t)v1 * 0x2ca8 + 0xfffffffffffe9ac0;
    do {
        *(uint32_u *)(v18 - 12) = 0;
        v20 = v18 - 8;
        v21 = *(ptr_u *)v20;
        if (((v21 == NULL) | (v18 == v21)) == 0) {
            sub_144d9c130(v21);
        }
        *(uint32_u *)(v18 - 16) = 1;
        *(uint64_u *)v20 = 0;
        *(uint32_u *)(v18 - 36) = 0;
        v22 = v18 - 32;
        v23 = *(ptr_u *)v22;
        if (((v23 == NULL) | ((uint64_t)v18 - 24 == (uint64_t)v23)) == 0) {
            sub_144d9c130(v23);
        }
        *(uint32_u *)(v18 - 40) = 1;
        *(uint64_u *)v22 = 0;
        *(v256_u *)(v18 - 72) = v256(0, 0, 0, 0);
        sub_142595310(v18 - 88);
        v18 = v18 + 0x2ca8;
        v19 = v19 - 0x2ca8;
    } while (v19 != 0);
    a1->f0x4_32 = 8;
    return a1;
}
