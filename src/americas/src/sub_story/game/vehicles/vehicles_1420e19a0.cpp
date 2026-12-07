#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420e19a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"

int32_t class_146617a30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e19a0_32 *v1;
    struct s_1451d0260_0 *v2;
    uint64_t v3, v7;
    struct s_1420e19a0_33 *v4;
    struct s_1420e19a0_34 *v5;
    struct s_1420e19a0_35 *v6;

    v1 = (struct s_1420e19a0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1451d0260_0 *)sub_145311f50(v1->f0x9c_32);
    v3 = ((uint64_t)(sub_144e6ea20(a2, this->f0x14_32)));
    if (((v3 == 0) | (v2 == NULL)) != 0) {
        return 0;
    }
    v4 = (struct s_1420e19a0_33 *)sub_1451d0260(v2, ((void *)(v3)));
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1420e19a0_34 *)v4->f0x0_64;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_1420e19a0_35 *)sub_144ed0b20(v5->f0xc_32);
    }
    if (this->f0x18_8 != 0 || this->f0x1b_8 == 1) {
        if (v6 == NULL) {
            return 0;
        }
        if ((v6->f0x215_8 & 2) == 0 || (int32_t)v6->f0x208_32 > 2) {
            return 0;
        }
        v7 = 0;
    } else {
        v7 = __clobbered_rcx;
    }
    if (this->f0x19_8 == 1 && (v4->f0x8b_8 & 0x40) == 0) {
        return 0;
    }
    if (this->f0x1a_8 == 1) {
        if (v6 == NULL) {
            return 0;
        }
        if (v6->f0x204_8 != 1 || (int8_t)v6->f0x214_8 > -1) {
            return 0;
        }
        if ((v6->f0x215_8 & 2) != 0 && (int32_t)v6->f0x208_32 <= 2) {
            return 0;
        }
        v7 = 0;
    }
    if ((this->f0x1c_8 != 1 || (v6 != NULL && (v6->f0x215_8 & 0x10) != 0)) && (this->f0x1d_8 != 1 || (v6 != NULL && (v6->f0x214_8 & 0x40) != 0))) {
        return (v7 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
