#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14594e070.h"
#include "americas/src/sub_story/game/network/network_141a56e40.h"
#include "americas/src/sub_story/game/vfx/vfx_1457a3870.h"

void sub_14594e070(uint64_t a1, struct class_14634db00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634db00 *)(a2))->ctor(); return;
}

struct class_14634db00 *class_14634db00::ctor()
{
    this->vt = ((struct class_14634db00_vtbl *)((void *)&g_14634db00));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return this;
}
