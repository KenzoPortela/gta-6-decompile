#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141a0e490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140158980.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"

void sub_141a0e490(struct s_141a0e490_0 *a1)
{
    uint32_t v1, v3, v4, v6, v10, v13, v14;
    struct s_141a0e490_32 *v2;
    void *v5, *v7, *v15;
    uint64_t v8, v9, v11;
    struct s_141a0e490_33 *v12;

    v1 = a1->f0x90_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    sub_141a0e5a0(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
                }
            }
        }
    }
    v6 = a1->f0x114_32;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)a1->f0x118_64;
    v8 = (uint64_t)v6 << 2;
    v9 = 0;
    for (;;) {
        v10 = *(uint32_u *)(v7 + v9);
        v11 = (uint64_t)v10 & 0x1ffff;
        if (v11 != 0x1ffff) {
            v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
            if (v12 != NULL) {
                v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                if (((v13 >> 17) & 0x3ff) == v10 >> 22) {
                    v14 = v12->f0x30_32;
                    if ((v13 & v14) == v14) {
                        v15 = (void *)v12->f0x0_64;
                        if (v15 != NULL) {
                            sub_141a0e5a0(*(uint32_u *)(v15 + (uint32_t)v11 * v12->f0x8_32 + 156));
                        }
                    }
                }
            }
        }
        v9 = v9 + 4;
        if (v8 == v9) break;
    }
    return;
}

void sub_141a0e5a0(uint32_t a1)
{
    struct s_14128acf0_0 *v1;

    v1 = (struct s_14128acf0_0 *)sub_144e29d40(a1);
    if (v1 == NULL) {
        return;
    }
    sub_14128acf0(v1, 1); return;
}
