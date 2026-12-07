#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142effa50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a1f30 *sub_142effa50(void)
{
    struct class_1463a1f30 *v1;

    v1 = (struct class_1463a1f30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1463a1f30 *)(v1))->ctor();
    }
    return v1;
}

void sub_142effa80(uint64_t a1, struct class_1463a1f30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463a1f30 *)(a2))->ctor(); return;
}

struct class_1463a1f30 *class_1463a1f30::ctor()
{
    this->vt = ((struct class_1463a1f30_vtbl *)((void *)&g_1463a1f30));
    this->f0x8_64 = 0;
    return this;
}
