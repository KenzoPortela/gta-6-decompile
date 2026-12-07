#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141430f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1401a0eb0.h"
#include "americas/src/sub_story/game/network/network_140302d90.h"
#include "americas/src/sub_story/game/task/ai_1406b88e0.h"
#include "americas/src/sub_story/game/task/ai_1414310a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_145238e00.h"
#include "americas/src/sub_story/game/task/ai_145238e40.h"
#include "americas/src/sub_story/game/task/ai_1452dd900.h"

int32_t class_146354460::vf4(struct s_140001440_32 *a2, uint32_t a3)
{
    struct s_141430f80_32 *v1;
    uint32_t v2;
    struct s_141430f80_33 *v3;
    struct s_141430f80_34 *v4;
    struct s_141430f80_35 *v5;
    uint128_t v6, v7, v8, v9, v10;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (this->f0x34_32 == this->f0x30_32) {
        return 0;
    }
    if (sub_145238e40(a2->f0x9c_32) == 0) {
        return 0;
    }
    if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2__purecall)(this)   != a3) {
        return 0;
    }
    v1 = (struct s_141430f80_32 *)sub_144fab120(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    if (this->f0x34_32 == 0) {
        return v2;
    }
    v3 = (struct s_141430f80_33 *)this->f0x38_64;
    v4 = (struct s_141430f80_34 *)sub_144fab120(v3->f0x9c_32);
    if (v1->f0x1a0_64 == v4->f0x1a0_64) {
        v5 = (struct s_141430f80_35 *)sub_145238e00(v3);
        if (v5 == NULL) {
            return v2;
        }
        ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(v5->f0x340_64, 25,   &v6);
        v7 = (uint128_t)as_u32(as_f32((uint32_t)v6) * as_f32((uint32_t)v6));
        local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_68, &local_48);
        sub_1414310a0(this, &local_58);
        v8 = v_fsub32x4(local_58, local_48);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return v2;
        }
    }
    return 0;
}
