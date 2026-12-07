#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448d2290.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146693740 *sub_1448d2290(void)
{
    struct class_146693740 *v1;

    v1 = (struct class_146693740 *)sub_144d9c160(64, 8);
    if (v1 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        v1->vt = (void *)&g_146693740;
        v1->f0x38_32 = 0;
    }
    return v1;
}
