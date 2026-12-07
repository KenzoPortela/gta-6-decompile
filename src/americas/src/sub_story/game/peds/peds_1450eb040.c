#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450eb040.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/physics/physics_1403e2320.h"
#include "americas/src/sub_story/game/streaming/streaming_141518420.h"
#include "americas/src/sub_story/game/renderer/renderer_14327bf30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"

void sub_1450eb040(struct s_1450eb040_0 *a1, uint64_t a2)
{
    uint32_t v1;
    int32_t v2, v9, v19;
    struct s_1450eb040_32 *v3;
    uint64_t v4, v10, v11, v13, v14, v20, v21;
    v256_t v5, v6, v7, v8, v15, v16, v17, v18, v22;
    void *v12;

    sub_140004b40(&g_1487ba8c8);
    v1 = a1->f0x7c_32;
    v2 = *(uint32_u *)&g_1488cd810;
    if (v2 >= 1) {
        v3 = (struct s_1450eb040_32 *)g_148871f40;
        v4 = v2;
        do {
            if (v3->f0x340_64 != a2) goto continue_1450eb084;
            if (((v1 | v3->f0x7c_32) & 0x180) == 0) {
                sub_144d9dab0(&g_1487ba8c8); return;
            }
            v5 = *(v256_u *)a1;
            v6 = *(v256_u *)((void *)a1 + 32);
            v7 = *(v256_u *)((void *)a1 + 64);
            *(v256_u *)((void *)v3 + 76) = *(v256_u *)((void *)a1 + 76);
            *(v256_u *)((void *)v3 + 64) = v7;
            *(v256_u *)((void *)v3 + 32) = v6;
            *(v256_u *)v3 = v5;
            v3->f0x6c_64 = a1->f0x6c_64;
            v3->f0x84_32 = a1->f0x84_32;
            *(uint128_u *)((void *)v3 + 116) = *(uint128_u *)((void *)a1 + 116);
            memcpy((void *)v3 + 144, (void *)a1 + 144, 320);
            *(uint128_t *)((void *)v3 + 464) = *(uint128_t *)((void *)a1 + 464);
            *(uint128_t *)((void *)v3 + 480) = *(uint128_t *)((void *)a1 + 480);
            v8 = *(v256_u *)((void *)a1 + 496);
            *(v256_u *)((void *)v3 + 512) = *(v256_u *)((void *)a1 + 512);
            *(v256_u *)((void *)v3 + 496) = v8;
            if ((void *)v3 == a1) goto L_b10;
            v9 = a1->f0x280_32;
            v3->f0x280_32 = v9;
            if (v9 == 0) goto L_b10;
            v10 = (int64_t)v9 << 2;
            v11 = 0;
            v12 = (void *)v3 + 544;
            do {
                v13 = v11 + 4;
                *(uint32_u *)v12 = *(uint32_u *)((void *)a1 + v11 + 544);
                v11 = v13;
                v12 = v12 + 4;
            } while (v10 != v11);
            goto L_b10;
        continue_1450eb084:
            v3 = (void *)v3 + 976;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    if (((v2 > 383) | ((v1 & 0x180) == 0)) != 0) {
        sub_144d9dab0(&g_1487ba8c8); return;
    }
    v14 = (int64_t)v2 * 976;
    *(uint32_u *)&g_1488cd810 = v2 + 1;
    v15 = *(v256_u *)a1;
    v16 = *(v256_u *)((void *)a1 + 32);
    v17 = *(v256_u *)((void *)a1 + 64);
    v3 = (void *)g_148871f40 + v14;
    *(v256_u *)(g_148871f8c + v14) = *(v256_u *)((void *)a1 + 76);
    *(v256_u *)(g_148871f80 + v14) = v17;
    *(v256_u *)(g_148871f60 + v14) = v16;
    *(v256_u *)v3 = v15;
    *(uint64_u *)(g_148871fac + v14) = a1->f0x6c_64;
    *(uint32_u *)(g_148871fc4 + v14) = a1->f0x84_32;
    *(uint128_u *)(g_148871fb4 + v14) = *(uint128_u *)((void *)a1 + 116);
    memcpy((void *)&g_148871fd0 + v14, (void *)a1 + 144, 320);
    *(uint128_t *)(g_148872110 + v14) = *(uint128_t *)((void *)a1 + 464);
    *(uint128_t *)(g_148872120 + v14) = *(uint128_t *)((void *)a1 + 480);
    v18 = *(v256_u *)((void *)a1 + 496);
    *(v256_u *)(g_148872140 + v14) = *(v256_u *)((void *)a1 + 512);
    *(v256_u *)(g_148872130 + v14) = v18;
    if ((void *)v3 != a1) {
        v19 = a1->f0x280_32;
        *(uint32_u *)(g_1488721c0 + v14) = v19;
        if (v19 != 0) {
            v20 = (int64_t)v19 << 2;
            v21 = 0;
            do {
                *(uint32_u *)((void *)v3 + v21 + 544) = *(uint32_u *)((void *)a1 + v21 + 544);
                v21 = v21 + 4;
            } while (v20 != v21);
        }
    }
L_b10:
    v22 = *(v256_u *)((void *)a1 + 644);
    *(v256_u *)((void *)v3 + 672) = *(v256_u *)((void *)a1 + 672);
    *(v256_u *)((void *)v3 + 644) = v22;
    sub_144e9e0a0((void *)v3 + 704, (void *)a1 + 704);
    memcpy((void *)v3 + 708, (void *)a1 + 708, 264);
    sub_144d9dab0(&g_1487ba8c8); return;
}
