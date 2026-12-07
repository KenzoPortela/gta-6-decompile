#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143714480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/audio/audio_1437143f0.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452007c0.h"

int8_t class_1464fac10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143714480_32 *v1;
    uint32_t v2;
    struct s_143714480_33 *v3;
    void *v4;
    uint128_t v5, v6, v8, v9;
    float v7, v10, v11;

    v1 = (struct s_143714480_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_143714480_33 *)sub_145200c40(v2);
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0x70_64 == 0) {
        return 0;
    }
    v4 = *(ptr_u *)(((char *)(sub_145200c40(v2))) + 112);
    v5 = *(uint128_t *)(((char *)(v4)) + 80);
    if (this->f0x1c_8 != 1) {
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = this->f0x14_f32;
        v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v9) > v7 * v7)) {
            return 0;
        }
        v10 = this->f0x18_f32;
        v11 = v10 * v10;
    } else {
        v9 = v_shuffle64x2(v5, v5, 1, 2);
        if (!(as_f32((uint32_t)v9) > this->f0x14_f32)) {
            return 0;
        }
        v11 = this->f0x18_f32;
    }
    return v11 > as_f32((uint32_t)v9);
}
