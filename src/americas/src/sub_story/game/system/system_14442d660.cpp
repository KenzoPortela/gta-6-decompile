#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14442d660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2380.h"
#include "americas/src/sub_story/game/physics/physics_14442d5f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145245a70.h"

int32_t class_146600950::vf4(struct s_14004dc20_0 *a2)
{
    struct class_1462e68f0 *v1;
    struct s_14442d660_32 *v2;
    struct s_14442d660_33 *v3;
    float v4;
    uint128_t v5, v6, v7, v8, v9, v10;
    uint32_t v11;
    uint64_t v12;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[12];
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct class_1462e68f0 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_14442d660_32 *)sub_144e6ea00(a2, this->f0x14_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e238f0(v2->f0x9c_32) == 0) {
        return 0;
    }
    v3 = (struct s_14442d660_33 *)sub_145245a70(v2);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1403d25c0(v3->f0x70_32) != 0) {
        v4 = this->f0x18_f32;
        if (v4 > 0.0f) {
            local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_78, &local_48);
            local_88 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_88, &local_58);
            v5 = v_fsub32x4(local_58, local_48);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = (uint128_t)as_u32(v4 * v4);
            if ((v_fcmp_uge32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 0;
            }
        }
        class_1462e68f0__vf65(v1, local_68);
        ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)(v1,   &v9);
        v10 = insert128(v9, as_u32(as_f32((uint32_t)v9) * this->f0x1c_f32), 0, 32);
        v11 = *(uint32_u *)local_68;
        local_98 = *(uint64_u *)&local_68[4];
        v12 = sub_144e3bf50(v11, &local_98, v10);
        return v12;
    }
    return 0;
}
