#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1433f47d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/stats/stats_14026cc00.h"
#include "americas/src/sub_story/game/audio/audio_14026cce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"

int8_t sub_1433f47d0(void *a1, void *a2)
{
    uint32_t v1, v3, v5, v7, v9, v10, v13, v14;
    uint64_t v2, v11, v12, v15;
    struct s_1433f47d0_32 *v4;
    void *v6, *v8;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(uint32_u *)(a1 + 72);
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(a1 + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0x48000) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return 0;
        }
    }
    v4 = *(ptr_u *)&g_14ab7f6d8;
    v5 = v3 & 0x7fff;
    v6 = (void *)v4->f0x28_64;
    v7 = v4->f0x30_32;
    v8 = (void *)v4->f0x0_64;
    if (__builtin_expect(!!(((v8 == NULL) | ((~*(uint32_u *)(v6 + ((uint64_t)v5 << 2)) & v7) != 0)) != 0), 1)) {
        return 0;
    }
    v9 = v4->f0x8_32;
    v10 = *(uint32_u *)(a2 + 72);
    if (v10 == 0) {
        return 0;
    }
    v11 = v5 * v9;
    v12 = 0;
    for (;;) {
        v13 = *(uint32_u *)(a2 + (v12 << 2) + 40);
        if ((v13 & 0x3f8000) == 0x48000) break;
        v12 = v12 + 1;
        if (v10 == v12) {
            return 0;
        }
    }
    v14 = v13 & 0x7fff;
    if ((~*(uint32_u *)(v6 + ((uint64_t)v14 << 2)) & v7) == 0) {
        v15 = *(uint64_u *)(v8 + v11 + 8);
        return v15 == *(uint64_u *)(v8 + v9 * v14 + 8);
    }
    return 0;
}

void sub_1433f4890(void *a1)
{
    int32_t v1, v12;
    void *v2, *v13;
    struct s_1433f4890_32 *v3;
    uint64_t v4, v5, v6, v15, v16, v17;
    uint32_t v7, v8, v9, v11, v18, v19, v20, v22;
    struct s_1433f4890_33 *v10;
    struct s_1433f4890_34 *v14;
    struct s_1433f4890_35 *v21;

    v1 = *(uint32_u *)&g_149df780c;
    if (v1 >= 1) {
        v2 = *(ptr_u *)&g_149df7810;
        v3 = *(ptr_u *)&g_14ab7f648;
        v4 = ((int64_t)v1 << 2) + ((int64_t)v1 << 4);
        v5 = 0;
        do {
            v6 = (uint64_t)v2 + v5 + 4;
            v7 = *(uint32_u *)v6;
            if (__builtin_expect(!!(v7 != 0x1ffff), 0)) {
                v8 = v7 & 0x1ffff;
                v9 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v8 << 2));
                if ((v7 ^ v9) > 0x1ffff) {
                    v10 = NULL;
                } else {
                    v11 = v3->f0x30_32;
                    if ((v9 & v11) != v11) {
                        v10 = NULL;
                    } else {
                        v10 = (struct s_1433f4890_33 *)(v8 * v3->f0x8_32 + v3->f0x0_64);
                        if (v10 == a1) goto L_b5;
                    }
                }
            } else {
                v10 = NULL;
            }
            if ((uint8_t)sub_1433f47d0(v10, a1) == 0) goto continue_b6;
        L_b5:
            v10->f0x70_8 = v10->f0x70_8 & 0xfb;
            *(uint32_u *)v6 = 0x1ffff;
        continue_b6:
            v5 = v5 + 20;
        } while (v4 != v5);
    }
    v12 = *(uint32_u *)&g_149df781c;
    if (v12 < 1) {
        return;
    }
    v13 = *(ptr_u *)&g_149df7820;
    v14 = *(ptr_u *)&g_14ab7f648;
    v15 = ((int64_t)v12 << 3) + ((int64_t)v12 << 4);
    v16 = 0;
    do {
        v17 = (uint64_t)v13 + v16 + 4;
        v18 = *(uint32_u *)v17;
        if (__builtin_expect(!!(v18 != 0x1ffff), 0)) {
            v19 = v18 & 0x1ffff;
            v20 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v19 << 2));
            if ((v18 ^ v20) > 0x1ffff) {
                v21 = NULL;
            } else {
                v22 = v14->f0x30_32;
                if ((v20 & v22) != v22) {
                    v21 = NULL;
                } else {
                    v21 = (struct s_1433f4890_35 *)(v19 * v14->f0x8_32 + v14->f0x0_64);
                    if (v21 == a1) goto L_b17;
                }
            }
        } else {
            v21 = NULL;
        }
        if ((uint8_t)sub_1433f47d0(v21, a1) == 0) goto continue_b18;
    L_b17:
        v21->f0x70_8 = v21->f0x70_8 & 0xfb;
        *(uint32_u *)v17 = 0x1ffff;
    continue_b18:
        v16 = v16 + 24;
    } while (v15 != v16);
    return;
}
