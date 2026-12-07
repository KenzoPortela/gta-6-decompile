#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1423f4580.h"
#include "americas/src/sub_story/game/audio/audio_1423df890.h"

void sub_1423f4580(void)
{
    int32_t v1;
    uint128_t v2, v3, v4;

    v1 = *(uint32_u *)&g_1475311e0;
    if (__builtin_expect(!!(v1 == -1), 0)) {
        v2 = u128(0x3f8000003f800000, 0xbf800000bf800000);
    } else {
        __unknown("unlifted vcvtph2ps mem=read",   (int64_t)v1 << 4,   &g_147528f80,   &v3,   &v4);
        v2 = v_fmax_x86_32x4(v_fmin_x86_32x4(v4, insert128(v3, 0x7f8000007f800000, 64, 64)), v_shuffle32x4(v3, u128(0xff800000ff800000, 0xff800000ff800000), 4, 5, 2, 3));
    }
    *(uint128_t *)&g_147532d20 = v2;
    return;
}

void sub_1423f45e0(void *a1)
{
    *(uint128_t *)a1 = *(uint128_t *)&g_147532d20;
    return;
}
