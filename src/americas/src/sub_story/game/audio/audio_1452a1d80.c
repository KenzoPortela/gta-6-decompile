#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1452a1d80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcc40.h"
#include "americas/src/sub_story/game/audio/audio_1400f4bb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2c40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_1452a1d80(struct s_1452a1d80_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v11, v14, v16, v17, v18, v20;
    void *v8, *v12, *v15;
    uint128_t v9, v13;
    struct s_1400bcc40_0 *v19;

    sub_140004b40(&g_149276e60);
    v1 = a1->f0x0_32;
    v2 = v1 == 0x7fffffff ? v1 : a1->f0x4_16 | (v1 << 16);
    v3 = *(uint32_u *)&g_149276e80;
    if (v3 == 0) {
        sub_144d9dab0(&g_149276e60);
        return NULL;
    }
    v4 = v3 - 1;
    v5 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = *(ptr_u *)&g_149276e88;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & v4;
        v12 = v8 + (uint64_t)v11 * 272;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = v12 + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v15 + (v17 << 4)) != v2) goto continue_1452a1e83;
                v18 = (v11 << 4) | v17;
                if (v18 == -1) {
                    sub_144d9dab0(&g_149276e60);
                    return NULL;
                }
                v19 = *(ptr_u *)(v8 + (uint64_t)(v18 >> 4) * 272 + ((v17 & 0xf) << 4) + 24);
                if (v19 == NULL) {
                    sub_144d9dab0(&g_149276e60);
                    return NULL;
                }
                sub_1452a1eb0(v19);
                sub_144d9dab0(&g_149276e60);
                sub_1400bcc40(v19);
                return (void *)v19;
            continue_1452a1e83:
                v20 = (v16 - 1) & v16;
                v16 = v20;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    sub_144d9dab0(&g_149276e60);
    return NULL;
}

void sub_1452a1eb0(struct s_1452a1eb0_0 *a1)
{
    struct s_1452a1eb0_32 *v1, *v4;
    void *v2;
    struct s_1452a1eb0_0 *v3;

    v1 = *(ptr_u *)&g_149276e90;
    if (__builtin_expect(!!((void *)v1 == a1), 1)) {
        return;
    }
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        *(ptr_u *)&g_149276e90 = a1;
        v2 = (void *)&g_149276e98;
    } else {
        v3 = (struct s_1452a1eb0_0 *)a1->f0xc8_64;
        if (*(uint64_u *)&g_149276e98 == (uint64_t)a1) {
            *(ptr_u *)&g_149276e98 = v3;
        }
        v4 = (struct s_1452a1eb0_32 *)a1->f0xd0_64;
        if (v3 != NULL) {
            v3->f0xd0_64 = (uint64_t)v4;
        }
        if (v4 != NULL) {
            v4->f0xc8_64 = (uint64_t)v3;
        }
        v1->f0xc8_64 = (uint64_t)a1;
        a1->f0xd0_64 = (uint64_t)v1;
        a1->f0xc8_64 = 0;
        v2 = (void *)&g_149276e90;
    }
    *(ptr_u *)v2 = a1;
    return;
}
