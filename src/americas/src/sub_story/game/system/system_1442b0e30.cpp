#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1442b0e30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d0780 *sub_1442b0e30(void)
{
    struct class_1465d0780 *v1;

    v1 = (struct class_1465d0780 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1465d0780 *)(v1))->ctor();
    }
    return v1;
}

void sub_1442b0e60(uint64_t a1, struct class_1465d0780 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465d0780 *)(a2))->ctor(); return;
}

struct class_1465d0780 *class_1465d0780::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465d0780_vtbl *)((void *)&g_1465d0780));
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0x3f800000;
    return this;
}
