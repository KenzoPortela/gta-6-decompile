#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a0f980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/audio/audio_1409f0200.h"
#include "americas/src/sub_story/game/network/network_141a49660.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0a10.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/physics/physics_144fcf400.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_145232c20.h"
#include "americas/src/sub_story/game/audio/audio_145299b00.h"
#include "americas/src/sub_story/game/scene/scene_145299b70.h"
#include "americas/src/sub_story/game/streaming/streaming_145415650.h"
#include "americas/src/sub_story/game/streaming/streaming_145415720.h"

int8_t sub_144a0f980(struct class_1466b34f0 *a1, struct s_144a0f980_1 *a2)
{
    uint32_t v1;
    struct s_144ec2da0_0 *v2;
    struct s_144a0f980_32 *v3;
    uint128_t v4, v5, v6, v11, v12, v13;
    float v7, v8;
    struct s_145232c20_0 *v9;
    uint8_t v10;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2->f0x9c_32;
    v2 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1);
    v3 = (struct s_144a0f980_32 *)sub_144dd0a10(v1);
    if ((a1->f0x269_8 & 1) == 0) {
        a1->f0x27c_32 = (uint32_t)sub_144ec2f00(v2);
        a1->f0x280_8 = (uint8_t)sub_144fcf9d0(v2);
        a1->f0x26c_32 = (uint32_t)sub_144fe3410(v2);
        a1->f0x278_32 = (uint32_t)sub_144ec2d60(v2);
        a1->f0x288_32 = v3->f0x94_32;
        a1->f0x294_32 = v3->f0x54_32;
        a1->f0x290_32 = v3->f0x74_32;
        if (a1->f0x260_32 <= 3) {
            a1->f0x26c_32 = 0;
            a1->f0x280_8 = 0;
            a1->f0x278_64 = 0x3f80000000000000;
            a1->f0x288_32 = 0x3dcccccd;
            a1->f0x290_64 = 0;
            local_88 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_88, &local_98);
            sub_144f93c50(&local_58);
            v4 = v_fsub32x4(local_98, local_58);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
            v8 = as_f32(rsqrtss(as_u32(v7)));
            if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7)) > 150.0f) {
                v9 = (struct s_145232c20_0 *)sub_1450bb780(a2->f0x9c_32);
                local_68 = 0;
                local_78 = 0;
                sub_145232c20(v9, &local_78, &local_68);
            }
        }
        a1->f0x269_8 = a1->f0x269_8 | 1;
    }
    sub_145299b70(v2, a1->f0x27c_32, 0);
    sub_145299b00(v2, a1->f0x280_8);
    sub_145415720(v2, a1->f0x26c_32);
    sub_145415650(v2, a1->f0x278_32, 0);
    v3->f0x94_32 = a1->f0x288_32;
    v3->f0x54_32 = a1->f0x294_32;
    v3->f0x74_32 = a1->f0x290_32;
    if ((a1->f0x268_8 & 1) == 0) {
        v10 = 1;
    } else {
        sub_144e40a00(sub_1450bb780(a2->f0x9c_32), &local_98);
        v11 = local_98;
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v10 = 0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
    }
    return v10;
}
