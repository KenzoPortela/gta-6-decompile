#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1446124c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146642540 *sub_1446124c0(void)
{
    struct class_146642540 *v1;

    v1 = (struct class_146642540 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146642540 *)(v1))->ctor();
    }
    return v1;
}

void sub_1446124f0(uint64_t a1, struct class_146642540 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146642540 *)(a2))->ctor(); return;
}

struct class_146642540 *class_146642540::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146642540_vtbl *)((void *)&g_146642540));
    this->f0x10_64 = 0;
    return this;
}
