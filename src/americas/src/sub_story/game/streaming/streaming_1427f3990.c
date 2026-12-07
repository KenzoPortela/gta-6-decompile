#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f3990.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/streaming/streaming_14038abf0.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"

void sub_1427f3990(void *a1, uint128_t a2, struct s_1427f39f0_3 *a3, uint32_t a4)
{
    struct s_140787a70_0 *v1;
    uint32_t local_4;

    v1 = *(ptr_u *)&g_149e24da8;
    if (v1 != NULL) {
        local_4 = a4;
        sub_1427f39f0(a1, a2, v1, a3, &local_4);
    }
    return;
}

void sub_1427f39c0(void *a1, uint8_t a2, struct s_14038abf0_3 *a3, uint32_t a4)
{
    struct s_140787a70_0 *v1;
    uint32_t local_4;

    v1 = *(ptr_u *)&g_149e24da8;
    if (v1 != NULL) {
        local_4 = a4;
        sub_14038abf0(a1, a2, v1, a3, &local_4);
    }
    return;
}

void sub_1427f39f0(void *a1, float a2, struct s_140787a70_0 *a3, struct s_1427f39f0_3 *a4, uint64_t a5)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4, v6;
    int32_t v5;
    uint8_t local_20[8];

    v1 = (void *)a5;
    *(float_u *)a1 = a2;
    v2 = *(uint32_u *)v1;
    if (v2 == 0) {
        v3 = (void *)a4->f0x0_64;
        v4 = a4->f0x8_64;
    } else {
        v5 = a4->f0xd0_32;
        v3 = (void *)a4 + 16;
        a4->f0xd0_32 = v5 + 1;
        *(uint32_u *)((void *)a4 + ((int64_t)v5 << 2) + 16) = v2;
        v4 = (int32_t)a4->f0xd0_32;
        a4->f0x0_64 = (uint64_t)v3;
        a4->f0x8_64 = v4;
    }
    sub_1403877d0(local_20, v3, v4);
    sub_140787a70(a3, local_20);
    if (a4->f0x8_64 != 0) {
        v6 = (int64_t)(int32_t)a4->f0xd0_32 - 1;
        a4->f0xd0_32 = v6;
        a4->f0x0_64 = (uint64_t)a4 + 16;
        a4->f0x8_64 = v6;
    }
    return;
}
