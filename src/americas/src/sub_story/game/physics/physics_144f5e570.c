#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144f5e570.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"

void *sub_144f5e570(struct class_146208640 *self)
{
    struct s_144f5e570_32 *v1;

    v1 = (struct s_144f5e570_32 *)self->f0x170_64;
    if (v1 == NULL) {
        return NULL;
    }
    return (void *)v1->f0x118_64;
}
