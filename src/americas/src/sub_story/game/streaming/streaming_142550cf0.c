#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142550cf0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/animation/animation_1404a22b0.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"
#include "americas/src/sub_story/game/streaming/streaming_141212550.h"

void sub_142550cf0(struct s_142550cf0_0 *a1, uint64_t a2)
{
    struct s_142550cf0_32 *v1;
    struct s_142550cf0_33 *v2, *v9;
    uint32_t v3, v8, v15, v16;
    void *v4, *v5, *v11, *v12;
    uint64_t v6, v7, v13, v14, v17;
    uint32_t v10;

    a1->f0x10_64 = a2;
    v1 = *(ptr_u *)&g_1485683d8;
    if (((a2 == 0) | (v1 == NULL)) != 0) {
        v2 = NULL;
        a1->f0x8_64 = (uint64_t)v2;
        return;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (v3 == 0) {
            v2 = NULL;
            a1->f0x8_64 = (uint64_t)v2;
            return;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(v4 + v7);
            v9 = v5 + v8;
            if (*(uint64_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a2) break;
            v7 = v7 + 4;
            if (v6 == v7) {
                v2 = NULL;
                a1->f0x8_64 = (uint64_t)v2;
                return;
            }
        }
    } else {
        v10 = v1->f0x14_32 - 1;
        if (v10 < 0) {
            v2 = NULL;
            a1->f0x8_64 = (uint64_t)v2;
            return;
        }
        v11 = (void *)v1->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v10;
        for (;;) {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(v11 + ((uint64_t)v15 << 2));
            v9 = v12 + v16;
            v17 = *(uint64_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
            if (v17 == a2) break;
            if (v17 > a2) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
            if ((int32_t)v13 > (int32_t)v14) {
                v2 = NULL;
                a1->f0x8_64 = (uint64_t)v2;
                return;
            }
        }
    }
    if (v9 != NULL) {
        v2 = v9->f0x19_8 != 0 ? v9 : NULL;
        a1->f0x8_64 = (uint64_t)v2;
        return;
    }
    v2 = NULL;
    a1->f0x8_64 = (uint64_t)v2;
    return;
}
