#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfefc0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"

float sub_143dfefc0(struct s_143dfefc0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint128_t v3;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        if (__builtin_expect(!!((a1->f0x14_8 & 4) != 0), 0)) {
            v2 = (void *)a1->f0x28_64;
        } else {
            v2 = (void *)a1 + 40;
        }
        v3 = atof(v2);
        v1 = as_u32((float)as_f64((uint64_t)v3));
    }
    return as_f32(v1);
}

void *sub_143dfeff0(struct s_143dfeff0_0 *a1)
{
    uint128_t v1;
    void *v2;

    v1 = sub_143dfefc0(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = 0;
    v2 = (void *)a1->f0x8_64;
    *(uint32_u *)v2 = v1;
    return v2;
}
