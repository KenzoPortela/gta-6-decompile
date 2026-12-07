#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142019390.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6cf0.h"

void sub_142019390(struct s_142019390_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v6, v9, v10, v12, v15;
    struct class_1462e6510 *v4;
    struct s_142019390_32 *v5;
    void *v7, *v8, *v11, *v13;
    uint32_t v14, v16;
    int32_t v17;

    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = a1->f0x10_64 + v2 * 56;
        v4 = ((struct class_1462e6510 *)(*(ptr_u *)v3));
        if (v4 == NULL) goto continue_b3;
        v5 = (struct s_142019390_32 *)((struct class_1462e6510 *)(v4))->vf20();
        if (v5 == NULL) goto continue_b3;
        v6 = v5->f0x1b8_64;
        v7 = (void *)(v3 + 48);
        if (v6 != *(uint64_u *)v7) {
            v8 = (void *)(v3 + 12);
            if (*(uint32_u *)v8 != 0) {
                v9 = 0;
                v10 = 0;
                do {
                    v11 = (void *)(v3 + 32);
                    v12 = v9 << 2;
                    if ((uint8_t)sub_1400746e0(v5, *(uint32_u *)(*(uint64_u *)(v3 + 16) + v12), ((void *)(*(uint64_u *)v11 + v10))) == 0) {
                        *(uint32_u *)(*(uint64_u *)v11 + v12) = 0xffffffff;
                    }
                    v9 = v9 + 1;
                    v10 = v10 + 4;
                } while (v9 < *(uint32_u *)v8);
                v6 = v5->f0x1b8_64;
            }
            *(uint64_u *)v7 = v6;
        }
        v13 = (void *)(v3 + 28);
        v14 = *(uint32_u *)v13;
        if (v14 == 0) goto continue_b3;
        v15 = 0;
        v16 = v14;
        do {
            v17 = *(uint32_u *)(*(uint64_u *)(v3 + 32) + (v15 << 2));
            if (v17 >= 0) {
                sub_14006e9f0(((struct s_14006e9f0_0 *)(v5)), (uint32_t)v17);
                v16 = *(uint32_u *)v13;
            }
            v15 = v15 + 1;
        } while (v15 < v16);
    continue_b3:
        v2 = v2 + 1;
    } while (v2 != v1);
    return;
}
