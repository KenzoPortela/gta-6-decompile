#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1456ce510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/network/network_141b3cc20.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/renderer/renderer_1453722e0.h"

void sub_1456ce510(struct s_1456ce510_0 *a1, struct s_1456ce510_1 *a2)
{
    struct s_1456ce510_32 *v1;
    struct s_1456ce510_33 *v2;
    float v3, v10, v11, v12, v13;
    void *v4;
    uint32_t v5;
    struct s_1456ce510_35 *v6;
    uint128_t v7, v8, v9;
    uint128_t local_698;
    uint64_t local_688;
    uint8_t local_558[24];

    v1 = (struct s_1456ce510_32 *)sub_144e258f0(a2);
    if (v1 == NULL) {
        return;
    }
    sub_1453725b0(local_558, v1);
    if ((uint8_t)sub_144ee9de0(*(uint64_u *)local_558, *(uint32_u *)&local_558[20]) == 0 || (a1->f0x4a0_8 & 0x10) == 0) {
        return;
    }
    v2 = (struct s_1456ce510_33 *)sub_144fe37f0(a2->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0.5f;
    } else {
        v4 = (void *)v2->f0x38_64;
        v5 = (uint32_t)sub_14519e820(v2->f0x30_32, v4, *(uint32_u *)(*(uint64_u *)&g_146c481c0 + 104));
        if (v5 == -1) {
            v3 = 0.5f;
        } else {
            v6 = *(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v4 + (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3) + 20) << 3));
            if (v6 == NULL) {
                v3 = 0.5f;
            } else {
                v3 = v6->f0x2e8_f32 * 0.5f;
            }
        }
    }
    sub_140acc3f0(local_558, &local_688, 0);
    sub_1456ce710(&local_688, &local_698);
    v7 = local_698;
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    v12 = v3 * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10));
    sub_1451f5440(&local_688);
    sub_144e43930(v1, &local_688);
    v13 = v12 / as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1, local_688, 1, 0, 0));
    if (__builtin_expect(!!(!(1.0f > v13)), 0)) {
        a1->f0x3f0_f32 = f32_min_x86(v13 + a1->f0x3f0_f32, 2.0f);
        a1->f0x3f4_f32 = f32_max_x86(f32_fma(v13, -0.4f, a1->f0x3f4_f32), (a1->f0x3c8_f32 - a1->f0x3b8_f32) * -0.5f);
    }
    return;
}

void sub_1456ce710(struct s_1456ce710_0 *a1, void *a2)
{
    uint128_t v1;
    uint32_t v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)((void *)a1 + 64);
    v2 = a1->f0x124_32;
    local_28 = *(uint128_t *)((void *)a1 + 96);
    local_18 = v1;
    sub_141b3cc20(&local_18, &local_28, a2, v2);
    return;
}
