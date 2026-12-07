#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144edbf70.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/scene/scene_14094f3e0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144edb0a0.h"
#include "americas/src/sub_story/game/audio/audio_1451d88f0.h"
#include "americas/src/sub_story/game/scene/scene_14534efe0.h"

int8_t sub_144edbf70(struct s_144edbf70_0 *a1, void *a2)
{
    uint64_t v1, v2, v3;

    if (a2 == NULL) {
        return 0;
    }
    v1 = *(uint64_u *)(a1->f0x0_64 + 16);
    if (v1 != (uint64_t)class_146661740__vf2) {
        if (v1 != (uint64_t)class_146661690__vf2) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v1))(a1)   == 0) {
                return 0;
            }
        } else if ((a1->f0x54_8 & 1) == 0) {
            return 0;
        }
    } else {
        sub_144eae690((void *)a1 + 208);
        if ((a1->f0x108_64 | a1->f0x110_64) == 0) {
            return 0;
        }
    }
    v2 = *(uint64_u *)(a1->f0x0_64 + 88);
    if (v2 != (uint64_t)class_146661740__vf11) {
        if (v2 != (uint64_t)class_146661690__vf11) {
            v3 = ((fn_t)v2)(a1);
        } else {
            v3 = class_146661690__vf11((struct class_146661690 *)a1);
        }
    } else {
        v3 = sub_14534eff0((void *)a1 + 208);
    }
    if ((uint8_t)v3 != 0) {
        v3 = VCALL(a1, 10)(a1);
        if ((uint8_t)v3 == 0) {
            return 0;
        }
    }
    return 1;
}

int8_t class_146661690__vf11(struct class_146661690 *self)
{
    return self->f0xd8_64 != 0;
}
