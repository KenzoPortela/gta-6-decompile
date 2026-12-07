#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f878f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_14259fb50.h"
#include "americas/src/sub_story/game/audio/audio_1448541d0.h"
#include "americas/src/sub_story/game/audio/audio_144f87a90.h"
#include "americas/src/sub_story/game/audio/audio_144f87ac0.h"

void sub_144f878f0(struct s_144f878f0_0 *a1)
{
    uint64_t v1, v6, v7, v8, v10, v16, v18, v20;
    uint32_t v2, v3, v4, v5, v12, v13, v14, v15, v22;
    void *v9, *v17, *v19;
    struct s_144f878f0_32 *v11;
    struct s_144f878f0_33 *v21;

    v1 = sub_144f87a90(a1->f0x20_64);
    sub_144f87ac0((void *)a1 + 740, (uint32_t)v1);
    v2 = a1->f0x2e4_32;
    if (v2 == 0 || v2 == 3) {
        return;
    }
    if (!(a1->f0x2e8_f32 >= 1.0f)) {
        return;
    }
    v3 = a1->f0x14_32;
    if (v3 != 0) {
        v4 = 0;
        v5 = v3;
        do {
            v6 = (uint64_t)v4 * 104;
            v7 = a1->f0x18_64 + v6;
            if (*(uint64_u *)(v7 + 96) == 0) {
                sub_1425a18b0(*(uint64_u *)&g_149e585c0, *(uint64_u *)v7);
                v8 = a1->f0x14_32;
                v9 = (void *)a1->f0x18_64;
                v10 = v8 * 104 + (uint64_t)v9;
                v11 = v9 + v6 + 104;
                if ((uint64_t)v11 != v10) {
                    do {
                        *(uint64_u *)((void *)v11 - 104) = v11->f0x0_64;
                        *(v256_u *)((void *)v11 - 96) = *(v256_u *)((void *)v11 + 8);
                        *(v256_u *)((void *)v11 - 72) = *(v256_u *)((void *)v11 + 32);
                        *(uint16_u *)((void *)v11 - 40) = v11->f0x40_16;
                        *(v256_u *)((void *)v11 - 36) = *(v256_u *)((void *)v11 + 68);
                        *(uint32_u *)((void *)v11 - 4) = v11->f0x64_32;
                        v11 = (void *)v11 + 104;
                    } while ((uint64_t)v11 != v10);
                    v8 = a1->f0x14_32;
                }
                v12 = (uint32_t)v8 - 1;
                a1->f0x14_32 = v12;
                v5 = v12;
            } else {
                v4 = v4 + 1;
            }
        } while (v4 < v5);
    }
    v13 = a1->f0x4_32;
    if (v13 != 0) {
        v14 = 0;
        v15 = v13;
        for (;;) {
            v16 = (uint64_t)v14 * 104;
            v17 = (void *)(a1->f0x8_64 + v16);
            if (*(uint64_u *)(v17 + 96) == 0) {
                sub_1407a8be0(v17);
                v18 = a1->f0x4_32;
                v19 = (void *)a1->f0x8_64;
                v20 = v18 * 104 + (uint64_t)v19;
                v21 = v19 + v16 + 104;
                if ((uint64_t)v21 != v20) {
                    do {
                        *(uint64_u *)((void *)v21 - 104) = v21->f0x0_64;
                        *(v256_u *)((void *)v21 - 96) = *(v256_u *)((void *)v21 + 8);
                        *(v256_u *)((void *)v21 - 72) = *(v256_u *)((void *)v21 + 32);
                        *(uint16_u *)((void *)v21 - 40) = v21->f0x40_16;
                        *(v256_u *)((void *)v21 - 36) = *(v256_u *)((void *)v21 + 68);
                        *(uint32_u *)((void *)v21 - 4) = v21->f0x64_32;
                        v21 = (void *)v21 + 104;
                    } while ((uint64_t)v21 != v20);
                    v18 = a1->f0x4_32;
                }
                v22 = (uint32_t)v18 - 1;
                a1->f0x4_32 = v22;
                v15 = v22;
            } else {
                v14 = v14 + 1;
            }
            if (v14 >= v15) break;
        }
    }
    a1->f0x2e4_32 = 0;
    a1->f0x2f0_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x304_32 = 0;
    return;
}
