#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143089fb0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"

int8_t sub_143089fb0(struct s_143089fb0_0 *a1)
{
    uint32_t v1, v3, v7;
    uint64_t v2, v4, v8, v9;
    struct s_143089fb0_32 *v5;
    uint32_t v6;
    uint8_t local_108[264];

    v1 = a1->f0x68_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)((void *)a1 + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_108 + ((int64_t)v3 << 3)) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    for (;;) {
        if (v3 == 0) break;
        v5 = *(ptr_u *)(local_108 + ((int64_t)v3 << 3) - 8);
        v6 = v5->f0xd0_32;
        if (__builtin_expect(!!((v6 & 0x7ff) == 355), 0)) {
            return (v6 & 0x1f80000) != 0;
        }
        v7 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v7 < 1) continue;
        v8 = (int64_t)v7 + 1;
        do {
            v9 = *(uint64_u *)((void *)v5 + (v8 << 3) + 16);
            if (v9 != 0) {
                *(uint64_u *)(local_108 + ((int64_t)v3 << 3)) = v9;
                v3 = v3 + 1;
            }
            v8 = v8 - 1;
        } while (v8 > 1);
    }
    return 0;
}
