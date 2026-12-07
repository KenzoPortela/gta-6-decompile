#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14282d910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/audio/audio_141d05500.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

void sub_14282d910(uint32_t a1, struct s_14282d910_1 *a2, uint32_t a3)
{
    uint16_t v1;
    struct s_14282d910_32 *v2, *v4;
    uint64_t v3, v6, v11, v12, v13, v19, v24;
    int64_t v5;
    uint32_t v7, v10, v15, v16, v18, v21, v22;
    void *v8, *v23, *v25;
    bool v9;
    struct s_14282d910_33 *v14;
    struct s_141d06110_1 *v17;
    struct s_14282d910_34 *v20;
    uint128_t local_48;

    sub_140004b40(&g_1478afb28);
    if (a3 == 0) {
        sub_144d9dab0(&g_1478afb28); return;
    }
    v1 = *(uint16_u *)&g_149e44da0;
    if (v1 == 0) {
        sub_144d9dab0(&g_1478afb28); return;
    }
    v2 = *(ptr_u *)&g_149e44d98;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 304;
        if (*(uint32_u *)((void *)v4 + v6) < a3) {
            v3 = ~v3 + v5;
            v4 = (void *)v4 + 304 + v6;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 304 || v4->f0x0_32 != a3) {
        sub_144d9dab0(&g_1478afb28); return;
    }
    v7 = v4->f0xb0_32;
    v8 = (void *)v4 + 16;
    v9 = a1 != 1;
    if (v9 || v7 != 1) {
        if (v7 != 1) goto L_b18;
    } else {
        v10 = a2->f0x28_32;
        v11 = v4->f0x98_64;
        v12 = (uint64_t)v10 & 0x1ffff;
        if (v12 == 0x1ffff) {
            v13 = 0;
        } else {
            v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
            if (v14 == NULL) {
                v13 = 0;
            } else {
                v15 = v14->f0x30_32;
                v16 = *(uint32_u *)(v14->f0x28_64 + (v12 << 2));
                v13 = (((v10 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v14->f0x8_32 * (uint32_t)v12 + v14->f0x0_64 : 0;
            }
        }
        if (v11 == v13) {
            sub_144d9dab0(&g_1478afb28); return;
        }
    }
    v17 = (struct s_141d06110_1 *)v4->f0x98_64;
    if (v17 != NULL) {
        sub_141d06110(v8, v17);
    }
L_b18:
    if (v9) {
        if (a1 == 0) {
            v4->f0xb0_32 = 0;
            sub_144d9dab0(&g_1478afb28); return;
        }
    } else {
        v18 = a2->f0x28_32;
        v19 = (uint64_t)v18 & 0x1ffff;
        if (v19 != 0x1ffff) {
            v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3));
            if (v20 != NULL) {
                v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
                if (((v21 >> 17) & 0x3ff) == v18 >> 22) {
                    v22 = v20->f0x30_32;
                    if ((v21 & v22) == v22) {
                        v23 = (void *)v20->f0x0_64;
                        if (v23 != NULL) {
                            v24 = (uint32_t)v19 * v20->f0x8_32;
                            v4->f0xb0_32 = 1;
                            v25 = v23 + v24;
                            sub_145302dc0((void *)v4 + 152, v25);
                            sub_141d05e80(v8, v25);
                            sub_144d9dab0(&g_1478afb28); return;
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_145311e80(a2) == 0) {
        v4->f0xb0_32 = 0;
    } else {
        v4->f0xb0_32 = a1;
        sub_144fa06a0(a2, &local_48);
        *(uint128_t *)((void *)v4 + 160) = local_48;
    }
    sub_144d9dab0(&g_1478afb28); return;
}
