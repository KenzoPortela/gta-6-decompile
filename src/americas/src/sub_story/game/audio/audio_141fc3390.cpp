#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fc3390.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140466780.h"
#include "americas/src/sub_story/game/stats/stats_140466a70.h"
#include "americas/src/sub_story/game/physics/physics_140655950.h"
#include "americas/src/sub_story/game/vfx/vfx_141985040.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"

uint64_t class_1463257f0::vf1(struct s_141985040_1 *a2)
{
    struct s_141fc3390_32 *v1;
    void *v2, *v3, *v7;
    uint128_t v4, v5, v8, v9, v11;
    uint64_t v6;
    float v10;
    uint32_t v12, v13;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_141fc3390_32 *)sub_140655950(a2->f0x38_32);
    if (v1 == NULL) {
        return sub_140466780(((struct s_140466780_0 *)(a2)));
    }
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 == NULL) {
        return sub_140466780(((struct s_140466780_0 *)(a2)));
    }
    local_38 = *(uint128_t *)(((char *)(v2)) + 112);
    sub_144dc3790(&local_38, &local_a8);
    local_b8 = local_a8;
    v3 = (void *)v1->f0x18_64;
    if (v3 != NULL) {
        v4 = *(uint128_t *)(((char *)((void *)v1)) + 144);
        v5 = local_b8;
        local_58 = *(uint128_t *)(((char *)((void *)v1)) + 160);
        local_48 = v4;
        local_68 = v5;
        local_78 = v5;
        if ((uint8_t)sub_144ea88c0(&local_48, &local_58, &local_68, &local_78) != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 8))(v3, &local_b8, &local_68, &local_78)   != 0) {
                v6 = sub_140466780(((struct s_140466780_0 *)(a2)));
                return v6;
            }
        }
    }
    if (!(this->f0x2c_f32 > 0.0f)) {
        local_c0 = 0x2dcf9ec5;
    } else {
        local_98 = local_a8;
        v7 = (void *)v1->f0x18_64;
        if (v7 == NULL) {
            local_c0 = 0x2dcf9ec5;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 13))(v7, &local_98, &local_88)   == 0) {
            local_c0 = 0x2dcf9ec5;
        } else {
            v8 = v_fsub32x4(local_88, local_a8);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = this->f0x2c_f32;
            v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            if (v10 * v10 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))) {
                local_c0 = 0x2aeb43b5;
            } else {
                local_c0 = 0x2dcf9ec5;
            }
        }
    }
    v12 = this->f0x28_32;
    if (v12 != 0) {
        v13 = v12;
    } else {
        v13 = a2->f0x4_32;
    }
    local_bc = v13;
    v6 = sub_140466a70(((struct s_140466780_0 *)(a2)), &local_bc, &local_c0, 0, 0);
    return v6;
}
