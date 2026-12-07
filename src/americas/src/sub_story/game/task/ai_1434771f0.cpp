#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434771f0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141607eb0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

uint64_t class_14640dfd0::vf149()
{
    struct s_1434771f0_32 *v1;
    struct s_1434771f0_33 *v2;
    uint128_t v3, v4, v5;
    uint64_t v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1434771f0_32 *)sub_1416082c0(this);
    v2 = (struct s_1434771f0_33 *)this->f0x200_64;
    if (v2 != NULL && (int32_t)v2->f0x14_32 >= 128) {
        VCALL(v1, 6)(v1, &local_38);
        local_58 = *(uint128_t *)(this->f0x10_64 + 112);
        sub_144dc3790(&local_58, &local_48);
        v3 = v_fsub32x4(local_38, local_48);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 100.0f) {
            v6 = 0;
            return sub_14546c910(((struct class_1463ca1c0 *)(this)), v6);
        }
    }
    if ((v1->f0x4c0_8 & 1) == 0) {
        this->f0xca_8 = this->f0xca_8 | 2;
        v6 = 11;
        return sub_14546c910(((struct class_1463ca1c0 *)(this)), v6);
    }
    v6 = 0;
    return sub_14546c910(((struct class_1463ca1c0 *)(this)), v6);
}
