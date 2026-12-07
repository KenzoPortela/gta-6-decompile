#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1430a8fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"

__regs_t sub_1430a8fd0(struct s_1430a8fd0_0 *a1)
{
    void *rax;
    uint128_t v1, v3, v4, v5, v6, v7;
    void *v2;
    float v8;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        rax = (void *)sub_144d9f7c0(a1->f0x9c_32);
        if (rax == NULL) {
            v1 = 0;
        } else {
            v2 = rax + 5520;
            sub_140066dc0(v2);
            v3 = *(uint128_t *)v2;
            local_48 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_48, &local_38);
            v4 = v_fsub32x4(v3, local_38);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            rax = (void *)sub_1451281d0(rax + 8144, &local_4c);
            v8 = as_f32((uint32_t)v7) / as_f32(local_4c);
            v1 = ~insert128(v7, (uint32_t)-(int32_t)(v8 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v8) * 6.2831855f), 0, 32);
        }
    }
    return __regs(  (uint64_t)rax,   v1);
}
