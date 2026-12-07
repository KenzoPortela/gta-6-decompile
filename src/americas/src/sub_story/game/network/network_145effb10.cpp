#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145effb10.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/frontend/frontend_14067afb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465603f0 *class_1465603f0__vf0(struct class_1465603f0 *self, uint32_t a2)
{
    ((struct class_14655e4e0 *)((struct class_14655e4e0 *)self))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 56);
    }
    return self;
}
