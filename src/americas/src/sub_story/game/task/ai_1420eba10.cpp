#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420eba10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/control/control_141035530.h"
#include "americas/src/sub_story/game/task/ai_141abc3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420dd070.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"

int32_t class_146604cd0::vf4(struct s_14004dc20_0 *a2)
{
    struct class_146604cd0 *self = this;
    struct s_1420eba10_32 *v1;
    struct s_1420eba10_33 *v2;
    uint32_t v3, v6;
    struct s_1420eba10_34 *v4;
    struct s_1420eba10_35 *v5;

    v1 = (struct s_1420eba10_32 *)sub_144e6ea00(a2, self->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420eba10_33 *)sub_141035530(v1->f0x9c_32);
    v3 = v2->f0x4_32;
    v4 = (struct s_1420eba10_34 *)sub_1452f7180(v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1420eba10_35 *)v4->f0x10_64;
    if ((~v5->f0x348_32 & self->f0x14_32) == 0 && (~v5->f0x34c_32 & self->f0x18_32) == 0 && (~v5->f0x350_32 & self->f0x1c_32) == 0 && (~v5->f0x354_32 & self->f0x20_32) == 0 && (~v5->f0x358_32 & self->f0x24_32) == 0 && (~v5->f0x35c_32 & self->f0x28_32) == 0 && (~v5->f0x360_32 & self->f0x2c_32) == 0 && (~v5->f0x364_32 & self->f0x30_32) == 0 && (~v5->f0x368_32 & self->f0x34_32) == 0) {
        v6 = self->f0x38_32;
        if (v6 != 0) {
            if (v6 != (uint32_t)sub_1452f70d0(v2->f0x0_32, v3, 0, 0)) {
                return 0;
            }
            self = NULL;
        }
        return ((uint64_t)self & 0xffffffffffffff00) | 1;
    }
    return 0;
}
