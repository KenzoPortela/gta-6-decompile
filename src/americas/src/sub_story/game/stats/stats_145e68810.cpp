#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145e68810.h"
#include "americas/src/sub_story/game/renderer/renderer_141d46e00.h"
#include "americas/src/sub_story/game/network/network_1445ff1b0.h"
#include "americas/src/sub_story/game/network/network_1445ff340.h"
#include "americas/src/sub_story/game/animation/animation_1458da360.h"

void sub_145e68810(uint64_t a1, struct class_146650150 *a2)
{
    if (a2 != NULL) {
        ((struct class_146647d20 *)((struct class_146647d20 *)a2))->ctor();
        a2->vt = ((struct class_146650150_vtbl *)((void *)&g_146650150));
    }
    return;
}
