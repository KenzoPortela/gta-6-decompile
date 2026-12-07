#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142062b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

int8_t sub_142062b70(struct s_142062b70_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_142062b70_32 *v3;
    uint128_t v4, v5, v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x9c_32;
    v2 = sub_144ef6280(v1);
    v3 = (struct s_142062b70_32 *)sub_144eda820(v1);
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return 0;
    }
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 43) & 2) != 0 || (*(uint8_t *)(v2 + 183) & 2) != 0) {
            return 0;
        }
    }
    if (v3 == NULL || (v3->f0x10_8 & 8) == 0) {
        sub_144f93c60(&local_38);
        local_58 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_58, &local_48);
        v4 = v_fsub32x4(local_38, local_48);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), u128(0x4361000043610000, 0x4361000043610000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
    }
    return 0;
}
