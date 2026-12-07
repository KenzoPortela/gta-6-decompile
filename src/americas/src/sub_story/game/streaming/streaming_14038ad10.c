#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14038ad10.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"

void sub_14038ad10(void *a1, struct s_140787a70_0 *a2, struct s_14038ad10_2 *a3, void *a4)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v5;
    int32_t v4;
    uint8_t local_20[8];

    sub_140c1b970(a1, 0);
    v1 = *(uint32_u *)a4;
    if (v1 == 0) {
        v2 = (void *)a3->f0x0_64;
        v3 = a3->f0x8_64;
    } else {
        v4 = a3->f0xd0_32;
        v2 = (void *)a3 + 16;
        a3->f0xd0_32 = v4 + 1;
        *(uint32_u *)((void *)a3 + ((int64_t)v4 << 2) + 16) = v1;
        v3 = (int32_t)a3->f0xd0_32;
        a3->f0x0_64 = (uint64_t)v2;
        a3->f0x8_64 = v3;
    }
    sub_1403877d0(local_20, v2, v3);
    sub_140787a70(a2, local_20);
    if (a3->f0x8_64 != 0) {
        v5 = (int64_t)(int32_t)a3->f0xd0_32 - 1;
        a3->f0xd0_32 = v5;
        a3->f0x0_64 = (uint64_t)a3 + 16;
        a3->f0x8_64 = v5;
    }
    return;
}
