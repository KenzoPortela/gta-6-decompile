#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418ab5f0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14181d2d0.h"

uint64_t sub_1418ab5f0(uint32_t a1)
{
    struct s_1418ab5f0_32 *v1;
    uint32_t v2, v7, v14, v15, v16;
    void *v3, *v4, *v10, *v11;
    uint64_t v5, v6, v12, v13;
    struct s_1418ab5f0_33 *v8;
    uint32_t v9;

    v1 = *(ptr_u *)&g_14a922fa0;
    if (__builtin_expect(!!(((a1 == 0) | (v1 == NULL)) != 0), 1)) {
        return 0;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 != 0) {
            v3 = (void *)v1->f0x18_64;
            v4 = *(ptr_u *)&g_14ab83ec0;
            v5 = (uint64_t)v2 << 2;
            v6 = 0;
            do {
                v7 = *(uint32_u *)(v3 + v6);
                v8 = v4 + v7;
                if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) != a1) goto continue_1418ab648;
                if (v8 == NULL || v8->f0x19_8 != 1) {
                    return 0;
                }
                return sub_1418ab6c0(*(uint32_u *)(v8->f0x10_64 + 28));
            continue_1418ab648:
                v6 = v6 + 4;
            } while (v5 != v6);
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            return 0;
        }
        v10 = (void *)v1->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        do {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(v10 + ((uint64_t)v14 << 2));
            v8 = v11 + v15;
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a1) {
                if (v8 == NULL || v8->f0x19_8 != 1) {
                    return 0;
                }
                return sub_1418ab6c0(*(uint32_u *)(v8->f0x10_64 + 28));
            }
            if (v16 > a1) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
        } while ((int32_t)v12 <= (int32_t)v13);
    }
    return 0;
}

uint64_t sub_1418ab6c0(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)0x1c020 >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 17));
}
