#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1420e88b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/script/script_141792840.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"

int32_t class_146609e90::vf4(struct s_14004dc20_0 *a2)
{
    struct class_146609e90 *self = this;
    struct s_1420e88b0_32 *v1;
    struct s_1420e88b0_33 *v2;
    void *v3;
    uint64_t v4;

    v1 = (struct s_1420e88b0_32 *)sub_144e6ea20(a2, self->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (struct s_1420e88b0_33 *)sub_144f661b0(v1, self->f0x1a_8);
    if (v2 == NULL) {
        return 0;
    }
    if (self->f0x14_32 != 0) {
        v3 = (void *)sub_141778ed0(v2->f0x158_64, v2->f0x3a4_32);
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = VCALL(v3, 6)(v3);
        }
        if (!((*(uint32_u *)(((char *)((void *)self)) + ((uint64_t)((uint32_t)v4 >> 5) << 2) + 20) >> ((uint32_t)v4 & 0x1f)) & 1)) {
            return 0;
        }
    }
    if (self->f0x18_8 == 1) {
        if ((uint8_t)sub_141792840(v2->f0xd0_32) == 0) {
            return 0;
        }
    }
    if (self->f0x19_8 == 0) {
        if ((uint8_t)sub_14134c740(v2, 0, 0, 0, 0) != 0) {
            return 0;
        }
        self = NULL;
    }
    return ((uint64_t)self & 0xffffffffffffff00) | 1;
}
