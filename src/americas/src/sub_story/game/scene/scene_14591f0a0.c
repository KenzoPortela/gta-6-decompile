#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14591f0a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/renderer/renderer_141124c20.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/scene/scene_141830580.h"
#include "americas/src/sub_story/game/audio/audio_14199f210.h"
#include "americas/src/sub_story/game/scene/scene_141baa490.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_14591f0a0(struct class_1463c9130 *a1, struct s_14591f0a0_1 *a2, void *a3)
{
    struct s_14591f0a0_32 *v1;
    uint32_t v2;
    uint64_t v3, v5, v11;
    uint128_t v4, v7, v8, v9, v10;
    void *v6;
    uint8_t local_c8[64];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = (struct s_14591f0a0_32 *)sub_1418308b0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x20_32;
    if (v2 == 1) {
        local_68 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_68, local_48);
        VCALL(a3, 13)(a3, local_c8, local_48);
        v3 = (uint64_t)local_c8;
        *(uint128_t *)((void *)a1 + 784) = *(uint128_t *)v3;
        v4 = *(uint128_t *)v3;
    } else if (v2 == 2) {
        v5 = sub_1419a0f70(a1);
        sub_141baa7f0(a1->f0x368_64, local_c8, (void *)a1 + 304, (uint32_t)v5);
        local_78 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_78, &local_38);
        v6 = (void *)a1 + 768;
        *(uint128_t *)v6 = v_fadd32x4(v_fsub32x4(*(uint128_t *)&local_c8[48], local_38), *(uint128_u *)v6);
        a1->f0x308_32 = 0;
        v7 = *(uint128_t *)v6;
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v4 = v_fcmp_olt32x4(0, v10) & v_fmul32x4(rsqrtps(v10), v7);
    } else {
        local_88 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_88, local_58);
        VCALL(a3, 15)(a3, local_c8, local_58);
        v11 = (uint64_t)local_c8;
        *(uint128_t *)((void *)a1 + 784) = *(uint128_t *)v11;
        v4 = *(uint128_t *)v11;
    }
    *(uint128_t *)((void *)a1 + 768) = v4;
    if ((uint8_t)sub_1418308a0(a2->f0x9c_32) != 0 && (a1->f0x501_8 & 0x10) == 0) {
        sub_141124c20(local_c8, a2);
    } else {
        sub_141124cc0(local_c8, a2);
    }
    *(uint128_t *)((void *)a1 + 752) = *(uint128_t *)local_c8;
    return;
}
