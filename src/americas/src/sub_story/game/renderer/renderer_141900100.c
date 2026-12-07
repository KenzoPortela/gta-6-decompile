#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141900100.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e270.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/stats/stats_141483390.h"
#include "americas/src/sub_story/game/stats/stats_141483430.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

void sub_141900100(uint64_t a1, struct s_141900100_1 *a2, struct s_141900100_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_141900100_32 *v1;

    v1 = (struct s_141900100_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_141900140(a3->f0x10_64, a2, v1->f0x30_64, v1->f0x50_64, v1->f0x70_64);
    }
    return;
}

uint64_t sub_141900140(struct s_141900140_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint64_t a5)
{
    uint128_t xmm1;
    double v1;
    struct s_140eae1d0_0 *v2;
    uint128_t v3, v4, v5;

    v1 = as_f64(a5);
    v2 = (struct s_140eae1d0_0 *)a1->f0x40_64;
    v3 = sub_145389d90(insert128((uint128_t)as_u64(v1), as_u32((float)v1), 0, 32));
    v4 = sub_145389d90(insert128(a4, as_u32((float)as_f64((uint64_t)a4)), 0, 32));
    v5 = sub_145389d90(insert128(a3, as_u32((float)as_f64((uint64_t)a3)), 0, 32));
    sub_145389d90(insert128(xmm1, as_u32((float)as_f64((uint64_t)xmm1)), 0, 32));
    sub_140eae1d0(v2, a2, v5, v4, (uint32_t)v3);
    return ((uint64_t (*)(FD_ANYARGS))sub_141483430)(a1->f0x48_64);
}
