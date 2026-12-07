#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14467a9b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_140422dc0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"

int32_t sub_14467a9b0(struct class_14665f830 *a1, struct s_140422dc0_0 *a2)
{
    int32_t v1, v4, v9;
    uint32_t v2, v7, v8;
    uint64_t v3, v5, v10, v11;
    struct s_14467a9b0_32 *v6;
    uint8_t local_128[32];
    uint8_t local_108[264];

    v1 = a1->f0x68_32;
    if (v1 < 1) {
        v2 = (uint32_t)sub_140422dc0(a2, (void *)a1 + 352, local_108, 0);
        return v2 != 1 ? ((uint32_t)(v2 != 3) << 6) | 0x1b : 3;
    }
    v3 = (int64_t)v1 + 1;
    v4 = 0;
    do {
        v5 = *(uint64_u *)((void *)a1 + (v3 << 3) + 16);
        if (v5 != 0) {
            *(uint64_u *)(local_128 + ((int64_t)v4 << 3) + 32) = v5;
            v4 = v4 + 1;
        }
        v3 = v3 - 1;
    } while (v3 > 1);
    for (;;) {
        if (v4 == 0) break;
        v6 = *(ptr_u *)(local_128 + ((int64_t)v4 << 3) + 24);
        v7 = v6->f0xd0_32;
        if ((v7 & 0x7ff) == 403) {
            v8 = (int32_t)(v7 << 7) >> 25;
            if (v8 == 2) {
                return v8;
            }
            if (v8 != 4) break;
            return 28;
        }
        v9 = v6->f0x68_32;
        v4 = v4 - 1;
        if (v9 < 1) continue;
        v10 = (int64_t)v9 + 1;
        do {
            v11 = *(uint64_u *)((void *)v6 + (v10 << 3) + 16);
            if (v11 != 0) {
                *(uint64_u *)(local_128 + ((int64_t)v4 << 3) + 32) = v11;
                v4 = v4 + 1;
            }
            v10 = v10 - 1;
        } while (v10 > 1);
    }
    v2 = (uint32_t)sub_140422dc0(a2, (void *)a1 + 352, local_108, 0);
    return v2 != 1 ? ((uint32_t)(v2 != 3) << 6) | 0x1b : 3;
}
