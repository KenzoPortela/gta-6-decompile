#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141275680.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

void *sub_141275680(struct s_141275680_0 *a1, uint64_t a2)
{
    uint32_t v1, v6, v13, v14;
    void *v2, *v3, *v7, *v9, *v10;
    uint64_t v4, v5, v11, v12, v15;
    uint32_t v8;

    if (a2 == 0) {
        return NULL;
    }
    if (a1->f0x20_8 != 1 || a1->f0x21_8 == 1) {
        v1 = a1->f0x14_32;
        if (v1 != 0) {
            v2 = (void *)a1->f0x18_64;
            v3 = *(ptr_u *)&g_14ab83ec0;
            v4 = (uint64_t)v1 << 2;
            v5 = 0;
            do {
                v6 = *(uint32_u *)(v2 + v5);
                v7 = v3 + v6;
                if (*(uint64_u *)((v6 != 0 ? (uint64_t)v7 : (uint64_t)v6) + 32) == a2) {
                    return v7;
                }
                v5 = v5 + 4;
            } while (v4 != v5);
        }
    } else {
        v8 = a1->f0x14_32 - 1;
        if (v8 < 0) {
            return NULL;
        }
        v9 = (void *)a1->f0x18_64;
        v10 = *(ptr_u *)&g_14ab83ec0;
        v11 = (uint32_t)v8;
        v12 = 0;
        do {
            v13 = (uint32_t)(v11 + v12) >> 1;
            v14 = *(uint32_u *)(v9 + ((uint64_t)v13 << 2));
            v7 = v10 + v14;
            v15 = *(uint64_u *)((v14 != 0 ? (uint64_t)v7 : (uint64_t)v14) + 32);
            if (v15 == a2) {
                return v7;
            }
            if (v15 > a2) {
                v11 = v13 - 1;
            } else {
                v12 = v13 + 1;
            }
        } while ((int32_t)v12 <= (int32_t)v11);
    }
    return NULL;
}
