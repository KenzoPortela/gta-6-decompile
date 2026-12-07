#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa70a0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"

int8_t sub_144aa70a0(uint64_t a1, uint32_t a2)
{
    struct s_144aa70a0_32 *v1;
    uint32_t v2, v7, v14, v15, v16;
    void *v3, *v4, *v10, *v11;
    uint64_t v5, v6, v12, v13, v17;
    struct s_144aa70a0_33 *v8;
    uint32_t v9;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14a922f28;
    if (__builtin_expect(!!(((a2 == 0) | (v1 == NULL)) != 0), 0)) {
        return 0;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return 0;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = (uint64_t)v2 << 2;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(v3 + v6);
            v8 = v4 + v7;
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a2) break;
            v6 = v6 + 4;
            if (v5 == v6) {
                return 0;
            }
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
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(v10 + ((uint64_t)v14 << 2));
            v8 = v11 + v15;
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a2) break;
            if (v16 > a2) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                return 0;
            }
        }
    }
    if (v8 != NULL && v8->f0x19_8 == 1) {
        v17 = *(uint64_u *)(v8->f0x10_64 + 24);
        sub_140198500(v17, &local_18);
        return local_18 == a1;
    }
    return 0;
}
