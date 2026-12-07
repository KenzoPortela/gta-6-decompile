#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143453d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140784690.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/peds/peds_1409976f0.h"
#include "americas/src/sub_story/game/task/ai_140c3b8c0.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/peds/peds_141702310.h"
#include "americas/src/sub_story/game/camera/camera_142533f50.h"
#include "americas/src/sub_story/game/task/ai_143453f00.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

uint64_t class_146404350::vf31()
{
    struct s_143453d40_32 *v1;
    uint32_t v2, v4, v12, v13;
    struct s_143453d40_33 *v3;
    struct s_143453d40_34 *v5;
    struct s_143453d40_35 *v6;
    struct s_140d5d590_0 *v7;
    uint64_t v8, v9, v10, v14;
    struct s_143453d40_36 *v11;
    uint8_t local_40[6];
    uint8_t local_38[32];

    v1 = (struct s_143453d40_32 *)this->f0x10_64;
    sub_14541a710(v1->f0x9c_32, ((char *)((void *)this)) + 1720, 0);
    v2 = v1->f0x9c_32;
    v3 = (struct s_143453d40_33 *)sub_144ef6280(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0x1d_8 = v3->f0x1d_8 & 0xfd;
        v4 = v1->f0x9c_32;
    }
    v5 = (struct s_143453d40_34 *)sub_144dd79f0(v4);
    if (v5 != NULL) {
        v6 = (struct s_143453d40_35 *)v5->f0x11e8_64;
        if (v6 != NULL) {
            v6->f0x276d_8 = 0;
            v4 = v1->f0x9c_32;
        }
    }
    if ((this->f0x5f2_8 & 2) != 0) {
        v7 = (struct s_140d5d590_0 *)sub_144eda700(v4);
        if (v7 != NULL) {
            sub_140d5d590(v7, 0x251df52);
            v4 = v1->f0x9c_32;
        }
    }
    v8 = ((uint64_t)(sub_144edb7b0(v4)));
    if (v8 != 0) {
        sub_141702310(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v8))))), ((char *)((void *)this)) + 1292);
    }
    v9 = this->f0x608_64;
    if ((v9 >> 39) & 1) {
        v10 = this->f0x5f0_64;
        if (!((v10 >> 34) & 1)) {
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v12 = (uint32_t)(((uint64_t)v1 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000;
            *(ptr_u *)local_38 = local_40;
            *(uint32_u *)local_40 = v13 | v12;
            *(uint8_t *)&local_40[4] = (uint8_t)(v10 >> 32) & 1;
            *(uint8_t *)&local_40[5] = (uint8_t)(v9 >> 40) & 1;
            *(ptr_u *)&local_38[8] = (void *)sub_143453f00;
            *(ptr_u *)&local_38[16] = (void *)sub_142535800;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
        }
    }
    if (this->f0x624_8 == 1) {
        sub_1412f71d0(v1, 0xbbffcdc9);
        sub_1409976f0(v1);
        this->f0x624_8 = 0;
    }
    sub_140784690(v1);
    sub_140c3b8c0(((struct s_14067fcb0_0 *)(((char *)((void *)this)) + 976)));
    v14 = sub_144e6ea40(v1->f0x9c_32);
    if (v14 != 0) {
        v14 = sub_1402191e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v14))))), 0x33fcba00);
    }
    return v14;
}
