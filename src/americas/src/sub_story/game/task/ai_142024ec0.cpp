#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142024ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb90e0.h"
#include "americas/src/sub_story/game/task/ai_1416f33f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416f3b70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

int32_t class_1464036a0::vf21()
{
    struct s_142024ec0_32 *v1;
    struct s_142024ec0_33 *v2;
    uint32_t v3;
    struct s_142024ec0_34 *v4;
    uint128_t v5, v6, v7, v8, v9;
    struct s_142024ec0_35 *v10;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_142024ec0_32 *)this->f0x10_64;
    v2 = (struct s_142024ec0_33 *)sub_144fab120(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    v4 = (struct s_142024ec0_34 *)sub_144f200a0(this->f0x158_32);
    if (v4 == NULL) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    if ((uint8_t)sub_144e52850(v4->f0x9c_32) != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_1416f3b70)(v2->f0x198_64, v1, v4,   &v5);
        v6 = (uint128_t)as_u32(as_f32((uint32_t)v5) * as_f32((uint32_t)v5));
        local_58 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_68, &local_48);
        v7 = v_fsub32x4(local_48, local_38);
        v3 = ((uint64_t)&local_38 & 0xffffffffffffff00) | 1;
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_shuffle32x4(v6, v6, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            sub_144ecf9b0();
            return v3;
        }
        v10 = (struct s_142024ec0_35 *)sub_144e371c0(v1->f0x9c_32);
        if (v10 == NULL) {
            sub_144ecf9b0();
            return v3;
        }
        (void)(atomic_xchg8((uint64_t)&v10->f0x62_8, 1));
        sub_144ecf9b0();
        return v3;
    }
    v3 = 0;
    sub_144ecf9b0();
    return v3;
}
