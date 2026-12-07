#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1443ec2d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_143533430.h"
#include "americas/src/sub_story/game/task/ai_1443ec240.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"

int8_t class_14661e130::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443ec2d0_32 *v1;
    struct s_1443ec2d0_33 *v2;
    struct s_1443ec2d0_34 *v3;
    uint32_t v4;
    uint8_t v5;
    uint64_t v6, v7;

    v1 = (struct s_1443ec2d0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443ec2d0_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1443ec2d0_34 *)v2->f0x10c8_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x14f0_32;
    if ((uint8_t)sub_14501bbd0(v4, v3->f0x1540_8) != 0 && (int8_t)v3->f0x159d_8 <= -1) {
        v5 = v3->f0x159e_8;
        v6 = (__clobbered_rdx & 0xffffffffffffff00) | v5;
        if ((v5 & 8) == 0) {
            v7 = sub_143533430(v4, v6);
            return (uint8_t)v7 ^ 1;
        }
    }
    return 0;
}
