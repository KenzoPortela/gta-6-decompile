#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffe200.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"

void sub_144ffe200(struct s_144ffe200_0 *a1, struct s_144ffe200_1 *a2)
{
    struct s_144ffe2b0_0 *v1;
    uint32_t v2, v4;
    int32_t v3;
    uint8_t local_68[32];

    a2->f0x208_64 = 4;
    if (a1->f0x4_8 != 0) {
        v1 = (void *)a1 + 8;
        v2 = 0;
        for (;;) {
            v3 = a2->f0x200_32;
            a2->f0x200_32 = v3 + 1;
            *(ptr_u *)((void *)a2 + ((int64_t)v3 << 3)) = v1;
            *(uint128_u *)&local_68[16] = 0;
            sub_144ffe2b0(v1, local_68);
            v4 = v2 + 1;
            v1 = (struct s_144ffe2b0_0 *)(((uint64_t)v1 + *(uint64_u *)&local_68[24] + 3) & 0xfffffffffffffffc);
            if (v4 >= a1->f0x4_8) {
                a2->f0x210_64 = (uint64_t)v1 - (uint64_t)a1;
                return;
            }
            v2 = v4;
        }
    }
    v1 = (struct s_144ffe2b0_0 *)((uint64_t)&a1->f0x4_8 | 1);
    a2->f0x210_64 = (uint64_t)v1 - (uint64_t)a1;
    return;
}

void sub_144ffe2b0(struct s_144ffe2b0_0 *a1, struct s_144ffe2b0_1 *a2)
{
    void *v1;
    uint32_t v2;

    a2->f0x10_64 = 12;
    v1 = (void *)a1 + 16;
    v2 = a1->f0xc_32;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x18_64 = (v2 == 0 ? (uint64_t)v1 : (uint64_t)a1 + ((uint64_t)v2 << 3) + 16) - (uint64_t)a1;
    a2->f0x8_32 = v2;
    return;
}
