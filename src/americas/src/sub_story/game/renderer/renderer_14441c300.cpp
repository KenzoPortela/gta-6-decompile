#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14441c300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_14441c2b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

int32_t class_146609230::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14441c300_32 *v1;
    struct s_14441c300_33 *v2;
    uint64_t v3;

    v1 = (struct s_14441c300_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14441c300_33 *)sub_14520f7a0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (this->f0x14_8 != 1) {
        v3 = __clobbered_rcx;
    } else {
        v3 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        if ((v2->f0x10_8 & 2) != 0) {
            return v3;
        }
    }
    if (this->f0x15_8 == 1) {
        if ((v2->f0x10_8 & 4) != 0) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}
