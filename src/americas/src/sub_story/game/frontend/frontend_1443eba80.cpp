#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1443eba80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/audio/audio_1443eba30.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

int8_t class_14661e4f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443eba80_32 *v1;
    float v2;
    uint32_t v3, v6, v10;
    uint128_t v4, v7, v13;
    void *v5, *v9, *v12;
    struct s_1443eba80_33 *v8;
    struct s_1443eba80_34 *v11;

    v1 = (struct s_1443eba80_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x18_f32;
    v3 = v1->f0x9c_32;
    v4 = v_select32x4(insert128(0xbdcccccd, (uint32_t)-(int32_t)(-0.1f < v2), 0, 32), (uint128_t)as_u32(v2), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20));
    v5 = (void *)sub_144f3aef0(v3);
    if (v5 == NULL) {
        v6 = v3;
    } else {
        v7 = sub_14105b170(v5);
        if (as_f32((uint32_t)v7) >= this->f0x14_f32) {
            if (as_f32((uint32_t)v4) >= as_f32((uint32_t)v7)) {
                return 1;
            }
        }
        v6 = v1->f0x9c_32;
    }
    v8 = (struct s_1443eba80_33 *)sub_144dd7510(v6);
    if (v8 == NULL) {
        return 0;
    }
    if (this->f0x1c_8 == 0) {
        return 0;
    }
    v9 = (void *)(sub_144eb3780(v8->f0x9c_32) + 64);
    v10 = 0;
    do {
        v11 = (struct s_1443eba80_34 *)sub_144db6390(v9, v10);
        if ((((void *)v11 == v1) | (v11 == NULL)) != 0) goto continue_b12;
        v12 = (void *)sub_144f3aef0(v11->f0x9c_32);
        if (v12 == NULL) goto continue_b12;
        v13 = sub_14105b170(v12);
        if (as_f32((uint32_t)v13) >= this->f0x14_f32 && as_f32((uint32_t)v4) >= as_f32((uint32_t)v13)) {
            return 1;
        }
    continue_b12:
        v10 = v10 + 1;
    } while (v10 != 16);
    return 0;
}
