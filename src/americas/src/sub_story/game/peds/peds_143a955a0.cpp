#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a955a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e067c0.h"
#include "americas/src/sub_story/game/control/control_141974d20.h"
#include "americas/src/sub_story/game/control/control_141974d70.h"

void sub_143a955a0(uint64_t a1, struct class_1465284c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146526da0 *)((struct class_146526da0 *)a2))->ctor();
    a2->vt = ((struct class_1465284c0_vtbl *)((void *)&g_1465284c0));
    sub_140e067c0(((struct s_140e067c0_0 *)(((char *)((void *)a2)) + 24))); return;
}
