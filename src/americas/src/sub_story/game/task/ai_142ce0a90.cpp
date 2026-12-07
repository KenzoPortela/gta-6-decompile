#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ce0a90.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14634e460 *sub_142ce0a90(void)
{
    struct class_14634e460 *v1;

    v1 = (struct class_14634e460 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14634e460 *)(v1))->ctor();
    }
    return v1;
}

void sub_142ce0ac0(uint64_t a1, struct class_14634e460 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634e460 *)(a2))->ctor(); return;
}

struct class_14634e460 *class_14634e460::ctor()
{
    ((struct class_14634dd10 *)((struct class_14634dd10 *)this))->ctor();
    this->vt = ((struct class_14634e460_vtbl *)((void *)&g_14634e460));
    return this;
}
