#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448ce470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448ce2c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448ce3a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146693978 *sub_1448ce470(void)
{
    struct class_146693978 *v1;

    v1 = (struct class_146693978 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14668eb50 *)((struct class_14668eb50 *)v1))->ctor();
        v1->vt = ((struct class_146693978_vtbl *)((void *)&g_146693978));
    }
    return v1;
}

void sub_1448ce4b0(uint64_t a1, struct class_146693978 *a2)
{
    if (a2 != NULL) {
        ((struct class_14668eb50 *)((struct class_14668eb50 *)a2))->ctor();
        a2->vt = ((struct class_146693978_vtbl *)((void *)&g_146693978));
    }
    return;
}
