#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe4b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_141fe4b00(struct s_141fe4b00_0 *a1, struct s_145302dc0_1 *a2)
{
    void *v1;
    uint64_t v2, v3, v6, v7;
    uint32_t v4, v8;
    struct s_141fe4b00_32 *v5;
    uint128_t local_38;
    uint128_t local_28;

    sub_145302dc0((void *)a1 + 72, a2);
    local_38 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_38, &local_28);
    v1 = (void *)a1 + 16;
    *(uint128_t *)v1 = local_28;
    *(uint128_t *)a1 = *(uint128_t *)v1;
    v2 = a1->f0x50_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    v3 = sub_144d9c140(8, 384);
    a1->f0x5a_16 = 48;
    a1->f0x50_64 = v3;
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    v4 = *(uint32_u *)&g_14abbef40;
    a1->f0x7c_32 = v4;
    a1->f0x80_32 = v4;
    v5 = *(ptr_u *)&g_146dd5860;
    a1->f0x84_64 = v_add32x4(v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0), (uint128_t)v5->f0x64_64 ^ v_eq32x4(__clobbered_xmm1, __clobbered_xmm1));
    a1->f0x8c_32 = v4;
    a1->f0x90_64 = 0;
    a1->f0xa4_64 = v5->f0x0_64;
    v6 = *(uint64_u *)&g_146df5b88;
    v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    *(uint64_u *)&g_146df5b88 = v7;
    v8 = v5->f0x4c_32;
    a1->f0x98_32 = f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fff), (float)(int64_t)(uint64_t)(v5->f0x50_32 - v8) * 3.051851e-5f, (float)(int64_t)(uint64_t)v8));
    return;
}
