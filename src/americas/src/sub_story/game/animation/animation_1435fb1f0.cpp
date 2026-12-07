#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435fb1f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146472ae0 *sub_1435fb1f0(void)
{
    struct class_146472ae0 *v1;

    v1 = (struct class_146472ae0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146472ae0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1435fb220(uint64_t a1, struct class_146472ae0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146472ae0 *)(a2))->ctor(); return;
}

struct class_146472ae0 *class_146472ae0::ctor()
{
    this->vt = ((struct class_146472ae0_vtbl *)((void *)&g_146472ae0));
    return this;
}
