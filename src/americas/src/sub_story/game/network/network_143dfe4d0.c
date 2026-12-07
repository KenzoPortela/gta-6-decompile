#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfe4d0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/text/text_1418a98d0.h"

int32_t sub_143dfe4d0(struct s_143dfe4d0_0 *a1)
{
    uint32_t v1;
    void *v2;

    if (a1 == NULL || a1->f0x8_32 == 0) {
        v1 = 0;
    } else {
        if (__builtin_expect(!!((a1->f0x14_8 & 4) != 0), 0)) {
            v2 = (void *)a1->f0x28_64;
        } else {
            v2 = (void *)a1 + 40;
        }
        v1 = *(int8_t *)v2;
    }
    return v1;
}

int32_t sub_143dfe4f0(struct s_143dfe4f0_0 *a1)
{
    int64_t v1;

    v1 = sub_143dfe4d0(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v1;
    return v1;
}
