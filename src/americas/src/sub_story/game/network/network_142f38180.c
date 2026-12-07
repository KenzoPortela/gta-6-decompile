#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f38180.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/peds/peds_141706660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_14584a020.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed0440.h"

struct s_142f38180_0 *sub_142f38180(struct s_142f38180_0 *a1, struct s_142f38180_1 *a2)
{
    void *v1, *v5, *v6, *v10, *v11, *v15, *v16, *v21, *v23, *v24;
    uint32_t v2, v8, v9, v17, v18;
    uint64_t v3, v4, v7, v12, v14, v19, v20, v22, v25;
    struct s_142f38180_32 *v13;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v4 = 0;
        do {
            v5 = v1 + v4;
            *(uint32_u *)(v5 + 12) = 0;
            v6 = v5 + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 8) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 24;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v8 = a2->f0x4_32;
    if (v8 == 0 || a2->f0x0_32 != 0) {
        a1->f0x0_64 = a2->f0x0_64;
        a2->f0x0_64 = 0;
    } else {
        sub_145ed0440(a1, v8);
        v9 = a2->f0x4_32;
        v10 = (void *)a1->f0x8_64;
        if (v9 != 0) {
            v11 = (void *)a2->f0x8_64;
            v12 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4);
            v13 = v10 + 8;
            v14 = 8;
            for (;;) {
                if ((uint64_t)v13 == 8) goto continue_b19;
                v15 = v11 + v14;
                *(uint32_u *)((void *)v13 - 8) = *(uint32_u *)(v15 - 8);
                *(uint128_u *)v13 = 0;
                v16 = v15 + 4;
                v17 = *(uint32_u *)v16;
                v18 = *(uint32_u *)v15;
                if (((v18 != 0) | (v17 == 0)) != 1) {
                    sub_14584a020(v13, v17);
                    v19 = *(uint32_u *)v16;
                    memcpy(v13->f0x8_64, *(uint64_u *)(v15 + 8), (v19 << 4) + (v19 << 5));
                    v20 = v13->f0x8_64;
                    v13->f0x0_64 = *(uint64_u *)v15;
                    *(uint64_u *)v15 = 0;
                    if (v20 != 0) {
                        sub_144d9c130(v20);
                    }
                } else {
                    v13->f0x0_32 = v18;
                    v13->f0x4_32 = v17;
                    *(uint32_u *)v16 = 0;
                }
                v13->f0x8_64 = 0;
                v21 = v15 + 8;
                v13->f0x8_64 = *(uint64_u *)v21;
                *(uint64_u *)v21 = 0;
                *(uint32_u *)v15 = 0;
            continue_b19:
                if (v14 - v12 != -16) {
                    v13 = (void *)v13 + 24;
                    v14 = v14 + 24;
                } else {
                    break;
                }
            }
            v22 = 0;
            do {
                v23 = v11 + v22;
                *(uint32_u *)(v23 + 12) = 0;
                v24 = v23 + 16;
                v25 = *(uint64_u *)v24;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                *(uint32_u *)(v23 + 8) = 0;
                *(uint64_u *)v24 = 0;
                v22 = v22 + 24;
            } while (v12 != v22);
            v10 = (void *)a1->f0x8_64;
        }
        a1->f0x0_64 = a2->f0x0_64;
        a2->f0x0_64 = 0;
        if (v10 != NULL) {
            sub_144d9c130(v10);
        }
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return a1;
}
