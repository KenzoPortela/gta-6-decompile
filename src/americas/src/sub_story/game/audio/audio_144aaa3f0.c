#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144aaa3f0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"

int32_t sub_144aaa3f0(uint64_t a1)
{
    struct s_144aaa3f0_32 *v1;
    uint32_t v2, v3, v8, v15, v16;
    void *v4, *v5, *v11, *v12;
    uint64_t v6, v7, v13, v14, v17;
    struct s_144aaa3f0_33 *v9;
    uint32_t v10;

    v1 = *(ptr_u *)&g_14a922f30;
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return 0;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            v3 = 0;
        } else {
            v4 = (void *)v1->f0x18_64;
            v5 = *(ptr_u *)&g_14ab83ec0;
            v6 = (uint64_t)v2 << 2;
            v7 = 0;
            for (;;) {
                v8 = *(uint32_u *)(v4 + v7);
                v9 = v5 + v8;
                if (*(uint64_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) != a1) goto continue_144aaa453;
                if (v9 == NULL || v9->f0x19_8 != 1) {
                    return 0;
                }
                return *(uint32_u *)(v9->f0x10_64 + 20);
            continue_144aaa453:
                v7 = v7 + 4;
                if (__builtin_expect(!!(v6 == v7), 1)) {
                    return 0;
                }
            }
        }
    } else {
        v10 = v1->f0x14_32 - 1;
        if (v10 < 0) {
            return 0;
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
            if (v17 == a1) {
                if (v9 == NULL || v9->f0x19_8 != 1) {
                    return 0;
                }
                return *(uint32_u *)(v9->f0x10_64 + 20);
            }
            if (v17 > a1) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
            if ((int32_t)v13 > (int32_t)v14) {
                return 0;
            }
        }
    }
    return v3;
}
