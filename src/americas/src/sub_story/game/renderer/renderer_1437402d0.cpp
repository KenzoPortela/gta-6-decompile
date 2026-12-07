#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437402d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_141802960.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"

int8_t class_1465edfa0::vf4(struct s_14000b830_32 *a2)
{
    struct s_1437402d0_32 *v1;
    uint8_t v2;
    uint64_t v3;
    bool v4;
    struct s_1437402d0_33 *v5;
    float v6, v12;
    uint128_t v7, v8, v9, v10, v11, v13;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = (struct s_1437402d0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x1d_8;
    if (this->f0x1e_8 == 0) {
        v3 = a2->f0x60_64;
        v4 = (v2 & 1) == 0;
        if (v4) goto L_b10;
        v5 = (struct s_1437402d0_33 *)sub_144e23bb0(v1->f0x9c_32);
        if (v4) goto L_b10;
    } else {
        v5 = (struct s_1437402d0_33 *)sub_144e23bb0(v1->f0x9c_32);
        if ((v2 & 1) == 0) {
            if (v5 == NULL) {
                return 0;
            }
            v3 = sub_145130f70(v5, 0);
            goto L_b10;
        }
    }
    if (v5 == NULL) {
        return 0;
    }
    v3 = ((uint64_t (*)(FD_ANYARGS))sub_141803bf0)(v5->f0x8_64, 0);
L_b10:
    if (v3 == 0) {
        return 0;
    }
    local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_38, local_48);
    sub_144f92060(v3, ((struct s_1401a1ca0_37 *)(local_58)));
    if (this->f0x1c_8 == 1) {
        *(uint32_u *)&local_48[8] = 0;
        *(uint32_u *)&local_58[8] = 0;
    }
    v6 = this->f0x18_f32;
    v7 = v_fsub32x4(*(uint128_t *)local_48, *(uint128_u *)local_58);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (0.0f > v6 || (v11 = (uint128_t)as_u32(v6 * v6), (v_fcmp_uge32x4(v10, v_shuffle32x4(v11, v11, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
        v12 = this->f0x14_f32;
        if (!(0.0f > v12)) {
            v13 = (uint128_t)as_u32(v12 * v12);
            if ((v_fcmp_uge32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v10) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
