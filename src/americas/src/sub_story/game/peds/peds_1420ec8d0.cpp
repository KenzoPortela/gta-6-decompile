#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420ec8d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_1420ec890.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

int32_t class_146602ed0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rbp;
    struct s_1420ec8d0_32 *v1;
    struct s_1420ec8d0_33 *v2;

    v1 = (struct s_1420ec8d0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_1420ec8d0_33 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v1 == NULL || v2 == NULL) {
        rbp = 0;
        return rbp;
    }
    if (this->f0x18_8 == 1) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_144fe0120(v1, v2, this->f0x19_8, (__clobbered_r9 & 0xffffffffffffff00) | this->f0x1b_8, 1, 1) != 0) {
            return rbp;
        }
    }
    if (this->f0x1a_8 == 1) {
        if ((uint8_t)sub_1408717b0(v1->f0x9c_32, v2->f0x9c_32, v2->f0xe8_32) != 0) {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            return rbp;
        }
    }
    rbp = 0;
    return rbp;
}
