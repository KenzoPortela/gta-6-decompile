#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14204c800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/scene/scene_14062f890.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"

int8_t class_1465ee4e0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14204c800_32 *v1;
    struct s_14204c800_33 *v2;
    struct s_14204c800_34 *v3;
    struct s_14204c800_38 *v4;
    struct s_14204c800_35 *v5, *v8;
    uint32_t v6, v9, v13;
    uint64_t v7, v14, v15;
    struct s_14204c800_36 *v10;
    struct s_14204c800_37 *v11;
    struct s_144feb630_0 *v12;

    v1 = (struct s_14204c800_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14204c800_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14204c800_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 114);
    if (v3 == NULL) {
        return 0;
    }
    if (this->f0x18_8 != 1 || (v3->f0xd0_32 & 0x1f80000) == 0x180000) {
        if (this->f0x19_8 == 1) {
            v4 = (struct s_14204c800_38 *)sub_1454c5750(v3);
            if (v4 == NULL) {
                return 0;
            }
            if (((uint32_t)v4->f0x38_16 & 0x75c) == 0) {
                return 0;
            }
        }
        if (this->f0x1b_8 == 1) {
            v5 = (struct s_14204c800_35 *)v3->f0x4c8_64;
            if (v5 == NULL) {
                return 0;
            }
            v6 = v3->f0x5b0_32;
            if (v6 >= v5->f0x10_16) {
                return 0;
            }
            if (*(uint64_u *)(v5->f0x8_64 + ((uint64_t)v6 << 3)) == 0) {
                return 0;
            }
            v7 = v6;
        } else {
            v7 = __clobbered_rdx;
        }
        if (this->f0x1a_8 == 1) {
            v8 = (struct s_14204c800_35 *)v3->f0x4c8_64;
            if (v8 != NULL) {
                v9 = v3->f0x5b0_32;
                if (v9 < v8->f0x10_16) {
                    v10 = ((struct s_140088aa0_34 *)(*(ptr_u *)(v8->f0x8_64 + ((uint64_t)v9 << 3))));
                    if (v10 != NULL && (v10->f0xc_8 & 4) != 0) {
                        v7 = v9;
                        goto L_b15;
                    }
                }
            }
            v11 = (struct s_14204c800_37 *)sub_1454c5750(v3);
            if (v11 == NULL || (v11->f0x3b_8 & 1) == 0) {
                return 0;
            }
            v7 = __clobbered_rdx;
        }
    L_b15:
        if (this->f0x1c_8 == 1) {
            if ((uint8_t)sub_1405c74a0(v3, (v7 & 0xffffffffffffff00) | this->f0x1d_8) == 0) {
                return 0;
            }
        }
        v12 = (struct s_144feb630_0 *)sub_144e23bb0(v1->f0x9c_32);
        if (v12 != NULL) {
            v13 = this->f0x14_32;
            v14 = ((uint64_t)(sub_144feb630(v12, 0)));
            if (v13 != 0x15e4820e) {
                v15 = sub_1404a56a0(this->f0x14_32);
                return (uint16_t)v14 == (uint16_t)v15;
            }
            return (uint16_t)v14 != 0;
        }
    }
    return 0;
}
