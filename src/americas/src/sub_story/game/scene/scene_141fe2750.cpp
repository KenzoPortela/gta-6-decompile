#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe2750.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"

void class_14638d650::vf5()
{
    struct class_14638d650 *self = this;
    uint16_t v1;

    v1 = atomic_add16((uint64_t)&self->f0x6c_16, 0xffff);
    if (v1 == 1) {
        if ((self->f0x68_32 & 0x1fffffff) != 0) {
            sub_144e3af50(((char *)((void *)self)) + 104);
            self->f0x6e_8 = 0;
        }
    }
    return;
}
