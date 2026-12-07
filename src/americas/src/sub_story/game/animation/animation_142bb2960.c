#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb2960.h"
#include "americas/src/sub_story/game/renderer/renderer_1408af7b0.h"
#include "americas/src/sub_story/game/animation/animation_142ba6710.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"

void class_1465605f0__ctor(struct class_1465605f0 *self)
{
    if (self != NULL) {
        *(v256_u *)((void *)self + 40) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)self + 8) = v256(0, 0, 0, 0);
        sub_144e72fd0((void *)self + 32);
        self->vt = (void *)&g_1465605f0;
        self->f0x48_64 = (uint64_t)&g_146560640;
    }
    return;
}
