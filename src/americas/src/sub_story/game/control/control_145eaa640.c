#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145eaa640.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/streaming/streaming_1409634e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_14525fba0.h"

struct class_1461b4f60 *class_1461b4f60__deleting_dtor(struct class_1461b4f60 *self, uint32_t a2)
{
    self->vt = (void *)&g_1461b4f60;
    sub_14525fba0((void *)self + 24);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 48);
    }
    return self;
}
