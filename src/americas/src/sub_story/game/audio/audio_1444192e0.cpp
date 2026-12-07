#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1444192e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/text/text_143401800.h"
#include "americas/src/sub_story/game/audio/audio_144419250.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_1451cc460.h"

int8_t class_14660a850::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444192e0_32 *v1;
    struct s_1444192e0_33 *v2;
    uint64_t v3;
    uint128_t v4, v5, v6;
    float v7, v8;
    uint128_t local_18;

    v1 = (struct s_1444192e0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1->f0x30_8 == 3) {
        v2 = (struct s_1444192e0_33 *)sub_1451cc460(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_143401800(((struct s_143401800_0 *)(v2->f0xb8_64)), &local_18);
            if ((uint8_t)v3 != 0) {
                v4 = v_fsub32x4(local_18, *(uint128_u *)(((char *)((void *)this)) + 32));
                v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
                v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
                v8 = as_f32(rsqrtss(as_u32(v7)));
                return this->f0x14_f32 >= as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32)));
            }
        }
    }
    return 0;
}
