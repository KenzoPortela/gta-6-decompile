#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143cedbe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e160.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/scene/scene_143cedac0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_146542d50::vf1(struct s_14004dc20_0 *a2)
{
    struct s_143cedbe0_32 *v1;
    struct s_14017c310_0 *v2;
    uint16_t v3, v6, v9, v12;
    struct s_143cedbe0_33 *v4;
    uint64_t v5, v8, v11, v14;
    struct s_143cedbe0_34 *v7;
    struct s_143cedbe0_35 *v10;
    struct s_143cedbe0_36 *v13;

    v1 = (struct s_143cedbe0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_143cedbe0_32 *)sub_144e6ea40(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_14017c310_0 *)sub_144e6e9f0(v1);
    v3 = this->f0x18_16;
    if (v3 != 0) {
        v4 = (struct s_143cedbe0_33 *)(this->f0x10_64 + 4);
        v5 = (uint32_t)v3 << 3;
        do {
            sub_140264ac0(v2, (uint64_t)*(uint32_u *)(((char *)((void *)v4)) - 4) | 0x300000000, v4, v4->f0x2_16);
            v4 = ((struct s_14002e160_33 *)(((char *)((void *)v4)) + 8));
            v5 = v5 - 8;
        } while (v5 != 0);
    }
    v6 = this->f0x28_16;
    if (v6 != 0) {
        v7 = (struct s_143cedbe0_34 *)(this->f0x20_64 + 4);
        v8 = (uint64_t)((uint32_t)v6 << 2) * 3;
        do {
            sub_1404b8950(v2, (uint64_t)*(uint32_u *)(((char *)((void *)v7)) - 4) | 0x300000000, v7, v7->f0x4_16);
            v7 = ((struct s_14000cce0_39 *)(((char *)((void *)v7)) + 12));
            v8 = v8 - 12;
        } while (v8 != 0);
    }
    v9 = this->f0x38_16;
    if (v9 != 0) {
        v10 = (struct s_143cedbe0_35 *)(this->f0x30_64 + 4);
        v11 = (uint64_t)((uint32_t)v9 << 2) * 3;
        do {
            sub_14017c310(v2, (uint64_t)*(uint32_u *)(((char *)((void *)v10)) - 4) | 0x300000000, v10, v10->f0x4_16);
            v10 = ((struct s_14000cce0_39 *)(((char *)((void *)v10)) + 12));
            v11 = v11 - 12;
        } while (v11 != 0);
    }
    v12 = this->f0x48_16;
    if (v12 == 0) {
        v1 = (struct s_143cedbe0_32 *)(uint64_t)v12;
    } else {
        v13 = (struct s_143cedbe0_36 *)(this->f0x40_64 + 4);
        v14 = (uint64_t)((uint32_t)v12 << 2) * 3;
        do {
            v1 = (struct s_143cedbe0_32 *)sub_1404b8950(v2, (uint64_t)*(uint32_u *)(((char *)((void *)v13)) - 4) | 0x300000000, v13, v13->f0x4_16);
            v13 = ((struct s_14000cce0_39 *)(((char *)((void *)v13)) + 12));
            v14 = v14 - 12;
        } while (v14 != 0);
    }
    return (uint64_t)v1;
}
