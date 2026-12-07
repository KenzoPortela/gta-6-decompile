#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a33cd0.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_140345430.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/scene/scene_140637aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/scene/scene_1415869c0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/scene/scene_1451e3ee0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/scene_145350ce0.h"

void sub_145a33cd0(struct s_145a33cd0_0 *a1, uint32_t a2)
{
    struct s_145a33cd0_32 *v1, *v6;
    struct s_1403454d0_1 *v2;
    uint32_t v3, v14;
    struct s_145a33cd0_34 *v4;
    uint128_t v5, v11;
    struct s_140637aa0_0 *v7;
    uint64_t v8, v9, v10, v15;
    float v12, v13;
    uint32_t local_410;
    uint32_t local_40c;
    uint64_t local_408;
    uint32_t local_400;
    uint128_t local_3f8;
    uint8_t local_3e8[16];
    uint8_t local_3d8[784];
    uint8_t local_5e[29];

    v1 = (struct s_145a33cd0_32 *)a1->f0x40_64;
    v2 = (struct s_1403454d0_1 *)sub_145350ce0(v1, 0);
    local_40c = 0;
    local_410 = 0x4e20;
    v3 = *(uint32_u *)(sub_144da3240(v1) + 156);
    v4 = (struct s_145a33cd0_34 *)sub_144e63d10(v3);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = v4->f0x6cc_32;
    }
    v6 = (struct s_145a33cd0_32 *)a1->f0x40_64;
    v7 = (struct s_140637aa0_0 *)sub_144dd9c70(VCALL(v6, 44)(v6), 0xcadd9676);
    if (v7 != NULL) {
        v8 = sub_140345df0(a2);
        v9 = sub_141588590((uint32_t)v8);
        v10 = sub_1406378e0((uint8_t)v9);
        sub_140637aa0(v7, (uint32_t)v10, v5, &local_40c, &local_410);
    }
    sub_1452b3070(local_3d8);
    *(uint8_t *)&local_5e[22] = 0;
    *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 0x80;
    ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0x6b6e479c,   &v11);
    *(uint32_u *)&local_5e[18] = v11;
    if (v2 != NULL) {
        v12 = as_f32((uint32_t)sub_140943880(v2));
        v13 = as_f32((as_u32(v12) & 0x7fffff) | 0x3f800000);
        *(uint32_u *)&local_3d8[332] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12 + -1e-5f), insert128(__clobbered_xmm1, as_u32(f32_fma(v13, f32_fma(v13, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v12) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
        local_3f8 = *(uint128_t *)(sub_144da3240(a1->f0x40_64) + 112);
        sub_144dc3790(&local_3f8, local_3e8);
        sub_1403454d0(a1, v2, a2, local_3e8, 0x3f800000, 0);
    }
    v14 = local_410;
    *(uint32_u *)&local_3d8[332] = local_40c;
    *(uint32_u *)&local_3d8[780] = v14;
    v15 = sub_145a33f20(a2);
    sub_1451fcd00(a1->f0x108_64, a1->f0x114_32, &local_408, (uint32_t)v15);
    sub_145213ee0(&local_408, &local_400);
    if (local_400 - 1 <= 0xfffffffc) {
        sub_1404a7310(a1, local_408, 0, local_3d8, 1);
    }
    sub_144de1380(local_5e);
    return;
}

int32_t sub_145a33f20(uint32_t a1)
{
    return *(uint32_u *)(g_1465abd34 + ((uint64_t)a1 << 2));
}
