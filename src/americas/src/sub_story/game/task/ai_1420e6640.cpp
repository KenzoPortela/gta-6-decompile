#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420e6640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/task/ai_142d29260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_14660da90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e6640_32 *v1;
    struct s_1420e6640_33 *v2;
    void *v3;
    float v4;
    uint32_t v5;
    uint128_t v6, v7, v8, v9;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1420e6640_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL && this->f0x14_8 != 0) {
        v1 = (struct s_1420e6640_32 *)sub_142d29260(v1);
    }
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420e6640_33 *)sub_140de5ee0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (void *)v2->f0x16c8_64;
        if (v3 != NULL) {
            v4 = this->f0x18_f32;
            v5 = ((uint64_t)this & 0xffffffffffffff00) | 1;
            if (0.0f > v4) {
                return v5;
            }
            local_58 = *(uint128_t *)(((char *)(v3)) + 112);
            sub_144dc3790(&local_58, &local_38);
            local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_68, &local_48);
            v6 = v_fsub32x4(local_48, local_38);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = (uint128_t)as_u32(v4 * v4);
            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v_shuffle32x4(v9, v9, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return v5;
            }
        }
    }
    return 0;
}
