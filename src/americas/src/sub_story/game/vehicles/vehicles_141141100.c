#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141141100.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"

int8_t sub_141141100(uint32_t a1)
{
    struct s_141141100_32 *v1;
    int32_t v2;
    uint64_t v3;
    struct s_144e40a00_0 *v4;
    uint128_t v5, v7;
    float v6;
    uint8_t local_38[12];
    uint128_t local_28;

    v1 = (struct s_141141100_32 *)sub_144da10f0(a1);
    if (v1 != NULL && (v1->f0x3c1_8 & 0x40) != 0) {
        v2 = v1->f0x3b8_32;
        if (v2 >= 1) {
            v3 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v1 + (v3 << 2) + 850) << 16 == 0x8e0000) {
                    return 0;
                }
                v3 = v3 + 1;
            } while ((uint64_t)v2 != v3);
        }
    }
    v4 = (struct s_144e40a00_0 *)sub_144e63d10(a1);
    if (v4 == NULL) {
        return 0;
    }
    sub_144e40a00(v4, &local_28);
    v5 = local_28;
    v6 = *(float_u *)&g_14a9ad7cc;
    v7 = v_fmul32x4(v5, v5);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > v6 * v6) {
        return 1;
    }
    sub_144fe4920(v4, local_38);
    return as_f32((uint32_t)((uint128_t)*(uint32_u *)&local_38[8] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)&g_14a9ad7cc;
}
