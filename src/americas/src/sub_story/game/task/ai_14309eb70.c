#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14309eb70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"

void sub_14309eb70(struct s_14309eb70_0 *a1, struct s_14309eb70_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v3, v5;
    uint128_t v4;
    float v6;
    uint8_t local_a0[16];
    uint32_t local_8c;
    uint8_t local_88[16];
    uint32_t local_78;
    uint8_t local_68[16];

    if (sub_144e6ea40(a2->f0x9c_32) == 0) {
        return;
    }
    v1 = a1->f0x0_64;
    *(uint64_u *)local_a0 = v1;
    v2 = a1->f0x8_32;
    *(uint32_u *)&local_a0[8] = v2;
    v3 = a1->f0xc_32;
    *(uint64_u *)local_68 = v1;
    *(uint32_u *)&local_68[8] = v2;
    *(uint32_u *)&local_a0[12] = v3;
    *(uint32_u *)&local_68[12] = v3;
    sub_140701520(&local_78, a2, local_68, 0);
    if (v2 == 2) {
        v4 = v1;
        v5 = v3;
    } else {
        sub_1451280a0(local_a0, local_88, a2, 2, 0);
        v4 = *(uint64_u *)local_88;
        v5 = *(uint32_u *)&local_88[12];
    }
    v6 = f32_max_x86(as_f32((uint32_t)v4) - as_f32(local_78), 0.0f);
    if (v6 > 1e-6f) {
        local_8c = 0;
        sub_140903f20(a2->f0x9c_32, v5, local_88, &local_8c);
        a1->f0x0_f32 = f32_min_x86(v6 + as_f32((uint32_t)v4), f32_max_x86(as_f32((uint32_t)v4), as_f32(local_8c)));
        a1->f0x4_32 = v_shuffle32x4(v4, v4, 1, 1, 3, 3);
        a1->f0xc_32 = v5;
        a1->f0x8_32 = 2;
    }
    return;
}
