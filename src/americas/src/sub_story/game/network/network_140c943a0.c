#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140c943a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"

uint64_t sub_140c943a0(struct s_140c943a0_0 *a1, uint8_t a2)
{
    int16_t v1;
    uint16_t v2, v3;
    uint32_t v4, v5, v6, v10;
    uint64_t v7, v9, v11;
    struct s_140c943a0_32 *v8;

    v1 = a1->f0xc6_16;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        if (v1 <= -1) {
            v2 = (uint32_t)(uint16_t)v1 & 0x7fff;
            a1->f0xc6_16 = v2;
        }
    } else if (v1 >= 0) {
        v3 = (uint32_t)(uint16_t)v1 | 0x8000;
        a1->f0xc6_16 = v3;
    }
    v4 = a1->f0xa4_32;
    if ((~v4 & 0x7ffe) == 0) {
        return v4;
    }
    v5 = (v4 >> 1) & 0x3fff;
    v6 = (uint32_t)1 << ((uint8_t)(v4 >> 1) & 7);
    v7 = v5 >> 3;
    if (((uint8_t)v4 & 1) == 0) {
        v8 = *(ptr_u *)&g_1498e6400;
    } else {
        v8 = *(ptr_u *)&g_1498e6408;
    }
    if ((v6 & *(uint8_t *)(v8->f0x28_64 + v7)) == 0) {
        return v4;
    }
    v9 = v5 * v8->f0x8_32 + v8->f0x0_64;
    if (v9 == 0) {
        return v4;
    }
    v10 = v4 >> 16;
    if (__builtin_expect(!!((*(uint8_t *)(v9 + 40) & 1) == 0), 0)) {
        v11 = (v10 < *(uint16_u *)(v9 + 76) ? v10 * 80 + *(uint64_u *)(v9 + 8) : 0) + 76;
    } else {
        v11 = (v10 << 2) + *(uint64_u *)(v9 + 128);
    }
    *(uint32_u *)v11 = ((a1->f0x34_32 >> 8) & 1) | (*(uint32_u *)v11 & 0xfffffffe);
    return v11;
}
