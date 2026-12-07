#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141478ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/network/network_1414791e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/physics/physics_144fb2170.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

uint64_t class_146651560::vf28()
{
    struct s_141478ff0_32 *v1;
    struct s_141478ff0_33 *v2;
    void *v3;
    uint32_t v4, v9;
    struct s_141478ff0_38 *v5;
    struct s_141478ff0_39 *v6;
    struct s_141478ff0_40 *v7;
    struct s_141478ff0_34 *v8;
    struct s_141478ff0_35 *v10;
    struct s_141478ff0_36 *v11;
    struct s_141478ff0_37 *v12;
    uint32_t local_2c;

    v1 = (struct s_141478ff0_32 *)this->f0x10_64;
    v2 = (struct s_141478ff0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 1;
    }
    if (this->f0x510_64 == 0) {
        v3 = ((char *)((void *)this)) + 1216;
        if (v2->f0x1f6c_8 == 1) {
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf174)(this)   == 0) {
                v4 = 0x5f6a44c3;
            } else {
                v4 = 0xb0b24c84;
            }
        } else {
            v4 = 0x5f6a44c3;
        }
        local_2c = v4;
        sub_1408e2260(v3, &local_2c);
        sub_1402104d0(((struct class_146657060 *)(v3)), ((struct s_1400016d0_33 *)(this->f0x10_64)), &local_2c, 0);
        sub_140210500(((struct class_146657060 *)(v3)));
        v5 = (struct s_141478ff0_38 *)this->f0x510_64;
        if (v5 != NULL) {
            v6 = (struct s_141478ff0_39 *)this->f0x508_64;
            if (v6 != NULL) {
                v7 = (struct s_141478ff0_40 *)v6->f0x50_64;
                if (v7 != NULL) {
                    sub_144fb2170(((struct s_14003bdc0_0 *)(((char *)((void *)v5)) + 128 + (uint64_t)v5->f0x78_32 * 48)), ((struct s_144fb2170_1 *)(((char *)((void *)v7)) + 128 + (uint64_t)v7->f0x78_32 * 48)));
                }
            }
        }
        sub_140210740(((struct class_146657060 *)(((char *)((void *)this)) + 808)), ((struct class_146657060 *)(v3)), ((void *)(&g_146659478)), ((void *)(&g_14665946c)));
        this->f0x640_32 = *(uint32_u *)&g_14abbef40;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf182)(this)   != 0) {
        v8 = (struct s_141478ff0_34 *)sub_1451cada0(v1->f0x9c_32);
        if (v8 != NULL) {
            v8->f0x48_8 = v8->f0x48_8 | 0x20;
        }
    }
    sub_144ed04c0(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xd0_32, 2);
    v9 = v1->f0x9c_32;
    v10 = (struct s_141478ff0_35 *)sub_144e371c0(v9);
    if (v10 == NULL) {
        return this->vt->vf186(this);
    }
    v11 = (struct s_141478ff0_36 *)sub_1450bd950(v9);
    if (v11 != NULL) {
        if ((v11->f0x11_8 & 1) != 0) {
            if ((uint8_t)sub_144e23920(v9) == 0) {
                sub_140da82c0(((struct s_1403df080_0 *)(v11)), 1);
            }
        }
    }
    if ((uint8_t)sub_1414791e0(class_1462e6510__vf36((struct class_1462e6510 *)v1)) != 0) {
        v12 = (struct s_141478ff0_37 *)sub_144f12500(v1->f0x9c_32);
        if (v12 != NULL) {
            v12->f0x21b_8 = v12->f0x21b_8 | 2;
        }
    }
    v10->f0x14_8 = v10->f0x14_8 | 4;
    return this->vt->vf186(this);
}
