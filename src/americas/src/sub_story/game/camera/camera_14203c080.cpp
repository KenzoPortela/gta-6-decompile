#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203c080.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/text/text_14152d470.h"

struct s_140050480_35 *class_14647dfd0::vf4()
{
    struct class_14647dfd0 *self = this;
    struct s_14203c080_16 *v1;

    v1 = (struct s_14203c080_16 *)self->f0x8_64;
    if (v1->f0x14_32 == 0) {
        return v1;
    }
    return ((struct s_140050480_35 *)(VCALL(&self->f0x18_64, 0)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_148efb988, 0)));
}

struct s_140050480_35 *class_14647dfd0::vf6()
{
    struct class_14647dfd0 *self = this;
    struct s_14203c0b0_16 *v1;

    v1 = (struct s_14203c0b0_16 *)self->f0x8_64;
    if (v1->f0x14_32 == 0) {
        return v1;
    }
    return ((struct s_140050480_35 *)(VCALL(&self->f0x18_64, 1)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_148efb988, 0)));
}
