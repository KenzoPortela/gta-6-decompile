#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1402bf680.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bf7b0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/network/network_140d45dd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"

int32_t class_14663cd20::vf11(uint32_t a2)
{
    struct s_1402bf680_32 *v1, *v2;
    void *v3;
    struct s_1402bf680_34 *v4;
    struct s_1402bf680_35 *v5;
    struct s_1402bf680_33 *v6, *v7;
    struct s_14503e5c0_0 *v8;

    v1 = (struct s_1402bf680_32 *)this->f0x10_64;
    if (v1 == NULL) {
        v1 = (struct s_1402bf680_32 *)this->f0x8_64;
    }
    v2 = (struct s_1402bf680_32 *)(((uint8_t)(uint64_t)v1 & 1) == 0 ? (uint64_t)v1 : (uint64_t)v1 - 1);
    if (v2 == NULL) {
        return a2;
    }
    v3 = (void *)v2->f0x48_64;
    v4 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x18_64 + 32)));
    if ((uint8_t)sub_1402bf7b0(v3, ((struct s_1402bf7b0_1 *)(v4->f0x298_64)), 0) == 0) {
        if ((uint8_t)sub_1402bf7b0(v3, ((struct s_1402bf7b0_1 *)(v4->f0x2a0_64)), 0) == 0) {
            return a2;
        }
    }
    v5 = (struct s_1402bf680_35 *)sub_140d46c20(((struct s_140d46c20_0 *)(((char *)((void *)v4)) + 200)), 2);
    v6 = (struct s_1402bf680_33 *)this->f0x18_64;
    v5->f0x8_32 = 1;
    if (v6 != NULL) {
        v6->f0x8_32 = v6->f0x8_32 + 1;
    }
    v7 = (struct s_1402bf680_33 *)v5->f0x10_64;
    if (v7 != NULL) {
        sub_145189ef0(v7);
    }
    v5->f0x10_64 = (uint64_t)v6;
    v5->f0x20_32 = 0x1000010;
    v5->f0x2c_8 = 0;
    v5->f0x24_64 = 0;
    v5->f0x30_32 = 0xff00;
    v5->f0x58_64 = 0;
    if (v5->f0x18_64 != 0) {
        sub_140ea94a0(((char *)((void *)v5)) + 24);
        v5->f0x18_64 = 0;
    }
    sub_14041fc70(((struct s_14041fc70_0 *)(((char *)((void *)v5)) + 56)));
    v8 = (struct s_14503e5c0_0 *)v5->f0x60_64;
    if (v8 != NULL) {
        sub_14503e5c0(v8);
    }
    v5->f0x60_64 = 0;
    *(uint32_u *)(this->f0x18_64 + 44) = 0xfffffffe;
    if ((uint8_t)sub_140d05220(((struct s_140d047b0_0 *)(this))) != 0) {
        this->f0x30_8 = this->f0x30_8 | 1;
    }
    return a2;
}
