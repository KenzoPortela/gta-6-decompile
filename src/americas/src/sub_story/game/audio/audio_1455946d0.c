#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455946d0.h"
#include "americas/src/sub_story/game/audio/audio_141d0b7a0.h"
#include "americas/src/sub_story/game/audio/audio_1443a4de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1455946d0(void *a1)
{
    uint32_t v1, v7;
    void *v2, *v8;
    uint64_t v3;
    struct s_1455946d0_32 *v4;
    int32_t v5;
    int64_t v6;
    struct s_1455946d0_33 *v9, *v10;

    v1 = *(uint32_u *)&g_149ab7d48;
    if ((int32_t)v1 < 1) {
        return;
    }
    v2 = *(ptr_u *)&g_149ab7d40;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)(int32_t)v1 == v3) {
            return;
        }
    }
    while (v4->f0x8_64 != (uint64_t)a1) {
        v4 = (struct s_1455946d0_32 *)v4->f0x10_64;
        if (v4 != NULL) goto continue_b11;
        v5 = v3 + 1;
        if (v5 >= (int32_t)v1) goto continue_b11;
        v6 = (int64_t)v5 + 1;
        for (;;) {
            v4 = *(ptr_u *)(v2 + (v6 << 3) - 8);
            if (((v4 == NULL) & (v6 < (int32_t)v1)) != 0) {
                v6 = v6 + 1;
            } else {
                break;
            }
        }
        v3 = v6 - 1;
    continue_b11:
        if (__builtin_expect(!!(v4 == NULL), 1)) {
            return;
        }
    }
    v7 = v4->f0x0_32;
    if (v7 == -1) {
        return;
    }
    v8 = v2 + ((uint64_t)(v7 % v1) << 3);
    v9 = *(ptr_u *)v8;
    if (v9 == NULL) {
        return;
    }
    if (__builtin_expect(!!(v7 == v9->f0x0_32), 0)) {
        v10 = v9;
    } else {
        for (;;) {
            v10 = (struct s_1455946d0_33 *)v9->f0x10_64;
            if (v10 == NULL) {
                return;
            }
            if (v7 != v10->f0x0_32) {
                v9 = v10;
            } else {
                break;
            }
        }
        v8 = (void *)v9 + 16;
    }
    *(uint64_u *)v8 = v10->f0x10_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 24);
    *(uint32_u *)&g_149ab7d50 = *(uint32_u *)&g_149ab7d50 - 1;
    return;
}
