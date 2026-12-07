#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cd87c0.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14634f450 *sub_142cd87c0(void)
{
    struct class_14634f450 *v1;

    v1 = (struct class_14634f450 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14634f450 *)(v1))->ctor();
    }
    return v1;
}

void sub_142cd87f0(uint64_t a1, struct class_14634f450 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634f450 *)(a2))->ctor(); return;
}

struct class_14634f450 *class_14634f450::ctor()
{
    ((struct class_14634dd10 *)((struct class_14634dd10 *)this))->ctor();
    this->vt = ((struct class_14634f450_vtbl *)((void *)&g_14634f450));
    return this;
}
