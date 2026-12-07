#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5130.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_144fd5150.h"

uint64_t class_1462e6510__vf22(struct class_1462e6510 *self)
{
    uint64_t v1;

    v1 = (uint64_t)self->vt->vf82;
    if (__builtin_expect(!!(v1 != (uint64_t)class_1462e6510__vf82), 0)) {
        return ((fn_t)v1)(self, class_1462e6510__vf82);
    }
    return ((void * (*)(FD_ANYARGS))class_1462e6510__vf82)(self, 80);
}
