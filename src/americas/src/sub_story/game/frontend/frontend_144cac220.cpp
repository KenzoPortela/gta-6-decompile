#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144cac220.h"
#include "americas/src/sub_story/game/frontend/frontend_14314eba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145a2a730.h"

struct class_14671d980 *sub_144cac220(void)
{
    struct class_14671d980 *v1;

    v1 = (struct class_14671d980 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14671a550 *)((struct class_14671a550 *)v1))->ctor();
        v1->vt = ((struct class_14671d980_vtbl *)((void *)&g_14671d980));
    }
    return v1;
}

void sub_144cac260(uint64_t a1, struct class_14671d980 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671a550 *)((struct class_14671a550 *)a2))->ctor();
        a2->vt = ((struct class_14671d980_vtbl *)((void *)&g_14671d980));
    }
    return;
}
