#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144cabae0.h"
#include "americas/src/sub_story/game/animation/animation_14314edd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14314f780.h"
#include "americas/src/sub_story/game/script/script_144caba90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671db30 *sub_144cabae0(void)
{
    struct class_14671db30 *v1;

    v1 = (struct class_14671db30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14671a580 *)((struct class_14671a580 *)v1))->ctor();
        v1->vt = ((struct class_14671db30_vtbl *)((void *)&g_14671db30));
    }
    return v1;
}

void sub_144cabb20(uint64_t a1, struct class_14671db30 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671a580 *)((struct class_14671a580 *)a2))->ctor();
        a2->vt = ((struct class_14671db30_vtbl *)((void *)&g_14671db30));
    }
    return;
}
