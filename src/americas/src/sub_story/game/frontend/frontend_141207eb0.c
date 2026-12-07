#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141207eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141207eb0(struct s_141207eb0_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_141207eb0_32 *v2;
    uint64_t local_10;

    v2 = *(ptr_u *)a1->f0x0_64;
    v1 = *(uint64_u *)&g_14abce178;
    local_10 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 0)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_141207eb0_32 *)local_10;
        }
    }
    v5 = sub_141207f40(v2->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = v5 != 0;
    return v5;
}

uint64_t sub_141207f40(uint64_t a1)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    if (__builtin_expect(!!((int32_t)a1 > -1), 0)) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + (((uint32_t)a1 & 0xf) << 6);
        v1 = *(uint64_u *)(*(uint64_u *)(v2 + 5520) + (((uint32_t)a1 >> 4) & 0xffff) * *(uint32_u *)(v2 + 5532)) & 0xffffffffffffff;
    }
    return v1;
}
