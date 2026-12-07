#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ecdb20.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_140051aa0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/scene/scene_142e7ac60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f677a0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

struct class_14638d530 *class_14638d530__vf0(struct class_14638d530 *self, uint32_t a2)
{
    void *v1;
    struct s_145ecdb20_32 *v2;

    self->vt = (void *)&g_14638d530;
    self->f0x654_32 = 0;
    v1 = (void *)self->f0x658_64;
    if ((uint64_t)self + 1632 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(v1);
    }
    self->f0x650_32 = 6;
    self->f0x658_64 = 0;
    sub_144f67c80((void *)self + 48);
    self->vt = (void *)&g_14651d140;
    if (a2 != 0) {
        v2 = *(ptr_u *)&g_147ed0458;
        sub_1455060a0(v2, self);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, self);
        }
    }
    return self;
}
