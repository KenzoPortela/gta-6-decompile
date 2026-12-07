#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f9160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/frontend/frontend_1404b1fe0.h"
#include "americas/src/sub_story/game/control/control_1409f27c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"

int8_t class_14625e170::vf163(struct s_1400189b0_35 *a2)
{
    uint64_t rbx;
    uint32_t v1;
    struct s_1419f9160_32 *v2;
    uint64_t v3, v4, v6, v7, v8, v9;
    struct s_1419f9160_33 *v5;
    uint128_t v10, v11, v12;

    v1 = (rbx & 0xffffffffffffff00) | this->f0x112_8;
    if ((uint8_t)sub_1409f2bb0(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144fc30b0(v1) != 0 || this->f0x10_32 != a2->f0x10_32) {
        return 0;
    }
    v2 = (struct s_1419f9160_32 *)this->vt->vf173(this);
    if (v2 != NULL) {
        if ((uint8_t)sub_144ec4150(v2->f0x9c_32) != 0) {
            v3 = this->vt->vf57(this);
            if (v3 != VCALL(a2, 57)(a2)) {
                v4 = this->vt->vf57(this);
                if (v4 != VCALL(a2, 61)(a2)) {
                    return 0;
                }
            }
        }
    }
    v5 = (struct s_1419f9160_33 *)this->vt->vf174(this);
    if (v5 != NULL) {
        if ((uint8_t)sub_144ec4150(v5->f0x9c_32) != 0) {
            v6 = this->vt->vf61(this);
            if (v6 != VCALL(a2, 61)(a2)) {
                v7 = this->vt->vf61(this);
                if (v7 != VCALL(a2, 57)(a2)) {
                    return 0;
                }
            }
        }
    }
    v8 = ((uint64_t)(sub_140420340(this)));
    v9 = ((uint64_t)(sub_140420340(a2)));
    v10 = v_fsub32x4(*(uint128_t *)v8, *(uint128_u *)v9);
    v11 = v_fmul32x4(v10, v10);
    v12 = this->vt->vf175(this);
    return as_f32((uint32_t)v12) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
}
