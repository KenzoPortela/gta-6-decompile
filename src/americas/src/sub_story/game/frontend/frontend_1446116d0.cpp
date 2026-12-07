#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1446116d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466429c0 *sub_1446116d0(void)
{
    struct class_1466429c0 *v1;

    v1 = (struct class_1466429c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1466429c0 *)(v1))->ctor();
    }
    return v1;
}

void sub_144611700(uint64_t a1, struct class_1466429c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466429c0 *)(a2))->ctor(); return;
}

struct class_1466429c0 *class_1466429c0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1466429c0_vtbl *)((void *)&g_1466429c0));
    this->f0x10_64 = 0;
    return this;
}
