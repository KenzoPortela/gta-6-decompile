#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1420df210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/physics/physics_1407bf010.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73390.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144fe8850.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/peds/peds_1453fb7b0.h"

int32_t class_14661c990::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rbp;
    struct s_1420df210_32 *v1, *v2, *v3;
    struct s_1420df210_33 *v4;
    uint32_t v5, v8, v9, v11, v15;
    struct s_1420df210_34 *v6;
    struct s_1420df210_35 *v7;
    struct s_1420df210_38 *v10;
    uint64_t v12, v16;
    struct s_1420df210_36 *v13;
    struct s_1420df210_37 *v14;
    struct s_1453fb7b0_0 *v17;
    uint8_t local_48[8];

    v1 = (struct s_1420df210_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if ((this->f0x1a_8 & 1) == 0) {
        v2 = NULL;
    } else {
        v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    }
    v3 = v1 != NULL ? v1 : v2;
    v4 = (struct s_1420df210_33 *)sub_144e6ea20(a2, this->f0x14_32);
    if (v3 == NULL || v4 == NULL) {
        return 0;
    }
    if (this->f0x18_8 == 1) {
        sub_1407bf010(((struct s_140005030_32 *)(local_48)), ((struct class_1463e5de0 *)(v3->f0x20_64)), v3->f0x9c_32, 0);
        v5 = *(uint32_u *)&local_48[4];
        v6 = (struct s_1420df210_34 *)sub_1452f7180(v5);
        if (v6 == NULL) {
            return 0;
        }
        v7 = (struct s_1420df210_35 *)v6->f0x10_64;
        if ((v7->f0x348_8 & 0x10) == 0 && (v7->f0x34c_8 & 0x20) == 0) {
            v8 = (uint32_t)sub_140b734e0(*(uint32_u *)local_48, v5);
            if (v8 == -1) {
                v9 = v7->f0x28_32;
            } else if (v8 >= v6->f0x118_16) {
                v9 = v7->f0x28_32;
            } else {
                v10 = ((struct s_1420df210_38 *)(*(ptr_u *)(v6->f0x110_64 + ((uint64_t)v8 << 3))));
                if (v10 == NULL) {
                    v9 = v7->f0x28_32;
                } else {
                    v11 = *(uint32_u *)(v10->f0x10_64 + 224);
                    if (v11 != 0) {
                        v9 = v11;
                    } else {
                        v9 = v7->f0x28_32;
                    }
                }
            }
            if (v9 != 3) {
                return 0;
            }
            rbp = v5;
        } else {
            rbp = v5;
        }
    }
    if (this->f0x19_8 == 1) {
        v12 = ((uint64_t)(sub_144f3a1d0(v3->f0x9c_32)));
        if (v12 != 0) {
            v13 = (struct s_1420df210_36 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v12 + 5136)), 0);
            if (v13 == NULL) {
                return 0;
            }
            v14 = (struct s_1420df210_37 *)sub_145050850(v13->f0x754_32, ((void *)(v13->f0x758_64)), 0xa370096);
            if (v14 == NULL || (v14->f0x2c_8 & 4) == 0) {
                return 0;
            }
            rbp = 0;
        }
    }
    v15 = (rbp & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_144edd090(v3, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1) == 0) {
        return 0;
    }
    v16 = sub_144fe8850(v3->f0x9c_32);
    if (v16 == (uint64_t)v4) {
        return v15;
    }
    if (v16 != 0 && this->f0x1b_8 != 0) {
        v17 = (struct s_1453fb7b0_0 *)sub_144dd7540(v4->f0x9c_32);
        if (v17 != NULL) {
            if (((uint64_t)(sub_1453fb7b0(v17))) == v16) {
                return v15;
            }
        }
    }
    return 0;
}
