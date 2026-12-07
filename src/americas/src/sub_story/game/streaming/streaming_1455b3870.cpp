#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b3870.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6cf0.h"

void sub_1455b3870(struct s_1455b3870_0 *a1)
{
    uint32_t v1;
    struct s_1455b3870_32 *v2;
    void *v3;
    uint64_t v4, v5;
    int32_t v6;

    v1 = a1->f0x54_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1455b3870_32 *)((struct class_1462e6510 *)((struct class_1462e6510 *)(a1->f0x8_64 & 0xfffffffffffffff0)))->vf20();
    v3 = (void *)a1->f0x58_64;
    v4 = (uint64_t)v1 << 2;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(((char *)(v3)) + v5);
        if (*(uint16_u *)((int64_t)(int32_t)v2->f0x1d8_32 * 96 + v2->f0x0_64 + ((int64_t)v6 << 1) + 48) != 0xffff) {
            sub_14006e9f0(v2, (uint32_t)v6);
        }
        v5 = v5 + 4;
    } while (v4 != v5);
    return;
}
