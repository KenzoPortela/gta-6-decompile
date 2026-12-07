#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407a06b0.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/physics/physics_1407a0760.h"
#include "americas/src/sub_story/game/scene/scene_1450225d0.h"

void class_146208640::vf107(struct s_140004330_32 *a2)
{
    uint8_t v1;
    struct s_145022920_0 *v2;

    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)this))->vf107();
    if (a2->f0x11_8 == 1) {
        v1 = this->f0x1b8_8;
        if ((v1 & 1) == 0) {
            if (*(float_u *)(this->f0x1a8_64 + 188) > 0.0f) {
                this->f0x1b8_8 = v1 | 1;
            }
        }
    }
    v2 = (struct s_145022920_0 *)this->f0x170_64;
    if (v2 == NULL) {
        return;
    }
    sub_145022920(v2, 1); return;
}

int8_t class_14651ccc0::vf107()
{
    struct s_1407a0760_0 *v1;
    uint8_t v2;
    uint64_t v3;

    this->f0x18_8 = this->f0x18_8 | 2;
    v1 = (struct s_1407a0760_0 *)this->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_1407a0760(v1, ((struct s_14002cd70_0 *)(this)));
        v2 = (uint8_t)v3 << 2;
    }
    this->f0x1c_8 = (this->f0x1c_8 & 0xfb) | v2;
    return v2;
}
