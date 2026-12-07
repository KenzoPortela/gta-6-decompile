#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe47c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"

int8_t sub_141fe47c0(struct s_141fe47c0_0 *a1, void *a2)
{
    uint128_t v1, v4, v7, v8, v9, v10, v11;
    uint32_t v2;
    struct s_141fe47c0_32 *v3;
    uint8_t v5;
    uint64_t v6;
    struct s_141fe47c0_33 *v12;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    if (a1 == NULL) {
        return 0;
    }
    if (a1->f0x30_8 != 3) {
        return 0;
    }
    v1 = *(uint128_t *)a2;
    v2 = a1->f0x9c_32;
    v3 = (struct s_141fe47c0_32 *)sub_144e58980(v2);
    if (v3 != NULL) {
        local_48 = *(uint128_t *)((void *)v3 + 112);
        sub_144dc3790(&local_48, local_68);
        v4 = *(uint128_t *)local_68;
        v5 = v3->f0x30_8;
        v6 = sub_144dd12a0(v5, v3->f0x9c_32, local_68);
        if ((uint8_t)v6 == 0) {
            v7 = 0;
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), u128(0x3e8000003e800000, 0x3e8000003e800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v10 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v4, v1), v7), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
            }
            return 0;
        }
        v12 = *(ptr_u *)(g_14a951468 + ((uint64_t)v5 << 3));
    } else {
        local_58 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_58, local_68);
        v4 = *(uint128_t *)local_68;
        v6 = sub_144dd12a0(3, v2, local_68);
        if ((uint8_t)v6 == 0) {
            v7 = 0;
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), u128(0x3e8000003e800000, 0x3e8000003e800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v10 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v4, v1), v7), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
            }
            return 0;
        }
        v12 = *(ptr_u *)&g_14a951480;
    }
    v6 = v12->f0x8_64;
    v7 = *(uint128_t *)(v6 + ((uint64_t)*(uint32_u *)local_68 << 4));
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), u128(0x3e8000003e800000, 0x3e8000003e800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v10 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v4, v1), v7), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
    }
    return 0;
}
