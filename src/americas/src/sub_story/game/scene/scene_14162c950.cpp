#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14162c950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369480.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_1408fc920.h"
#include "americas/src/sub_story/game/task/ai_140a12410.h"
#include "americas/src/sub_story/game/peds/peds_14130d6d0.h"
#include "americas/src/sub_story/game/scene/scene_14159bda0.h"
#include "americas/src/sub_story/game/task/ai_14162cb00.h"
#include "americas/src/sub_story/game/task/ai_14162cb70.h"
#include "americas/src/sub_story/game/task/ai_14162cbe0.h"
#include "americas/src/sub_story/game/network/network_14162cc50.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"

uint64_t class_14651a0e0::vf31()
{
    struct s_14162c950_32 *v1;
    uint32_t v2, v4, v7, v8, v10, v11, v12, v14, v16, v17;
    struct s_14159bda0_0 *v3;
    struct s_14162c950_33 *v5;
    struct s_14162cc50_0 *v6;
    struct s_14162c950_35 *v9;
    void *v13;
    struct s_14162c950_36 *v15;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_14162c950_32 *)this->f0x10_64;
    if (v1 == NULL) {
        sub_14162cb70(this);
        sub_14162cb00(this);
        sub_14130d980(((struct s_140dff7a0_0 *)(((char *)((void *)this)) + 344)));
        sub_14162cbe0(this);
    } else {
        v2 = v1->f0x9c_32;
        v3 = (struct s_14159bda0_0 *)sub_144fbf8e0(v2);
        if (v3 != NULL) {
            sub_14159bda0(v3, 0, 0);
            v4 = v1->f0x9c_32;
        } else {
            v4 = v2;
        }
        v5 = (struct s_14162c950_33 *)sub_144fa1860(v4);
        if (v5 != NULL) {
            v5->f0xe4b_8 = v5->f0xe4b_8 & 0xfe;
        }
        sub_14162cb70(this);
        sub_14162cb00(this);
        sub_14130d980(((struct s_140dff7a0_0 *)(((char *)((void *)this)) + 344)));
        sub_14162cbe0(this);
        v6 = (struct s_14162cc50_0 *)sub_144e23bb0(v1->f0x9c_32);
        if (v6 != NULL) {
            sub_140a12410(((struct s_140a12300_0 *)(((char *)((void *)v6)) + 112)));
            sub_14162cc50(v6, (uint32_t)((int32_t)(this->f0xd0_32 << 21) >> 21));
        }
    }
    v7 = v1->f0x9c_32;
    if (*(uint8_t *)(sub_144da10f0(v7) + 3505) == 1) {
        if ((uint8_t)sub_144e59120(v7) == 0) {
            return ((uint64_t)(sub_144ecf9b0()));
        }
    }
    v8 = this->f0x14c_32;
    if (v8 == 0x1ffff) {
        return ((uint64_t)(sub_144ecf9b0()));
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb0));
    v10 = v8 & 0x1ffff;
    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
    if ((v8 ^ v11) > 0x1ffff) {
        return ((uint64_t)(sub_144ecf9b0()));
    }
    v12 = v9->f0x30_32;
    if ((v11 & v12) != v12) {
        return ((uint64_t)(sub_144ecf9b0()));
    }
    v13 = (void *)v9->f0x0_64;
    if (v13 == NULL) {
        return ((uint64_t)(sub_144ecf9b0()));
    }
    v14 = this->f0x150_32;
    if (v14 == 0x1ffff) {
        return ((uint64_t)(sub_144ecf9b0()));
    }
    v15 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14a9ec8f0));
    v16 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)(v14 & 0x1ffff) << 2));
    if ((v14 ^ v16) > 0x1ffff) {
        return ((uint64_t)(sub_144ecf9b0()));
    }
    v17 = v15->f0x30_32;
    if ((v16 & v17) != v17 || v15->f0x0_64 == 0) {
        return ((uint64_t)(sub_144ecf9b0()));
    }
    *(uint8_t *)(((char *)(v13)) + v10 * v9->f0x8_32 + 97) = 1;
    return ((uint64_t)(sub_144ecf9b0()));
}
