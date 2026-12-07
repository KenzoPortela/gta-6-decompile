#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142cd9ea0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14634f3a0 *sub_142cd9ea0(void)
{
    struct class_14634f3a0 *v1;

    v1 = (struct class_14634f3a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        ((struct class_14634f3a0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142cd9ed0(uint64_t a1, struct class_14634f3a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634f3a0 *)(a2))->ctor(); return;
}

struct class_14634f3a0 *class_14634f3a0::ctor()
{
    this->vt = ((struct class_14634f3a0_vtbl *)((void *)&g_14634f3a0));
    return this;
}
