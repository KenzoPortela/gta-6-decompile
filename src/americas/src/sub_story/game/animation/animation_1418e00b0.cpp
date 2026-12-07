#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418e00b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/system/system_140512e20.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/peds/peds_1410381a0.h"
#include "americas/src/sub_story/game/vfx/vfx_14185af00.h"
#include "americas/src/sub_story/game/animation/animation_1418e0280.h"
#include "americas/src/sub_story/game/animation/animation_1418e02c0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"

int32_t class_146273850::vf55(void *a2)
{
    struct s_1418e00b0_32 *v1;
    uint32_t v2, v5, v7;
    struct s_1418e00b0_33 *v3;
    struct s_1418e00b0_34 *v4;
    uint64_t v6, v8;
    uint32_t local_2c;

    v1 = (struct s_1418e00b0_32 *)sub_14185af00(((struct class_1467149b0 *)(this)));
    if (v1 == a2) {
        v2 = 66;
    } else {
        v3 = (struct s_1418e00b0_33 *)sub_1408866d0(this);
        if (v3 == NULL) {
            return ((uint32_t)this->f0xb3_8 >> 1) & 1;
        }
        local_2c = 0;
        if ((uint8_t)sub_1410381a0(v3, v1, &local_2c) == 0) {
            return 28;
        }
        if (v1 == NULL) {
            return ((uint32_t)this->f0xb3_8 >> 1) & 1;
        }
        v4 = (struct s_1418e00b0_34 *)sub_144dd7510(v1->f0x9c_32);
        v5 = v3->f0x9c_32;
        v6 = sub_1418e0210(v5, v1);
        if (v4 == NULL) {
            if ((uint8_t)v6 == 0) {
                return 41;
            }
        } else {
            if (((uint8_t)v6 | (uint8_t)sub_1418e0210(v5, v4)) != 1) {
                return 41;
            }
            v7 = v4->f0x9c_32;
            if (sub_144eb3750(v7) != (uint64_t)v1) {
                return 16;
            }
            if ((uint8_t)sub_144e3fa30(v5) != 0) {
                return ((uint32_t)this->f0xb3_8 >> 1) & 1;
            }
            if (v4->f0xfa_8 == 8) {
                return 38;
            }
            if ((uint8_t)sub_140512e20(*(uint32_u *)(v4->f0x20_64 + 92)) != 0) {
                return 39;
            }
            v8 = ((uint64_t)(sub_144db6340(v7)));
            if (v8 != 0) {
                if ((uint8_t)sub_1401a2a90(((void *)(v8 + 1664)), 0xabe4d46) != 0) {
                    return 40;
                }
            }
        }
        v2 = ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    return v2;
}

int8_t sub_1418e0210(uint32_t a1, void *a2)
{
    struct s_1418e0210_32 *v1;
    struct s_1418e0280_0 *v2;
    uint128_t v3;

    v1 = (struct s_1418e0210_32 *)sub_1451e6790(a1);
    if (v1 != NULL && v1->f0x80_64 == (uint64_t)a2) {
        v2 = (struct s_1418e0280_0 *)v1->f0x10_64;
        if ((uint8_t)sub_1418e02c0(v2, a2, 5000, 0.15f) != 0) {
            v3 = ((float (*)(FD_ANYARGS))sub_1418e0280)(v2, a2, 136);
            return !(5.0f > as_f32((uint32_t)v3));
        }
    }
    return 0;
}
