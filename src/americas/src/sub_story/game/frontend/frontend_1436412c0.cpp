#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1436412c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1436410b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145a4dd90.h"

struct class_146483fb0 *sub_1436412c0(void)
{
    struct class_146483fb0 *v1;

    v1 = (struct class_146483fb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14647e210 *)((struct class_14647e210 *)v1))->ctor();
        v1->vt = ((struct class_146483fb0_vtbl *)((void *)&g_146483fb0));
        v1->f0x20_32 = 0;
    }
    return v1;
}
