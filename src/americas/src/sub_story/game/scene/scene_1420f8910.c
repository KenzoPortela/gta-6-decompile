#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420f8910.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/scene/scene_140638eb0.h"
#include "americas/src/sub_story/game/scene/scene_140638fe0.h"
#include "americas/src/sub_story/game/scene/scene_140639000.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/network/network_1452d5180.h"

void sub_1420f8910(struct s_1420f8910_0 *a1)
{
    bool v1;
    struct s_1420f8910_34 *v2;
    float v3;
    uint64_t v4, v5;
    uint8_t local_3c8[48];
    uint8_t local_398[724];
    uint8_t local_4e[38];

    v1 = 0.05f < a1->f0xa74_f32;
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x8_64 + 72) + 16);
    sub_1452b3070(local_3c8);
    v3 = as_f32((uint32_t)-(int32_t)v1 & 0x3f800000);
    *(uint32_u *)&local_398[284] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3 + -1e-5f), insert128(__clobbered_xmm4, as_u32(((float)(int32_t)((as_u32(v3) >> 23) - 127) + 0.0049299f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    *(uint32_u *)&local_398[720] = (uint32_t)sub_140638fe0((uint8_t)a1->f0xa28_32, 16, 1);
    v4 = *(uint64_u *)&g_14ab7ef38;
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v5;
    sub_140639000(local_398, insert128(__clobbered_xmm4, as_u64((double)((float)(int32_t)((uint32_t)v5 & 0x7fffff) * 1.180172e-5f)), 0, 64));
    sub_1452d5180(a1->f0x8_64, v2->f0x6c_64, (void *)a1 + 2152, local_3c8, 0);
    sub_144de1380(local_4e);
    return;
}
