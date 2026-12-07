#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1442b0870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d08a0 *sub_1442b0870(void)
{
    struct class_1465d08a0 *v1;

    v1 = (struct class_1465d08a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465d08a0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1442b08a0(uint64_t a1, struct class_1465d08a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465d08a0 *)(a2))->ctor(); return;
}

struct class_1465d08a0 *class_1465d08a0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465d08a0_vtbl *)((void *)&g_1465d08a0));
    this->f0x10_64 = 0x100000000;
    this->f0x18_32 = 0;
    return this;
}
