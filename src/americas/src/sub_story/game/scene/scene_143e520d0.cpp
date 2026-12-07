#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143e520d0.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"
#include "americas/src/sub_story/game/scene/scene_1405373e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655c4e0 *sub_143e520d0(void)
{
    struct class_14655c4e0 *v1;

    v1 = (struct class_14655c4e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((struct class_14655c4e0 *)(v1))->ctor();
    }
    return v1;
}

void sub_143e52100(uint64_t a1, struct class_14655c4e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14655c4e0 *)(a2))->ctor(); return;
}

struct class_14655c4e0 *class_14655c4e0::ctor()
{
    ((struct class_14655c360 *)((struct class_14655c360 *)this))->ctor();
    this->vt = ((struct class_14655c4e0_vtbl *)((void *)&g_14655c4e0));
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    return this;
}
