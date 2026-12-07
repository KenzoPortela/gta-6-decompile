#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"

int8_t sub_1400746e0(struct s_1400746e0_0 *a1, uint32_t a2, void *a3)
{
    int32_t v1;
    struct s_1400746e0_32 *v2, *v8;
    uint64_t v3, v6, v7, v9;
    uint32_t v4;
    uint8_t v5;
    uint8_t local_4c[12];

    v1 = a1->f0x14_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (struct s_1400746e0_32 *)a1->f0x18_64;
    v3 = sub_140047dc0(v2, a2, local_4c);
    if (__builtin_expect(!!((uint8_t)v3 != 0), 1)) {
        v4 = 0;
        v5 = 1;
        *(uint32_u *)a3 = v4 + *(uint32_u *)local_4c;
        return v5;
    }
    *(ptr_u *)&local_4c[4] = a3;
    v6 = (int64_t)v1 - 1;
    v7 = 0;
    v4 = 0;
    do {
        if (__builtin_expect(!!(v6 == v7), 1)) {
            return 0;
        }
        v8 = *(ptr_u *)((void *)a1 + (v7 << 3) + 32);
        v4 = v4 + v2->f0x6c_16;
        v9 = sub_140047dc0(v8, a2, local_4c);
        v7 = v7 + 1;
        v2 = v8;
    } while ((uint8_t)v9 == 0);
    a3 = *(ptr_u *)&local_4c[4];
    v5 = v7 < (uint64_t)v1;
    *(uint32_u *)a3 = v4 + *(uint32_u *)local_4c;
    return v5;
}
