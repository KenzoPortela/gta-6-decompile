#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422ea6c0.h"
#include "americas/src/sub_story/game/system/system_141975a60.h"
#include "americas/src/sub_story/game/control/control_141975ab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461ae670 *sub_1422ea6c0(void)
{
    struct class_1461ae670 *v1;

    v1 = (struct class_1461ae670 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1461ae670 *)(v1))->ctor();
    }
    return v1;
}

void sub_1422ea6f0(uint64_t a1, struct class_1461ae670 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461ae670 *)(a2))->ctor(); return;
}

struct class_1461ae670 *class_1461ae670::ctor()
{
    ((struct class_1461ae6b0 *)((struct class_1461ae6b0 *)this))->ctor();
    this->vt = ((struct class_1461ae670_vtbl *)((void *)&g_1461ae670));
    return this;
}
