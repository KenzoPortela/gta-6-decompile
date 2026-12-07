#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142061ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"

int32_t sub_142061ed0(void *a1)
{
    struct s_142061ed0_32 *v1;
    uint32_t v2, v5, v8;
    int32_t v3;
    void *v4;
    struct s_142061ed0_33 *v6;
    struct s_142061ed0_34 *v7;
    uint8_t local_30[16];

    sub_144f92f10(local_30, a1);
    v1 = (struct s_142061ed0_32 *)sub_145042180(local_30);
    v2 = ((uint64_t)local_30 & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        sub_1450422a0(local_30);
        return v2;
    }
    v3 = v1->f0xc_32;
    if (v3 < 1) {
        sub_1450422a0(local_30);
        return v2;
    }
    v4 = (void *)v1->f0x10_64;
    v5 = 0;
    do {
        v6 = (struct s_142061ed0_33 *)sub_144f92f40((uint32_t)v3, v4, v5);
        if (v6 == NULL) goto continue_142061f2d;
        v7 = (struct s_142061ed0_34 *)sub_144e23bb0(v6->f0x9c_32);
        if (v7 == NULL || (v7->f0x10_8 & 1) == 0) {
            v2 = 0;
            sub_1450422a0(local_30);
            return v2;
        }
    continue_142061f2d:
        v8 = v5 + 1;
        v5 = v8;
    } while ((uint32_t)v3 != v5);
    sub_1450422a0(local_30);
    return v2;
}
