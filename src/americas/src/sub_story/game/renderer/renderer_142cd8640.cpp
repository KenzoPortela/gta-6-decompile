#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142cd8640.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14634f530 *sub_142cd8640(void)
{
    struct class_14634f530 *v1;

    v1 = (struct class_14634f530 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14634f530 *)(v1))->ctor();
    }
    return v1;
}

void sub_142cd8670(uint64_t a1, struct class_14634f530 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634f530 *)(a2))->ctor(); return;
}

struct class_14634f530 *class_14634f530::ctor()
{
    ((struct class_14634dd10 *)((struct class_14634dd10 *)this))->ctor();
    this->vt = ((struct class_14634f530_vtbl *)((void *)&g_14634f530));
    return this;
}
