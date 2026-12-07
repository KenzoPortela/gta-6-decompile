#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14442c230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_142971240.h"
#include "americas/src/sub_story/game/task/ai_14442c1c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t class_146600e90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14442c230_32 *v1;
    struct s_14442c230_33 *v2;
    uint32_t v3;
    uint64_t v4;
    void *v5;
    uint128_t v6, v7, v9, v10, v11;
    float v8, v12;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_14442c230_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14442c230_33 *)sub_144fa1860(v1->f0x9c_32);
    v3 = v2->f0x1788_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = 0;
    do {
        if ((int32_t)v4 < 0 || (int32_t)v2->f0x1788_32 <= (int32_t)v4) goto continue_b10;
        v5 = *(ptr_u *)(((char *)((void *)v2)) + (v4 << 3) + 5960);
        if (v5 == NULL) goto continue_b10;
        local_b8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_b8, &local_98);
        v6 = local_98;
        local_a8 = v6;
        VCALL(v5, 27)(v5, &local_a8, &local_88);
        v7 = v_fsub32x4(v6, local_88);
        v8 = this->f0x18_f32;
        v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (!(0.0f > v8) && !(v8 * v8 >= as_f32((uint32_t)v11))) goto continue_b10;
        v12 = this->f0x14_f32;
        if (0.0f >= v12 || as_f32((uint32_t)v11) >= v12 * v12) {
            return 1;
        }
    continue_b10:
        v4 = v4 + 1;
    } while (v3 != v4);
    return 0;
}
