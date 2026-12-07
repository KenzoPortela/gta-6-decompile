#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142095cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_1410a4240.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"

int32_t sub_142095cb0(struct s_142095cb0_0 *a1, void *a2, float a3)
{
    uint64_t r15;
    uint32_t v1, v5, v10;
    uint64_t v2;
    float v3;
    struct s_142095cb0_32 *v4;
    struct s_142095cb0_33 *v6;
    uint128_t v7, v8, v9;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (uint32_t)sub_1450e1770(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = a3 * a3;
        v4 = (struct s_142095cb0_32 *)sub_144eb3780(a1->f0x9c_32);
        v5 = 0;
        v2 = (r15 & 0xffffffffffffff00) | 1;
        do {
            v6 = (struct s_142095cb0_33 *)sub_1410a4240(v4->f0x8_64, v4->f0xf40_32, v5);
            if (v6 == NULL || (v6->f0x5a_8 & 0x20) == 0) goto continue_b4;
            local_88 = 0;
            local_78 = u128(0x3f80000000000000, 0x0);
            sub_14096d100(a1, 0, &local_88, &local_78, v5, 2);
            v7 = v_fsub32x4(*(uint128_t *)a2, local_88);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if (v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        continue_b4:
            v10 = v5 + 1;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v10 < v1);
            v5 = v10;
        } while (v5 != v1);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
