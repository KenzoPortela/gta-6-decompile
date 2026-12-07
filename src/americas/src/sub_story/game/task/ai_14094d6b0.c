#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14094d6b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140793d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14094d800.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/task/ai_143507f50.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3e740.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"

int32_t sub_14094d6b0(uint32_t a1)
{
    struct s_14094d6b0_32 *v1;
    struct s_14094d6e0_0 *v2;

    v1 = (struct s_14094d6b0_32 *)sub_144da6540(a1);
    if (v1 != NULL) {
        v2 = (struct s_14094d6e0_0 *)v1->f0x10c8_64;
        if (v2 != NULL) {
            return sub_14094d6e0(v2);
        }
    }
    return 0;
}

int32_t sub_14094d6e0(struct s_14094d6e0_0 *a1)
{
    struct s_14094d6e0_32 *v1;
    struct s_14094d6e0_34 *v2;
    struct s_14094d6e0_35 *v3;
    void *v4;
    struct s_1435084a0_2 *v5;
    uint128_t v6, v7, v8, v9;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_14094d6e0_32 *)a1->f0x8_64;
    if ((uint8_t)sub_14094d800(*(uint64_u *)(sub_144da6540(v1->f0x9c_32) + 4272)) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14501bbd0(a1->f0xfc0_32, a1->f0x1010_8) == 0 || a1->f0x1744_8 != 1) {
        return 0;
    }
    v2 = (struct s_14094d6e0_34 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14094d6e0_35 *)v2->f0x10b8_64;
    if (v3 != NULL) {
        if ((uint8_t)sub_140793d90((uint8_t)v3->f0x14_32) != 0) {
            if (sub_144f3e740(v1, 0) == 0) {
                return 0;
            }
            v4 = (void *)a1 + 3936;
            v5 = (struct s_1435084a0_2 *)sub_144de7c70(a1->f0xfc0_32);
            sub_141159b80(v4, &local_48);
            local_68 = *(uint128_t *)((void *)v1 + 112);
            sub_144dc3790(&local_68, &local_58);
            v6 = v_fsub32x4(local_58, local_48);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            sub_140bc8950(v1, 0, v5);
            ((void * (*)(FD_ANYARGS))sub_143507f50)(v1,   &v9);
            return ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > as_f32((uint32_t)v9));
        }
    }
    return 0;
}
