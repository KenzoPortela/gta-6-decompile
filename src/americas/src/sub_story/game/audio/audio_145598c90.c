#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145598c90.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401be7e0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"

int32_t sub_145598c90(struct s_145598c90_0 *a1)
{
    uint32_t v1, v2, v3, v6, v7, v8;
    struct s_145598c90_32 *v4;
    uint64_t v5;
    uint64_t local_28;

    v1 = a1->f0x20_32;
    v2 = atomic_add32((uint64_t)&a1->f0x18_32, 1);
    if (v2 >= v1) {
        return v2;
    }
    v3 = v2;
    do {
        v4 = (struct s_145598c90_32 *)a1->f0x0_64;
        if (v4->f0x65_8 != 1 || a1->f0x24_32 == 0) {
            v5 = ((uint64_t)v3 << 5) + *(uint64_u *)(a1->f0x10_64 + 8);
            local_28 = (uint64_t)&g_146622948;
            if (((uint8_t)sub_145162950(v4, v5, v5, &local_28, 0xffffffff, 0)   & 1) != 0) {
                v6 = atomic_add32((uint64_t)&a1->f0x24_32, 1);
            }
        }
        v7 = atomic_add32((uint64_t)&a1->f0x1c_32, 1);
        v8 = atomic_add32((uint64_t)&a1->f0x18_32, 1);
        v3 = v8;
    } while (v3 < v1);
    return v8;
}
