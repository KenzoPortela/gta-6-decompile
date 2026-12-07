#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dff020.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"

int8_t sub_143dff020(struct s_143dff020_0 *a1, void *a2)
{
    uint8_t v1, v5;
    void *v2, *v4;
    uint128_t v3;
    uint64_t local_18;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        if (__builtin_expect(!!((a1->f0x14_8 & 4) != 0), 0)) {
            v2 = (void *)a1->f0x28_64;
        } else {
            v2 = (void *)a1 + 40;
        }
        v3 = strtof(v2, &local_18);
        v4 = (void *)local_18;
        v5 = *(uint8_t *)v4;
        v1 = v5 == 0;
        if (__builtin_expect(!!(v5 == 0), 1)) {
            *(uint32_u *)a2 = v3;
        }
    }
    return v1;
}

int8_t sub_143dff070(struct s_143dff070_0 *a1)
{
    struct s_143dff070_32 *v1;
    uint64_t v2;

    v1 = (struct s_143dff070_32 *)a1->f0x0_64;
    v2 = sub_143dff020(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return v2;
}
