#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14317bbf0.h"
#include "americas/src/sub_story/game/frontend/frontend_141a335e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146693160 *sub_14317bbf0(void)
{
    struct class_146693160 *v1;

    v1 = (struct class_146693160 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1463cf060 *)((struct class_1463cf060 *)v1))->ctor();
        v1->vt = ((struct class_146693160_vtbl *)((void *)&g_146693160));
        v1->f0x2c_16 = 0;
        v1->f0x30_64 = 0;
    }
    return v1;
}
