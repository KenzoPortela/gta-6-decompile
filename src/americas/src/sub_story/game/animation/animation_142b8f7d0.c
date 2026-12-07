#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b8f7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535a0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/animation/animation_140fccd90.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

int8_t sub_142b8f7d0(struct s_142b8f7d0_0 *a1, void *a2)
{
    struct s_142b8f7d0_32 *v1;
    struct s_142b8f7d0_33 *v2;
    struct s_142b8f7d0_34 *v3;
    struct s_142b8f7d0_35 *v4;

    v1 = (struct s_142b8f7d0_32 *)a1->f0x10_64;
    v2 = (struct s_142b8f7d0_33 *)sub_140dcee30(v1, a1->f0x230_32);
    if (v2 != NULL) {
        if ((v2->f0x9_8 & 1) != 0) {
            return 1;
        }
    }
    v3 = (struct s_142b8f7d0_34 *)a1->f0x240_64;
    if (v3 == NULL) {
        return 0;
    }
    if ((v3->f0x3b_8 & 1) != 0) {
        if (v1 == NULL) {
            return 0;
        }
        v4 = (struct s_142b8f7d0_35 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v4 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_140dce1e0(a1, v4->f0x1d00_64) == 0) {
            return 0;
        }
    }
    *(uint8_t *)a2 = 1;
    return 0;
}
