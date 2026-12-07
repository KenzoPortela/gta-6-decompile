#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb5cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_1403c9e80.h"

void sub_141fb5cf0(void *a1, struct s_141fb5cf0_1 *a2)
{
    uint32_t v1, v11;
    uint64_t v2, v3, v4, v6, v9, v10, v12, v13, v14;
    int32_t v5, v16;
    uint128_t v7, v8, v15;
    uint8_t local_248[32];
    uint8_t local_228[532];

    *(uint32_u *)&local_228[256] = 0;
    *(uint32_u *)&local_228[528] = 0;
    v1 = a2->f0x100_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (uint64_t)v1 << 4;
        v4 = 0;
        do {
            v5 = *(uint32_u *)&local_228[256];
            v6 = v4 + 16;
            v7 = v_shuffle32x4(*(uint128_t *)((void *)a2 + v4), 0x3f800000, 0, 1, 2, 4);
            *(uint32_u *)&local_228[256] = v5 + 1;
            *(uint128_t *)(local_248 + ((int64_t)v5 << 4) + 32) = v7;
            v4 = v6;
        } while (v3 != v4);
        v2 = *(uint32_u *)&local_228[256];
    }
    v8 = v_shuffle32x4(*(uint128_t *)a2, 0x3f800000, 0, 1, 2, 4);
    *(uint32_u *)&local_228[256] = v2 + 1;
    *(uint128_t *)(local_248 + ((int64_t)(int32_t)v2 << 4) + 32) = v8;
    v9 = (uint32_t)sub_1403ca160(a1, local_228);
    a2->f0x100_32 = 0;
    v10 = (uint64_t)local_248 + v9 * 272;
    v11 = *(uint32_u *)(v10 + 288);
    if (v11 != 0) {
        v12 = v10 + 32;
        v13 = (uint64_t)v11 << 4;
        v14 = 0;
        do {
            v15 = *(uint128_t *)(v12 + v14);
            v16 = a2->f0x100_32;
            v14 = v14 + 16;
            a2->f0x100_32 = v16 + 1;
            *(uint128_t *)((void *)a2 + ((int64_t)v16 << 4)) = v15;
        } while (v13 != v14);
    }
    return;
}
