#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144791ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/camera/camera_140673d20.h"

uint64_t sub_144791ad0(struct class_1466755d0 *self)
{
    struct s_144791ad0_32 *v1;

    v1 = (struct s_144791ad0_32 *)self->f0x710_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x28_64;
}
