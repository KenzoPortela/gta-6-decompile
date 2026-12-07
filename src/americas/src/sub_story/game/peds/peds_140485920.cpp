#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140485920.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/scene/scene_1400febb0.h"
#include "americas/src/sub_story/game/peds/peds_140308f80.h"
#include "americas/src/sub_story/game/camera/camera_140386960.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/camera/camera_1406c1430.h"
#include "americas/src/sub_story/game/scene/scene_14097a410.h"
#include "americas/src/sub_story/game/scene/scene_140a7c440.h"
#include "americas/src/sub_story/game/audio/audio_14116c200.h"
#include "americas/src/sub_story/game/streaming/streaming_14156cf40.h"
#include "americas/src/sub_story/game/scene/scene_141fdb8e0.h"
#include "americas/src/sub_story/game/animation/animation_142975900.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/peds/peds_142d9d3d0.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/audio/audio_142db58e0.h"
#include "americas/src/sub_story/game/peds/peds_142dbbbc0.h"
#include "americas/src/sub_story/game/peds/peds_1437fde80.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/camera/camera_14549d080.h"

uint64_t class_1463cbe70::vf4()
{
    uint32_t v1, v4, v6, v15, v17, v28, v30;
    struct s_140308f90_0 *v2;
    struct s_140485920_33 *v3;
    struct s_140386960_0 *v5;
    struct s_14097a410_0 *v7;
    struct s_142975980_0 *v8;
    struct s_140a7c440_0 *v9;
    struct s_1437fde80_0 *v10;
    struct s_142da66f0_0 *v11;
    struct s_142dbbbc0_0 *v12;
    struct s_14116c220_0 *v13;
    struct s_14156cf40_0 *v14;
    struct s_140485920_34 *v16;
    struct s_140485920_35 *v18, *v23;
    int32_t v19;
    uint64_t v20, v22, v27, v32;
    void *v21;
    struct s_141fdb8e0_0 *v24;
    struct s_140485920_36 *v25;
    struct s_140485920_37 *v26;
    struct s_140485920_38 *v29;
    struct s_140485920_39 *v31;
    uint8_t local_c0[92];

    v1 = *(uint32_u *)(this->f0x738_64 + 156);
    v2 = (struct s_140308f90_0 *)sub_144fa1860(v1);
    v3 = (struct s_140485920_33 *)sub_144e371c0(v1);
    v3->f0x63_8 = v3->f0x63_8 & 0xf7;
    if (this->f0xf5_8 == 1) {
        sub_140308f80(v2);
    }
    v4 = *(uint32_u *)(this->f0x738_64 + 156);
    v5 = (struct s_140386960_0 *)sub_144eda820(v4);
    if (v5 == NULL) {
        v6 = v4;
    } else {
        sub_140386960(v5);
        v6 = *(uint32_u *)(this->f0x738_64 + 156);
    }
    v7 = (struct s_14097a410_0 *)sub_144f12500(v6);
    if (v7 != NULL) {
        sub_14097a410(v7);
        v6 = *(uint32_u *)(this->f0x738_64 + 156);
    }
    v8 = (struct s_142975980_0 *)sub_14549d080(v6);
    if (v8 != NULL) {
        sub_142975980(v8);
        v6 = *(uint32_u *)(this->f0x738_64 + 156);
    }
    v9 = (struct s_140a7c440_0 *)sub_144eda700(v6);
    if (v9 != NULL) {
        sub_140a7c440(v9);
        v6 = *(uint32_u *)(this->f0x738_64 + 156);
    }
    v10 = (struct s_1437fde80_0 *)sub_145049640(v6);
    if (v10 != NULL) {
        sub_1437fde80(v10);
        v6 = *(uint32_u *)(this->f0x738_64 + 156);
    }
    v11 = (struct s_142da66f0_0 *)sub_14520f7a0(v6);
    if (v11 != NULL) {
        sub_142da66f0(v11);
        v6 = *(uint32_u *)(this->f0x738_64 + 156);
    }
    v12 = (struct s_142dbbbc0_0 *)sub_144dd7540(v6);
    if (v12 != NULL) {
        sub_142dbbbc0(v12);
        v6 = *(uint32_u *)(this->f0x738_64 + 156);
    }
    v13 = (struct s_14116c220_0 *)sub_1450da490(v6);
    if (v13 != NULL) {
        sub_14116c200(v13);
        v6 = *(uint32_u *)(this->f0x738_64 + 156);
    }
    v14 = (struct s_14156cf40_0 *)sub_1450f21c0(v6);
    if (v14 != NULL) {
        sub_14156cf40(v14);
        v6 = *(uint32_u *)(this->f0x738_64 + 156);
    }
    sub_142d8fd50(((struct s_142d8fd50_0 *)(sub_1450f21c0(v6))));
    v15 = *(uint32_u *)(this->f0x738_64 + 156);
    v16 = (struct s_140485920_34 *)sub_144fbf8e0(v15);
    if (v16 == NULL || (int32_t)v16->f0x1c_32 < 1) {
        v17 = v15;
    } else {
        v18 = (struct s_140485920_35 *)this->f0x10_64;
        v19 = v18->f0x10_32;
        if (v19 < 0) {
            v20 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(sub_144eb7510(v18, 114) != 0);
            sub_142d9d3d0(v16, v20);
            v17 = *(uint32_u *)(this->f0x738_64 + 156);
        } else {
            v21 = *(ptr_u *)(((char *)((void *)v18)) + ((int64_t)v19 << 3) + 32);
            if (v21 == NULL) {
                v22 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(sub_144eb7510(v18, 114) != 0);
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v21, 50))(v21)   != 0) {
                v22 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            } else {
                v23 = (struct s_140485920_35 *)this->f0x10_64;
                v22 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(sub_144eb7510(v23, 114) != 0);
            }
            sub_142d9d3d0(v16, v22);
            v17 = *(uint32_u *)(this->f0x738_64 + 156);
        }
    }
    v24 = (struct s_141fdb8e0_0 *)sub_1451cada0(v17);
    if (v24 != NULL) {
        sub_141fdb8e0(v24);
        v17 = *(uint32_u *)(this->f0x738_64 + 156);
    }
    v25 = (struct s_140485920_36 *)sub_144da10f0(v17);
    if (v25 != NULL) {
        sub_142db5b90(v25->f0x8_64);
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v25)) + 848)), 114) != -1) {
            v3->f0x14_8 = v3->f0x14_8 & 0x7f;
        }
        v26 = (struct s_140485920_37 *)sub_1400febb0(((void *)(v25->f0x650_64)), ((void *)(v25->f0x660_64)));
        if (v26 != NULL && (int8_t)v26->f0xb73_8 <= -1 && (v26->f0xd0_32 & 0x1fc0000) == 0x380000) {
            v3->f0x14_8 = v3->f0x14_8 & 0x7f;
        }
    }
    v27 = this->f0x738_64 + 156;
    v28 = *(uint32_u *)v27;
    v29 = (struct s_140485920_38 *)sub_144dd79f0(v28);
    if (v29 == NULL) {
        v30 = v28;
    } else {
        v31 = (struct s_140485920_39 *)v29->f0x11e8_64;
        if (v31 == NULL) {
            v30 = v28;
        } else {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c0))->ctor_5();
            if ((uint8_t)sub_145156580(v31->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v31->f0x2760_8, *(uint32_u *)&local_c0[64], *(uint32_u *)&local_c0[88]) == 0) {
                v30 = v28;
            } else {
                v3->f0x14_8 = v3->f0x14_8 & 0x7f;
                v30 = *(uint32_u *)v27;
            }
        }
    }
    v32 = ((uint64_t)(sub_1450bcca0(v30)));
    if (v32 != 0) {
        v32 = sub_1406c1430(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1144))), ((void *)(v32)));
    }
    sub_144ea5b10(((struct s_1409d2a30_0 *)(v3)), 0.0f);
    return v32;
}
