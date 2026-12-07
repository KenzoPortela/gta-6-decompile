#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1445ff9a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/animation/animation_1419c0dc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146647b60 *sub_1445ff9a0(void)
{
    struct class_146647b60 *v1;

    v1 = (struct class_146647b60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146647b40 *)((struct class_146647b40 *)v1))->ctor();
        v1->vt = ((struct class_146647b60_vtbl *)((void *)&g_146647b60));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}
