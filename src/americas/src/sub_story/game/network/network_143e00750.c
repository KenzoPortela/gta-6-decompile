#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e00750.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"

int8_t sub_143e00750(struct s_143e00750_0 *a1, struct s_143e00750_1 *a2)
{
    uint64_t v1, v4;
    void *v2, *v3;

    v1 = (uint64_t)a1 | (uint64_t)a2;
    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return v1 == 0;
    }
    if (__builtin_expect(!!((a2->f0x14_8 & 4) != 0), 0)) {
        v2 = (void *)a2->f0x28_64;
    } else {
        v2 = (void *)a2 + 40;
    }
    if (__builtin_expect(!!((a1->f0x14_8 & 4) != 0), 0)) {
        v3 = (void *)a1->f0x28_64;
    } else {
        v3 = (void *)a1 + 40;
    }
    v4 = strcmp(v3, v2);
    return (uint32_t)v4 == 0;
}

int8_t sub_143e007b0(struct s_143e007b0_0 *a1)
{
    struct s_143e007b0_32 *v1;
    uint64_t v2;

    v1 = (struct s_143e007b0_32 *)a1->f0x0_64;
    v2 = sub_143e00750(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return v2;
}
