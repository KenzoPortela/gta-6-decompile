#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14069ba70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0ecb0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/task/ai_14536ac40.h"

int8_t class_1465ffb70::vf4(struct s_14004dc20_0 *a2)
{
    uint32_t v1, v5;
    void *v2;
    uint64_t v3, v7;
    uint8_t v4;
    struct s_14069ba70_32 *v6;

    v1 = this->f0x14_32;
    if (v1 != -1) {
        v2 = (void *)sub_144e6ea20(a2, v1);
        if (v2 != NULL) {
            v3 = sub_142c10450(v2);
            v4 = 1;
            if ((uint8_t)v3 != 0) {
                return v4;
            }
        }
    }
    v5 = this->f0x10_32;
    if (v5 != -1) {
        v6 = (struct s_14069ba70_32 *)sub_144e6ea20(a2, v5);
        if (v6 != NULL) {
            v7 = sub_14069baf0(v6->f0x9c_32);
            if ((uint8_t)v7 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_14069baf0(uint32_t a1)
{
    struct s_14069baf0_32 *v1;
    uint8_t v2, v4;
    struct s_14069baf0_33 *v3;

    v1 = (struct s_14069baf0_32 *)sub_145112f90(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14069baf0_33 *)v1->f0x10_64;
        if (v3 == NULL) {
            v4 = __clobbered_rcx;
        } else {
            v1 = (struct s_14069baf0_32 *)sub_14536ac40(((struct s_142c10450_33 *)(v3->f0x40_64)), f32_to_i64_trunc(v3->f0xb8_f32));
            v4 = (uint8_t)(uint64_t)v1;
        }
        v2 = (v3 != NULL) & v4;
    }
    return v2;
}
