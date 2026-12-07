#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ace0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int32_t class_1466beff0::vf21()
{
    uint64_t rdi;
    uint32_t v1;
    struct s_14192ace0_32 *v2;
    struct s_14192ace0_33 *v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if (this->f0x240_8 != 1) {
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    v2 = (struct s_14192ace0_32 *)this->f0x10_64;
    if (v2 != NULL) {
        v3 = (struct s_14192ace0_33 *)sub_144eb3640(v2->f0x9c_32);
        if (v3 != NULL) {
            if ((uint8_t)sub_14192ad70((uint16_t)v3->f0x3dec_32, v3->f0x3e04_32) != 0) {
                this->f0x240_8 = 0;
                sub_140271460(((struct class_1465435f0 *)(sub_144da0df0(*(uint32_u *)(this->f0x10_64 + 156)))), 0);
                v1 = 0;
            } else {
                v1 = (rdi & 0xffffffffffffff00) | 1;
            }
            sub_144ecf9b0();
            return v1;
        }
    }
    this->f0x240_8 = 0;
    v1 = 0;
    sub_144ecf9b0();
    return v1;
}

int32_t sub_14192ad70(uint16_t a1, uint32_t a2)
{
    uint64_t rsi;
    struct s_14192ad70_32 *v1;
    uint32_t v2;
    struct s_144e40a00_0 *v3;
    uint128_t v4, v5;
    uint128_t local_28;

    if ((a1 >> 10) & 1) {
        v1 = (struct s_14192ad70_32 *)sub_144dd0bd0(a2);
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if (v1 == NULL) {
            return v2;
        }
        v3 = (struct s_144e40a00_0 *)sub_1450bb780(v1->f0x9c_32);
        if (v3 != NULL) {
            sub_144e40a00(v3, &local_28);
            v4 = local_28;
            v5 = v_fmul32x4(v4, v4);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 0.25f) {
                return v2;
            }
        }
    }
    return 0;
}
