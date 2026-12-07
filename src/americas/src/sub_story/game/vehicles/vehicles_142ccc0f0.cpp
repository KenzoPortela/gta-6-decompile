#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ccc0f0.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14634feb0 *sub_142ccc0f0(void)
{
    struct class_14634feb0 *v1;

    v1 = (struct class_14634feb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_14634feb0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142ccc120(uint64_t a1, struct class_14634feb0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634feb0 *)(a2))->ctor(); return;
}

struct class_14634feb0 *class_14634feb0::ctor()
{
    ((struct class_14634dd10 *)((struct class_14634dd10 *)this))->ctor();
    this->vt = ((struct class_14634feb0_vtbl *)((void *)&g_14634feb0));
    this->f0x24_32 = 0;
    return this;
}
