#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ca7960.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a1f50.h"
#include "americas/src/sub_story/game/network/network_14079ddc0.h"

void *sub_141ca7960(uint32_t a1)
{
    struct s_141ca7960_32 *v1;
    uint32_t v2;
    void *v3, *v4, *v12, *v13;
    uint64_t v5, v6, v14, v15;
    uint32_t v7, v8, v10, v11, v16;
    struct s_141ca7960_33 *v9;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_147c82080;
    if (v1 == NULL) {
        return NULL;
    }
    if (v1->f0x20_8 == 1 && v1->f0x21_8 != 1) {
        v2 = v1->f0x14_32 - 1;
        if (v2 < 0) {
            return NULL;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = 0;
        v6 = (uint32_t)v2;
        do {
            v7 = (uint32_t)(v5 + v6) >> 1;
            v8 = *(uint32_u *)(v3 + ((uint64_t)v7 << 2));
            v9 = v4 + v8;
            v10 = *(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32);
            if (v10 == a1) {
                if (v9 == NULL || v9->f0x19_8 != 1) {
                    return NULL;
                }
                return (void *)v9->f0x10_64;
            }
            if (v10 > a1) {
                v6 = v7 - 1;
            } else {
                v5 = v7 + 1;
            }
        } while ((int32_t)v5 <= (int32_t)v6);
        return NULL;
    }
    v11 = v1->f0x14_32;
    if (v11 == 0) {
        return NULL;
    }
    v12 = (void *)v1->f0x18_64;
    v13 = *(ptr_u *)&g_14ab83ec0;
    v14 = (uint64_t)v11 << 2;
    v15 = 0;
    do {
        v16 = *(uint32_u *)(v12 + v15);
        v9 = v13 + v16;
        if (*(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32) != a1) goto continue_141ca79bd;
        if (v9 == NULL || v9->f0x19_8 != 1) {
            return NULL;
        }
        return (void *)v9->f0x10_64;
    continue_141ca79bd:
        v15 = v15 + 4;
    } while (v14 != v15);
    return NULL;
}
