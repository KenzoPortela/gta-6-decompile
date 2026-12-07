#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144405440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/audio/audio_1444053d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1466135b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144405440_32 *v1;
    struct s_144405440_33 *v2;
    void *v3;
    uint64_t v4;
    float v5, v11;
    uint128_t v6, v7, v8, v9, v10;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[48];

    v1 = (struct s_144405440_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144405440_33 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v2->f0x11e8_64;
    if (v3 == NULL) {
        return 0;
    }
    if (this->f0x18_8 == 1 && *(uint8_t *)(((char *)(v3)) + 624) != 1) {
        return 0;
    }
    *(uint64_u *)local_68 = 0;
    *(v256_u *)&local_68[16] = v256(0, 0, 0, 0);
    v4 = sub_140e5da90(((struct s_1405293b0_0 *)(((char *)(v3)) + 32)), ((struct s_140005030_32 *)(local_68)));
    if ((uint8_t)v4 == 0) {
        if (*(uint8_t *)(((char *)(v3)) + 688) != 1) {
            return 0;
        }
        v5 = this->f0x14_f32;
        if (v5 != -1.0f) {
            v6 = *(uint128_t *)(((char *)(v3)) + 416);
            local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_88, &local_78);
            v7 = v_fsub32x4(local_78, v6);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = (uint128_t)as_u32(v5 * v5);
            return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_shuffle32x4(v10, v10, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        }
    } else {
        v11 = this->f0x14_f32;
        if (v11 != -1.0f) {
            return v11 > *(float_u *)&local_68[16];
        }
    }
    return 1;
}
