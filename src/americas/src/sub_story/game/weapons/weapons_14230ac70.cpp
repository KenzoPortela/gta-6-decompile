#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14230ac70.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d82410.h"
#include "americas/src/sub_story/game/animation/animation_141ddf1a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461a9ca0 *sub_14230ac70(struct s_14230ac70_0 *a1, uint32_t a2)
{
    struct class_1461a9ca0 *v1;

    v1 = ((struct class_1461a9ca0 *)(((char *)((void *)a1)) - 40));
    sub_141d82410(((void *)(a1->f0x18_64)), a1->f0x22_16);
    ((struct class_1461a9ca0 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
    }
    return v1;
}
