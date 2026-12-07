#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14044e920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/control/control_145282ce0.h"

int32_t class_1464fc5f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145282ce0_0 *v1;
    struct s_14044e920_32 *v2, *v3;

    v1 = (struct s_145282ce0_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14044e920_32 *)sub_145282ce0(v1, 1, 0, 0);
    if (v2 == NULL) {
        return 0;
    }
    if (this->f0x14_8 == 1) {
        if ((uint8_t)sub_144fc6490(*(uint32_u *)(v2->f0x20_64 + 92)) == 0) {
            return 0;
        }
        v3 = v2;
    } else {
        v3 = NULL;
    }
    if (this->f0x15_8 == 1) {
        if ((uint8_t)sub_144fc64b0(*(uint32_u *)(v2->f0x20_64 + 92)) == 0) {
            return 0;
        }
    }
    return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
}
