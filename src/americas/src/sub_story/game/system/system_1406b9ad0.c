#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1406b9ad0.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461ecda0 *class_1461ecda0__deleting_dtor(struct class_1461ecda0 *self, uint32_t a2)
{
    self->vt = (void *)&g_1461ecda0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 32);
    }
    return self;
}
