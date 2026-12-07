#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1421c2fb0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1421c2fb0(struct s_1421c2fb0_0 *a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v5, v7;
    uint64_t v3, v4, v8, v9, v10, v12, v13;
    void *v6;
    struct s_1421c30b0_0 *v11;

    v1 = a1->f0x14_32;
    v2 = a2;
    v3 = a2;
    if ((int32_t)v1 <= (int32_t)v2) {
        v4 = v3 + 1;
        if (v1 <= v2) {
            if (__builtin_expect(!!(a1->f0x10_32 > v2), 0)) {
                v5 = v1;
                v6 = (void *)a1->f0x18_64;
            } else {
                v6 = (void *)sub_144d9c140(4, (v4 << 2) + (v4 << 4));
                v7 = a1->f0x14_32;
                if (v7 != 0) {
                    memcpy(v6, a1->f0x18_64, ((uint64_t)v7 << 2) + ((uint64_t)v7 << 4));
                }
                v8 = a1->f0x18_64;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                a1->f0x18_64 = (uint64_t)v6;
                a1->f0x10_32 = v4;
                v5 = a1->f0x14_32;
            }
            if (v5 != (uint32_t)v4) {
                v9 = v5;
                v10 = (v9 << 2) + (v9 << 4);
                v11 = v6 + v10;
                v12 = (uint64_t)((uint32_t)v4 << 2) * 5 - v10;
                do {
                    if (v11 != NULL) {
                        sub_1421c30b0(v11);
                    }
                    v11 = (void *)v11 + 20;
                    v12 = v12 - 20;
                } while (v12 != 0);
            }
        }
        a1->f0x14_32 = v4;
    }
    v13 = a1->f0x18_64 + v3 * 20;
    *(uint32_u *)v13 = a4;
    *(uint32_u *)(v13 + 4) = a3;
    return;
}

struct s_1421c30b0_0 *sub_1421c30b0(struct s_1421c30b0_0 *a1)
{
    *(uint64_u *)a1 = 0;
    *(uint64_u *)((void *)a1 + 8) = 0xffffffff;
    a1->f0x10_8 = 255;
    return a1;
}
