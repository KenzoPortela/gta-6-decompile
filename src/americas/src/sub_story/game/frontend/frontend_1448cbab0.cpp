#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448cbab0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146693b00 *sub_1448cbab0(void)
{
    struct class_146693b00 *v1;

    v1 = (struct class_146693b00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        v1->vt = ((struct class_146693b00_vtbl *)((void *)&g_146693b00));
    }
    return v1;
}

void sub_1448cbaf0(uint64_t a1, struct class_146693b00 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)a2))->ctor();
        a2->vt = ((struct class_146693b00_vtbl *)((void *)&g_146693b00));
    }
    return;
}
