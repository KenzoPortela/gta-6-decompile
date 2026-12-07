#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a5d900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/peds/peds_140997a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/weapons/weapons_14316bec0.h"
#include "americas/src/sub_story/game/animation/animation_1431802b0.h"
#include "americas/src/sub_story/game/animation/animation_143180310.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

void class_1463cf3a0::vf3(struct s_140001440_32 *a2)
{
    uint64_t v1, v6, v9;
    uint32_t v2, v5;
    struct s_140e408b0_0 *v3;
    struct s_143180310_0 *v4;
    struct s_140a5d900_32 *v7;
    void *v8;
    struct s_140264ac0_0 *v10;
    uint8_t local_11;

    if (a2 == NULL) {
        return;
    }
    if (this->f0x45_8 == 1) {
        v1 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
        if (v1 != 0) {
            sub_1409981c0(((struct s_1402bbcf0_0 *)(v1 + 8144)), this);
        }
    }
    if (this->f0x70_32 != -1) {
        v2 = a2->f0x9c_32;
        sub_140c5ad70(v2, ((char *)((void *)this)) + 112);
    }
    if (this->f0x6d_8 == 1) {
        v3 = (struct s_140e408b0_0 *)sub_144f12500(a2->f0x9c_32);
        if (v3 != NULL) {
            sub_1431802b0(((struct s_1431802b0_0 *)(sub_140e408b0(v3))));
        }
    }
    v4 = (struct s_143180310_0 *)this->f0x30_64;
    if (v4 != NULL) {
        v5 = a2->f0x9c_32;
        sub_143180310(v4, v5);
    }
    if (this->f0x44_8 == 1) {
        v6 = sub_144e6ea40(a2->f0x9c_32);
        if (v6 != 0) {
            sub_1402191e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v6))))), 0xaaab67ff);
        }
    }
    if (this->f0x6e_8 == 1) {
        v7 = (struct s_140a5d900_32 *)sub_144f12500(a2->f0x9c_32);
        if (v7 != NULL) {
            v8 = (void *)v7->f0x7d0_64;
            if (v8 != NULL) {
                sub_14316d960(v8);
            }
        }
    }
    if (this->f0x6f_8 == 1) {
        v9 = sub_144e6ea40(a2->f0x9c_32);
        if (v9 != 0) {
            v10 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v9)));
            local_11 = 0;
            sub_140264ac0(v10, 0xea14c228, &local_11, 0x8000);
        }
        this->f0x6f_8 = 0;
    }
    return;
}
