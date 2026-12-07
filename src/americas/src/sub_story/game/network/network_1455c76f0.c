#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c76f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"

void sub_1455c76f0(struct s_1455c76f0_0 *a1, struct s_1455c76f0_1 *a2)
{
    uint128_t xmm0;
    int16_t v1;
    struct s_1455c76f0_32 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5;
    uint128_t v6;

    if (__builtin_expect(!!((a2->f0x94_8 & 1) == 0), 1)) {
        return;
    }
    v1 = a1->f0x92_16;
    if (v1 < 0) {
        return;
    }
    v2 = (struct s_1455c76f0_32 *)a2->f0x110_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x98_16;
    }
    if (v3 > v1) {
        v4 = (void *)v2->f0x90_64;
        v5 = (uint64_t)(uint32_t)v1 << 6;
        __unknown("unlifted vcvtps2ph",   insert128(xmm0, as_u32((float)(int32_t)(uint32_t)a1->f0x88_16), 0, 32),   &v6);
        *(uint16_u *)(v4 + v5 + 60) = v6;
    }
    return;
}
