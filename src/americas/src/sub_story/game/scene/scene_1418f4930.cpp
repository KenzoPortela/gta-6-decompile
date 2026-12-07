#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418f4930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"

int32_t class_1466bf460::vf21()
{
    uint64_t rdi;
    struct s_1418f4930_32 *v1;
    uint32_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1418f4930_32 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    if (this->f0x240_8 != 1) {
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    if ((this->f0xd0_32 & 0x1fc0000) != 0xc0000) {
        this->f0x240_8 = 0;
    } else {
        if ((uint8_t)sub_1418f49b0(this) == 0) {
            v2 = (rdi & 0xffffffffffffff00) | 1;
            sub_144ecf9b0();
            return v2;
        }
        this->f0x240_8 = 0;
        sub_140271460(((struct class_1465435f0 *)(sub_144da0df0(v1->f0x9c_32))), 1);
    }
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}

int8_t sub_1418f49b0(struct class_1466bf460 *a1)
{
    uint128_t v1, v2, v3;
    uint128_t local_28;

    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_28);
    v1 = v_fsub32x4(local_28, *(uint128_u *)(((char *)((void *)a1)) + 688));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 25.0f;
}
