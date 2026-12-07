#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14360cc80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464780b0 *sub_14360cc80(void)
{
    struct class_1464780b0 *v1;

    v1 = (struct class_1464780b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1464780b0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14360ccb0(uint64_t a1, struct class_1464780b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464780b0 *)(a2))->ctor(); return;
}

struct class_1464780b0 *class_1464780b0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1464780b0_vtbl *)((void *)&g_1464780b0));
    this->f0x10_32 = 0;
    return this;
}
