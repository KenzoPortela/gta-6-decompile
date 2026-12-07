#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143984f20.h"
#include "americas/src/sub_story/game/scene/scene_14277ceb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14651e1f0 *sub_143984f20(void)
{
    struct class_14651e1f0 *v1;

    v1 = (struct class_14651e1f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14651e1f0 *)(v1))->ctor();
    }
    return v1;
}

void sub_143984f50(uint64_t a1, struct class_14651e1f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14651e1f0 *)(a2))->ctor(); return;
}

struct class_14651e1f0 *class_14651e1f0::ctor()
{
    this->vt = ((struct class_14651e1f0_vtbl *)((void *)&g_14651e1f0));
    this->f0x8_64 = 0;
    return this;
}
