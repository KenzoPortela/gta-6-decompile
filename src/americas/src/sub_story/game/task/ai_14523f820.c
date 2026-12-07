#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14523f820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

void *class_146535930__vf91(struct class_146535930 *self)
{
    struct s_14523f820_32 *v1;
    struct s_14523f820_34 *v2;

    if (self->f0x155_8 != 13 || self->f0x156_8 != 2) {
        return NULL;
    }
    if ((self->f0x1a_8 & 0x20) != 0) {
        return NULL;
    }
    if ((self->f0x154_8 & 1) == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_14523f820_32 *)self->f0x48_64;
    }
    v2 = *(ptr_u *)(sub_144e63d10(v1->f0x9c_32) + 2144);
    if (v2->f0x10_32 != 0) {
        return (void *)v2;
    }
    return NULL;
}
