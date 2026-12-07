#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14597e490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140f139d0.h"
#include "americas/src/sub_story/game/peds/peds_140f56f70.h"
#include "americas/src/sub_story/game/audio/audio_1417aa770.h"
#include "americas/src/sub_story/game/physics/physics_144e688c0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_146704d40::vf40(uint64_t a2, uint32_t a3)
{
    struct s_14597e490_33 *v1;
    void *v2;
    struct s_14597e490_32 *v3;
    struct s_14597e490_34 *v4;
    uint32_t v5, v9, v12, v15, v18;
    uint8_t v6, v10, v16;
    uint64_t v7, v13;
    struct s_14597e490_35 *v8;
    struct s_14597e490_36 *v11;
    struct s_14597e490_37 *v14;
    struct s_14597e490_38 *v17;

    if (a3 != 0) {
        return;
    }
    if (*(uint32_u *)(this->f0x8_64 + 76) > 2) {
        return;
    }
    v1 = (struct s_14597e490_33 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 152)));
    v3 = (struct s_14597e490_32 *)this->f0x8_64;
    if (__builtin_expect(!!(v3->f0x40_32 != 0 && (v2 == NULL || v2 == v1)), 0)) {
        return;
    }
    v4 = (struct s_14597e490_34 *)sub_144e688c0(v1->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = v3->f0x48_32;
    if (((uint8_t)v5 & 1) == 0) {
        v6 = v5;
    } else {
        v7 = sub_14597e640(0);
        if (v3->f0x4c_32 == 1) {
            v8 = (struct s_14597e490_35 *)sub_144eda750(((struct s_140004b40_0 *)(v4->f0x1b0_64)), (uint8_t)v7);
            if (__builtin_expect(!!(v8 == NULL), 0)) {
                v9 = 0x1ffff;
            } else {
                v10 = v8->f0x30_8;
                v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
                v12 = (uint32_t)(((uint64_t)v8 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
                v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
            }
            this->f0xc8_32 = v9;
        }
        VCALL(v4, 36)(v4, v2, (uint32_t)v7);
        v3 = (struct s_14597e490_32 *)this->f0x8_64;
        v6 = v3->f0x48_32;
    }
    if ((v6 & 2) == 0) {
        this->f0xd0_8 = 1;
        return;
    }
    v13 = sub_14597e640(1);
    if (v3->f0x4c_32 == 1) {
        v14 = (struct s_14597e490_37 *)sub_144eda750(((struct s_140004b40_0 *)(v4->f0x1b0_64)), (uint8_t)v13);
        if (__builtin_expect(!!(v14 == NULL), 0)) {
            v15 = 0x1ffff;
        } else {
            v16 = v14->f0x30_8;
            v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3))));
            v18 = (uint32_t)(((uint64_t)v14 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
            v15 = (((uint32_t)v16 & 0x1f) << 17) | v18 | ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000);
        }
        this->f0xcc_32 = v15;
    }
    VCALL(v4, 36)(v4, v2, (uint32_t)v13);
    this->f0xd0_8 = 1;
    return;
}

int32_t sub_14597e640(uint32_t a1)
{
    return a1 == 0 ? a1 : (a1 == 1 ? (uint32_t)3 : 254);
}
