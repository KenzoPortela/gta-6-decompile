#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1442b12d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d06c0 *sub_1442b12d0(void)
{
    struct class_1465d06c0 *v1;

    v1 = (struct class_1465d06c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465d06c0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1442b1300(uint64_t a1, struct class_1465d06c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465d06c0 *)(a2))->ctor(); return;
}

struct class_1465d06c0 *class_1465d06c0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465d06c0_vtbl *)((void *)&g_1465d06c0));
    this->f0x10_64 = 0;
    return this;
}
