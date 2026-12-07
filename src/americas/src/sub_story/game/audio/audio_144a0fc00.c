#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144a0fc00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_1409f0200.h"
#include "americas/src/sub_story/game/audio/audio_141d0b0c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142e527f0.h"
#include "americas/src/sub_story/game/scene/scene_144a0e560.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144fcf400.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_145299b00.h"
#include "americas/src/sub_story/game/scene/scene_145299b70.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_145415650.h"
#include "americas/src/sub_story/game/streaming/streaming_145415720.h"

int32_t sub_144a0fc00(struct class_1466b34f0 *a1, struct s_144a0fc00_1 *a2)
{
    uint64_t rbp;
    struct s_144ec2da0_0 *v1;
    uint8_t v2, v3, v5;
    uint32_t v4;
    uint128_t v6, v9, v10, v11, v12, v13, v14;
    struct s_144a0fc00_32 *v7;
    struct s_144a0fc00_33 *v8;
    uint128_t local_58;

    v1 = (struct s_144ec2da0_0 *)sub_144ec2d10(a2->f0x9c_32);
    v2 = a1->f0x269_8;
    if ((v2 & 1) != 0) {
        v3 = v2;
    } else {
        a1->f0x27c_32 = (uint32_t)sub_144ec2f00(v1);
        a1->f0x280_8 = (uint8_t)sub_144fcf9d0(v1);
        a1->f0x26c_32 = (uint32_t)sub_144fe3410(v1);
        a1->f0x278_32 = (uint32_t)sub_144ec2d60(v1);
        v4 = a1->f0x260_32;
        if (v4 - 1 <= 2) {
            a1->f0x26c_32 = 0;
            a1->f0x280_8 = 0;
            a1->f0x278_64 = 0;
        }
        sub_141d0b0c0(a1->f0x10_64, v4);
        v5 = a1->f0x269_8 | 1;
        a1->f0x269_8 = v5;
        v3 = v5;
    }
    if ((v3 & 2) != 0) {
        v6 = a1->f0x27c_32;
    } else if (a1->f0x260_32 != 0) {
        v6 = a1->f0x27c_32;
    } else {
        v7 = (struct s_144a0fc00_32 *)a1->f0x20_64;
        if (((v7 == NULL) | (a1->f0x68_32 == 0)) == 0 && (v7->f0xd0_32 & 0x7ff) == 516) {
            v8 = (struct s_144a0fc00_33 *)sub_144da0df0(a2->f0x9c_32);
            v9 = sub_142e527f0((void *)a1 + 712, v7->f0x1d4_32, v8->f0x68_32);
            if (!(0.5f >= as_f32((uint32_t)v9))) {
                sub_144e40a00(sub_1450bb780(a2->f0x9c_32), &local_58);
                v10 = local_58;
                v11 = v_fmul32x4(v10, v10);
                if (!(0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))))) {
                    sub_1453e5ef0(v7, v9);
                    sub_145299b70(v1, a1->f0x27c_32, 0);
                    sub_145299b00(v1, a1->f0x280_8);
                    sub_145415720(v1, a1->f0x26c_32);
                    sub_145415650(v1, a1->f0x278_32, 0);
                    return 0;
                }
            }
        }
        sub_1453e5ef0(a1, 0.0);
        a1->f0x26c_32 = 0;
        a1->f0x278_64 = 0;
        a1->f0x280_8 = 0;
        a1->f0x269_8 = a1->f0x269_8 | 2;
        v6 = 0;
    }
    sub_145299b70(v1, v6, 0);
    sub_145299b00(v1, a1->f0x280_8);
    sub_145415720(v1, a1->f0x26c_32);
    sub_145415650(v1, a1->f0x278_32, 0);
    if ((a1->f0x268_8 & 1) == 0) {
        return (rbp & 0xffffffffffffff00) | 1;
    }
    sub_144e40a00(sub_1450bb780(a2->f0x9c_32), &local_58);
    v12 = local_58;
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    return (rbp & 0xffffffffffffff00) | (uint8_t)(0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))));
}
