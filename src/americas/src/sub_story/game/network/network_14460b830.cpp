#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14460b830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146643f10 *sub_14460b830(void)
{
    struct class_146643f10 *v1;

    v1 = (struct class_146643f10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146643f10 *)(v1))->ctor();
    }
    return v1;
}

void sub_14460b860(uint64_t a1, struct class_146643f10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146643f10 *)(a2))->ctor(); return;
}

struct class_146643f10 *class_146643f10::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146643f10_vtbl *)((void *)&g_146643f10));
    this->f0x10_32 = 1;
    return this;
}
