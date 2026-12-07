#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfe6f0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"

int8_t sub_143dfe6f0(struct s_143dfe6f0_0 *a1)
{
    uint8_t v1;
    void *v2;
    uint64_t v3, v4;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        if (__builtin_expect(!!((a1->f0x14_8 & 4) != 0), 0)) {
            v2 = (void *)a1->f0x28_64;
        } else {
            v2 = (void *)a1 + 40;
        }
        v3 = strcmp(v2, "true");
        if ((uint32_t)v3 == 0) {
            v1 = 1;
        } else {
            v4 = strcmp(v2, "True");
            v1 = (uint32_t)v4 == 0;
        }
    }
    return v1;
}

int8_t sub_143dfe740(struct s_143dfe740_0 *a1)
{
    uint64_t v1;

    v1 = sub_143dfe6f0(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return v1;
}
