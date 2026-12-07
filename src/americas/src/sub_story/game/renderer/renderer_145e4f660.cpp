#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e4f660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1406035a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e4f620.h"

int8_t class_1466044f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145e4f660_32 *v1;
    uint64_t v2;
    struct s_145e4f660_33 *v3;
    void *v4;
    float v5;
    uint128_t v6, v7, v8, v9;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_145e4f660_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (v1 == NULL || v2 == 0) {
        return 0;
    }
    v3 = (struct s_145e4f660_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = (void *)v3->f0x8a8_64;
        if (v4 != NULL) {
            local_48 = *(uint128_t *)(((char *)(v4)) + 112);
            sub_144dc3790(&local_48, &local_28);
            local_58 = *(uint128_t *)(v2 + 112);
            sub_144dc3790(&local_58, &local_38);
            v5 = this->f0x18_f32;
            v6 = v_fsub32x4(local_28, local_38);
            v7 = (uint128_t)as_u32(v5 * v5);
            v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_shuffle32x4(v7, v7, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 1;
            }
        }
    }
    return 0;
}
