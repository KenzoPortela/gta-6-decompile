#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14159d6f0.h"
#include "americas/src/sub_story/game/physics/physics_140066170.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/control/control_1418268c0.h"
#include "americas/src/sub_story/game/scene/scene_141fbae20.h"
#include "americas/src/sub_story/game/network/network_1429d1620.h"
#include "americas/src/sub_story/game/network/network_143de05b0.h"

uint64_t class_146308290::vf10()
{
    struct class_146308290 *self = this;
    uint8_t v1, v2, v4, v5, v6;
    uint64_t v3;

    v1 = self->f0x344_8;
    v2 = self->f0x3b0_8;
    v3 = ((struct class_14654fca0 *)((struct class_14654fca0 *)self))->vf10();
    if ((v2 & 2) == 0) {
        v4 = self->f0x344_8;
        v5 = atomic_cas8((uint64_t)&self->f0x344_8, v4, v1);
        sub_1429d18b0(self);
        if (self->f0x344_8 == v1) {
            v6 = atomic_cas8((uint64_t)&self->f0x344_8, v1, v4);
        }
        sub_1418268c0(((struct s_1418268c0_0 *)(((char *)((void *)self)) + 1064)));
        v3 = sub_141fbae20(((struct s_141fbae20_0 *)(((char *)((void *)self)) + 1208)));
        self->f0x3b0_8 = self->f0x3b0_8 | 2;
    }
    return v3;
}
