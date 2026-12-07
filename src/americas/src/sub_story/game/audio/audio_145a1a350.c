#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a1a350.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/script/script_140886700.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa590.h"

int8_t sub_145a1a350(struct s_145a1a350_0 *a1, void *a2)
{
    float v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x130_f32;
    if (v1 > 0.0f) {
        v2 = sub_145a1a400(a1);
        if (v2 != 0) {
            local_58 = *(uint128_t *)(v2 + 112);
            sub_144dc3790(&local_58, &local_38);
            local_68 = *(uint128_t *)(a2 + 112);
            sub_144dc3790(&local_68, &local_48);
            v3 = v_fsub32x4(local_48, local_38);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = (uint128_t)as_u32(v1 * v1);
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), v_shuffle32x4(v6, v6, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 1;
            }
        }
    }
    return 0;
}

void *sub_145a1a400(void *a1)
{
    struct s_145a1a400_32 *v1;
    void *v2;

    v1 = (struct s_145a1a400_32 *)sub_140886700(a1);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x30_8 != 4), 0)) {
        v2 = NULL;
    } else {
        v2 = (uint8_t)sub_144eaa590(v1->f0x9c_32) != 0 ? (void *)v1 : NULL;
    }
    return v2;
}
