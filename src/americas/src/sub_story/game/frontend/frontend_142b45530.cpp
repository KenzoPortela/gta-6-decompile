#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142b45530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146333570 *sub_142b45530(void)
{
    struct class_146333570 *v1;

    v1 = (struct class_146333570 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_146333570 *)(v1))->ctor();
    }
    return v1;
}

void sub_142b45560(uint64_t a1, struct class_146333570 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146333570 *)(a2))->ctor(); return;
}

struct class_146333570 *class_146333570::ctor()
{
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x8_8 = 1;
    this->f0x20_32 = 0;
    this->vt = ((struct class_146333570_vtbl *)((void *)&g_146333570));
    this->f0x28_32 = 10;
    return this;
}
