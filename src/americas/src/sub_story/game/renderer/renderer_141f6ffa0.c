#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6ffa0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/stats/stats_1412327f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"

void *sub_141f6ffa0(struct s_141f6ffa0_0 *a1, struct s_1412329f0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint16_t v1;
    void *v2, *v4;
    uint128_t v3;
    uint8_t local_38[32];

    sub_1412329f0(a1, a2, a3, a4 | 0x80000000);
    v1 = a1->f0xf2_16;
    a1->f0xf2_16 = ((uint32_t)v1 & 0xffffc000) | ((uint32_t)((uint64_t)v1 + 1) & 0x3fff);
    *(uint64_u *)local_38 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_38[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_38[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_38[24] = 0xff7fffffff7fffff;
    v2 = (void *)sub_144f412b0(a2, local_38);
    v3 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)&local_38[16]);
    *(uint128_t *)a1 = v_fmin_x86_32x4(v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)local_38), *(uint128_u *)a1);
    v4 = (void *)a1 + 16;
    *(uint128_t *)v4 = v_fmax_x86_32x4(v3, *(uint128_u *)v4);
    return v2;
}
