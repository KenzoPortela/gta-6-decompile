#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a48ff0.h"
#include "americas/src/sub_story/game/peds/peds_140dc1420.h"
#include "americas/src/sub_story/game/text/text_1418a5520.h"
#include "americas/src/sub_story/game/network/network_1419211a0.h"
#include "americas/src/sub_story/game/network/network_1419211e0.h"

void sub_142a48ff0(uint64_t a1, struct class_146319b90 *a2)
{
    if (a2 != NULL) {
        ((struct class_14630e7f0 *)((struct class_14630e7f0 *)a2))->ctor();
        a2->vt = ((struct class_146319b90_vtbl *)((void *)&g_146319b90));
        a2->f0x10_32 = 0;
    }
    return;
}
