#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457b75f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/game/vfx/vfx_140394970.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/physics/physics_140c11710.h"
#include "americas/src/sub_story/game/network/network_1412dcb50.h"
#include "americas/src/sub_story/game/physics/physics_144c5a720.h"
#include "americas/src/sub_story/game/physics/physics_144c5a7c0.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"

void class_146707560::sub_1457b75f0(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v2, v13, v14, v16, v17;
    struct s_1457b75f0_35 *v3;
    uint64_t v4, v9, v10, v11, v12;
    void *v5, *v7;
    uint8_t v6, v19;
    struct s_1457b75f0_36 *v8;
    struct s_1457b75f0_37 *v15;
    struct s_1457b75f0_32 *v18;
    uint64_t local_38;

    v1 = this->f0xa0_32;
    if ((v1 >> 20) & 1) {
        return;
    }
    this->f0xa0_32 = v1 | 0x100000;
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_38);
    sub_14065de60(((struct s_14065de60_0 *)(local_38)), this);
    this->f0xa5_8 = this->f0xa5_8 | 2;
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_140394970(v2) == 0) {
        v3 = (struct s_1457b75f0_35 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, 0x2003d, 0, 1, 5);
        if (v3 != NULL) {
            v4 = v3->f0x70_64;
            v5 = (void *)(((uint64_t)v3 + 31) & 0xfffffffffffffff0);
            if (v4 != 0) {
                ((fn_t)v4)(v5);
            }
            if (v5 != NULL) {
                *(ptr_u *)v5 = this;
                *(ptr_u *)(((char *)(v5)) + 8) = a2;
            }
            v3->f0x60_64 = (uint64_t)sub_144c5a720;
            v3->f0x68_64 = (uint64_t)sub_1408d04c0;
            v3->f0x70_64 = (uint64_t)sub_140004380;
            v6 = a2->f0x30_8;
            v7 = (void *)(((uint64_t)v3 + 135) & 0xfffffffffffffff0);
            v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
            v9 = (uint64_t)a2 - v8->f0x0_64;
            v10 = v8->f0x8_32;
            v11 = v9 % v10;
            v12 = v3->f0xb8_64;
            v13 = (uint32_t)(v9 / v10) & 0x1ffff;
            v14 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v13 << 2));
            if (v12 != 0) {
                ((fn_t)v12)(v7, v11, v10);
            }
            if (v7 != NULL) {
                *(ptr_u *)v7 = this;
                *(uint32_u *)(((char *)(v7)) + 8) = v13 | (((uint32_t)v6 & 0x1f) << 17) | ((v14 << 5) & 0xffc00000);
            }
            v3->f0xa8_64 = (uint64_t)sub_144c5a7c0;
            v3->f0xb0_64 = (uint64_t)sub_1408d04c0;
            v3->f0xb8_64 = (uint64_t)sub_140004380;
            v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab5cff8));
            v16 = (uint32_t)(((uint64_t)v3 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
            v17 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
            this->f0x160_32 = v17;
            return;
        }
        this->f0xa2_8 = this->f0xa2_8 | 0x40;
    } else {
        v18 = (struct s_1457b75f0_32 *)sub_144fbf8e0(v2);
        sub_14023e460(((struct class_1463cda20 *)(this->f0x48_64)), &local_38);
        sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)*(int8_t *)(local_38 + 3620) * 40)));
        v19 = atomic_add8((uint64_t)&v18->f0x40_8, 1);
        this->f0xa2_8 = this->f0xa2_8 | 0x20;
        this->f0x160_32 = 0x1ffff;
        sub_14023e460(((struct class_1463cda20 *)(this->f0x48_64)), &local_38);
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)*(int8_t *)(local_38 + 3620) * 40)));
    }
    v17 = 0x1ffff;
    this->f0x160_32 = v17;
    return;
}
