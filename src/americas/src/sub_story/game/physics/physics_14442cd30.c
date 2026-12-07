#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14442cd30.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_14442cd30(struct s_14442cd30_0 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3, v4;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a1->f0x0_64;
    if (*(uint8_t *)v1 == 0) {
        local_58 = *(uint128_t *)(*(uint64_u *)a1->f0x8_64 + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = *(uint128_t *)(a2 + 112);
        sub_144dc3790(&local_68, &local_48);
        v2 = v_fsub32x4(local_38, local_48);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        *(uint8_t *)v1 = *(float_u *)a1->f0x10_64 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    }
    return;
}
