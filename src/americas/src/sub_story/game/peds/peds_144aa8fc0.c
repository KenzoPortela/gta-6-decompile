#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa8fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"

int8_t sub_144aa8fc0(uint32_t a1)
{
    struct s_144aa8fc0_32 *v1;
    uint32_t v2;
    void *v3, *v4, *v13, *v14;
    uint64_t v5, v6, v15, v16;
    uint32_t v7, v8, v10, v12, v17;
    struct s_144aa8fc0_33 *v9;
    struct s_144aa8fc0_34 *v11;

    v1 = *(ptr_u *)&g_14a922f80;
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return 0;
    }
    if (v1->f0x20_8 == 1 && v1->f0x21_8 != 1) {
        v2 = v1->f0x14_32 - 1;
        if (v2 < 0) {
            return 0;
        }
        v4 = *(ptr_u *)&g_14ab83ec0;
        v3 = (void *)v1->f0x18_64;
        v5 = 0;
        v6 = (uint32_t)v2;
        for (;;) {
            v7 = (uint32_t)(v5 + v6) >> 1;
            v8 = *(uint32_u *)(v3 + ((uint64_t)v7 << 2));
            v9 = v4 + v8;
            v10 = *(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32);
            if (__builtin_expect(!!(v10 == a1), 1)) {
                if (v9 == NULL || v9->f0x19_8 != 1) {
                    return 0;
                }
                v11 = (struct s_144aa8fc0_34 *)v9->f0x10_64;
                return (v11->f0x20_8 & 2) >> 1;
            }
            if (v10 > a1) {
                v6 = v7 - 1;
            } else {
                v5 = v7 + 1;
            }
            if ((int32_t)v5 > (int32_t)v6) {
                return 0;
            }
        }
    }
    v12 = v1->f0x14_32;
    if (v12 != 0) {
        v13 = (void *)v1->f0x18_64;
        v14 = *(ptr_u *)&g_14ab83ec0;
        v15 = (uint64_t)v12 << 2;
        v16 = 0;
        do {
            v17 = *(uint32_u *)(v13 + v16);
            v9 = v14 + v17;
            if (*(uint32_u *)((v17 != 0 ? (uint64_t)v9 : (uint64_t)v17) + 32) != a1) goto continue_144aa901d;
            if (v9 == NULL || v9->f0x19_8 != 1) {
                return 0;
            }
            v11 = (struct s_144aa8fc0_34 *)v9->f0x10_64;
            return (v11->f0x20_8 & 2) >> 1;
        continue_144aa901d:
            v16 = v16 + 4;
        } while (v15 != v16);
    }
    return 0;
}
