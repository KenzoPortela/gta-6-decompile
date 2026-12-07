#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14523f7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/task/ai_14523f820.h"

uint64_t class_14651ccc0__vf92(struct class_14651ccc0 *self)
{
    uint64_t v1;

    v1 = (uint64_t)self->vt->vf91;
    if (__builtin_expect(!!(v1 == (uint64_t)class_146535930__vf91), 0)) {
        return ((void * (*)(FD_ANYARGS))class_146535930__vf91)((struct class_146535930 *)self, 32);
    }
    if (__builtin_expect(!!(v1 != (uint64_t)sub_14503f490), 0)) {
        return ((fn_t)v1)(self, sub_14503f490);
    }
    return 0;
}
