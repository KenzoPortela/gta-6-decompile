#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143e00120.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"

int8_t sub_143e00120(struct s_143e00120_0 *a1, void *a2)
{
    uint8_t v1, v5;
    void *v2;
    int64_t v3;
    uint64_t v4;
    uint64_t local_18;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        if (__builtin_expect(!!((a1->f0x14_8 & 4) != 0), 0)) {
            v2 = (void *)a1->f0x28_64;
        } else {
            v2 = (void *)a1 + 40;
        }
        v3 = strtoll(v2, &local_18, 10);
        v4 = (int8_t)v3;
        v5 = (v4 == (uint64_t)v3) & (*(uint8_t *)local_18 == 0);
        v1 = v5;
        if (v5 == 1) {
            *(uint8_t *)a2 = v3;
        }
    }
    return v1;
}

int8_t sub_143e00180(struct s_143e00180_0 *a1)
{
    struct s_143e00180_32 *v1;
    uint64_t v2;

    v1 = (struct s_143e00180_32 *)a1->f0x0_64;
    v2 = sub_143e00120(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return v2;
}
