#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141aea370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/camera/camera_141aea490.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"

struct s_141aea370_16 *sub_141aea370(struct s_141aea370_0 *a1, struct s_141aea370_1 *a2, uint8_t a3)
{
    uint32_t v1, v4, v5, v9, v10;
    uint64_t v2;
    struct s_141aea370_32 *v3;
    void *v6;
    uint8_t v7;
    struct s_141aea370_33 *v8;
    struct s_141aea370_16 *v11;

    v1 = a1->f0x2984_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        if (a3 == 0) {
                            sub_142f87020(v6 + (uint32_t)v2 * v3->f0x8_32, 0);
                        } else {
                            sub_143044dc0((void *)a1 + 0x2984);
                        }
                    }
                }
            }
        }
    }
    if (a2 != NULL) {
        v7 = a2->f0x30_8;
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
        v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v10 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    } else {
        v10 = 0x1ffff;
    }
    a1->f0x2984_32 = v10;
    v11 = (struct s_141aea370_16 *)sub_141aea490(a1->f0x80_64);
    if (v11 != NULL) {
        v11->f0x14_8 = v11->f0x14_8 | 0x80;
    }
    return v11;
}
