#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143721ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408600.h"
#include "americas/src/sub_story/game/animation/animation_1420489c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"

int32_t class_1464f44f0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rbx;
    struct s_143721ed0_32 *v1;
    uint32_t v2;
    struct s_143721ed0_33 *v3;
    struct s_143721ed0_34 *v4;
    float v5;
    uint128_t v6, v7, v8, v9;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_143721ed0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_143721ed0_33 *)sub_144efb270(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_143721ed0_34 *)sub_140083360(v3->f0x178_32);
        if (v4 != NULL) {
            local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_48, &local_58);
            local_68 = 0;
            if ((uint8_t)sub_141408820(((void *)(v4->f0x1d8_64))) != 0) {
                v5 = this->f0x14_f32;
                v6 = v_fsub32x4(local_58, local_68);
                v7 = (uint128_t)as_u32(v5 * v5);
                v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v2 = (rbx & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
            }
        }
    }
    return v2;
}
