#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420deaa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1408f6570.h"
#include "americas/src/sub_story/game/task/ai_143533430.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"

int8_t class_14661e0d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420deaa0_32 *v1;
    uint32_t v2, v8;
    struct s_1420deaa0_33 *v3;
    struct s_1420deaa0_34 *v4;
    struct s_1420deaa0_36 *v5;
    struct s_1420deaa0_35 *v6;
    void *v7;
    uint8_t v9;
    uint64_t v10, v11;

    v1 = (struct s_1420deaa0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1420deaa0_33 *)sub_144da6540(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1420deaa0_34 *)v3->f0x10c8_64;
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14501bbd0(v4->f0x14f0_32, v4->f0x1540_8) != 0) {
        v5 = ((struct s_1420deaa0_36 *)(((char *)((void *)v4)) + 5264));
    } else {
        v6 = (struct s_1420deaa0_35 *)sub_144da6540(v2);
        if (v6 == NULL) {
            return 0;
        }
        v7 = (void *)v6->f0x1098_64;
        if (v7 == NULL) {
            return 0;
        }
        v5 = ((struct s_1420deaa0_36 *)(((char *)(v7)) + 1200));
    }
    v8 = v5->f0x60_32;
    if ((uint8_t)sub_14501bbd0(v8, v5->f0xb0_8) != 0 && (v5->f0x10d_8 & 0x40) != 0) {
        v9 = v5->f0x10e_8;
        v10 = (__clobbered_rdx & 0xffffffffffffff00) | v9;
        if ((v9 & 8) == 0) {
            v11 = sub_143533430(v8, v10);
            return (uint8_t)v11 ^ 1;
        }
    }
    return 0;
}
