#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143b79160.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/stats/stats_143b79110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143b79160(struct s_143b79160_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v8, *v9, *v11, *v13, *v14;
    uint32_t v2, v12, v15;
    uint64_t v3, v5, v16, v17;
    struct s_143b79160_32 *v10;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        local_58 = (uint64_t)a1;
        v3 = (uint64_t)v2 * 528 + (uint64_t)v1;
        local_50 = v3;
        do {
            v4 = v1 + 16;
            local_48 = (uint64_t)v4;
            v5 = 0;
            do {
                v6 = v1 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b17;
                *(uint8_t *)v6 = 128;
                v7 = v4 + (v5 << 5);
                v8 = v7 + 8;
                v9 = v7 + 16;
                v10 = *(ptr_u *)v9;
                v11 = v7 + 12;
                v12 = *(uint32_u *)v11;
                if (v12 != 0) {
                    v13 = (void *)v10 + (uint64_t)v12 * 24;
                    do {
                        v14 = (void *)v10->f0x10_64;
                        v15 = v10->f0xc_32;
                        if (v15 != 0) {
                            v16 = (uint64_t)v15 << 4;
                            v17 = 0;
                            do {
                                sub_140164010(*(uint64_u *)(v14 + v17));
                                v17 = v17 + 16;
                            } while (v16 != v17);
                            v14 = (void *)v10->f0x10_64;
                        }
                        v10->f0xc_32 = 0;
                        if (v14 != NULL) {
                            sub_144d9c130(v14);
                        }
                        v10->f0x8_32 = 0;
                        v10->f0x10_64 = 0;
                        v10 = (void *)v10 + 24;
                    } while (v10 != v13);
                    v10 = *(ptr_u *)v9;
                }
                *(uint32_u *)v11 = 0;
                if (v10 != NULL) {
                    sub_144d9c130(v10);
                }
                *(uint32_u *)v8 = 0;
                *(uint64_u *)v9 = 0;
            continue_b17:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = v1 + 528;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}
