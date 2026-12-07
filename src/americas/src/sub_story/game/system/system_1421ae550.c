#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421ae550.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_14087ea40.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"

struct s_1421ae550_0 *sub_1421ae550(struct s_1421ae550_0 *a1, struct s_1421ae550_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5;
    void *v6, *v7;
    uint8_t local_98[48];
    uint8_t local_68[48];

    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        if (v1 > 0x555555555555555) {
            ((void (*)(FD_ANYARGS))sub_14217bc60)(86);
            __trap("bp");
        }
        v2 = (v1 << 4) + (v1 << 5);
        v3 = sub_142179f50(v2, 4);
        a1->f0x0_64 = v3;
        a1->f0x8_64 = v3;
        a1->f0x10_64 = v3 + v2;
    }
    sub_1421ae640(a1, &g_145fc6f18);
    if (a2->f0x8_64 >= 2) {
        v4 = 0;
        v5 = 1;
        do {
            v6 = (void *)(a2->f0x0_64 + v4);
            v7 = v6 + 48;
            sub_142179cd0(v6, local_98);
            sub_142179e10(v7, local_68, local_98);
            sub_1421ae640(a1, local_68);
            v5 = v5 + 1;
            v4 = v4 + 48;
        } while (v5 < a2->f0x8_64);
    }
    return a1;
}

void sub_1421ae640(struct s_1421ae640_0 *a1, void *a2)
{
    void *v1, *v2, *v8, *v10, *v11, *v12, *v13, *v15, *v16, *v18, *v19, *v21;
    uint64_t v3, v4, v5, v6, v7;
    v256_t v9, v14, v17, v20, v22;

    v1 = (void *)a1->f0x8_64;
    v2 = v1 - a1->f0x0_64;
    v3 = ((int64_t)v2 >> 4) * -6148914691236517205;
    if ((uint64_t)v1 == a1->f0x10_64) {
        v4 = v3 + 1;
        v5 = v3 >> 1;
        v6 = v5 + v3;
        v7 = v3 > 0x555555555555555 - v5 ? 0x555555555555555 : (v6 <= v4 ? v4 : v6);
        v8 = (void *)sub_142179f50((v7 << 4) + (v7 << 5), 4);
        v9 = *(v256_u *)a2;
        v10 = v8 + (uint64_t)v2;
        *(v256_u *)(v10 + 16) = *(v256_u *)(a2 + 16);
        *(v256_u *)v10 = v9;
        v11 = (void *)a1->f0x0_64;
        v12 = (void *)a1->f0x8_64;
        if (v12 == v1) {
            if (v11 != v1) {
                v13 = v8;
                do {
                    v14 = *(v256_u *)v11;
                    v15 = v11 + 48;
                    *(v256_u *)(v13 + 16) = *(v256_u *)(v11 + 16);
                    *(v256_u *)v13 = v14;
                    v11 = v15;
                    v13 = v13 + 48;
                } while (v11 != v1);
                v11 = (void *)a1->f0x0_64;
            }
        } else {
            if (v11 != v1) {
                v16 = v8;
                do {
                    v17 = *(v256_u *)v11;
                    v18 = v11 + 48;
                    *(v256_u *)(v16 + 16) = *(v256_u *)(v11 + 16);
                    *(v256_u *)v16 = v17;
                    v11 = v18;
                    v16 = v16 + 48;
                } while (v11 != v1);
                v12 = (void *)a1->f0x8_64;
            }
            if (v1 == v12) {
                v11 = (void *)a1->f0x0_64;
            } else {
                v19 = v10 + 48;
                do {
                    v20 = *(v256_u *)v1;
                    v21 = v1 + 48;
                    *(v256_u *)(v19 + 16) = *(v256_u *)(v1 + 16);
                    *(v256_u *)v19 = v20;
                    v1 = v21;
                    v19 = v19 + 48;
                } while (v1 != v12);
                v11 = (void *)a1->f0x0_64;
            }
        }
        if (v11 != NULL) {
            sub_14087ea40(v11);
        }
        a1->f0x0_64 = (uint64_t)v8;
        a1->f0x8_64 = v4 * 48 + (uint64_t)v8;
        a1->f0x10_64 = v7 * 48 + (uint64_t)v8;
    } else {
        v22 = *(v256_u *)a2;
        *(v256_u *)(v1 + 16) = *(v256_u *)(a2 + 16);
        *(v256_u *)v1 = v22;
        a1->f0x8_64 = a1->f0x8_64 + 48;
    }
    return;
}
