#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144611cf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146642780 *sub_144611cf0(void)
{
    struct class_146642780 *v1;

    v1 = (struct class_146642780 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146642780 *)(v1))->ctor();
    }
    return v1;
}

void sub_144611d20(uint64_t a1, struct class_146642780 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146642780 *)(a2))->ctor(); return;
}

struct class_146642780 *class_146642780::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146642780_vtbl *)((void *)&g_146642780));
    this->f0x10_32 = 0;
    return this;
}
