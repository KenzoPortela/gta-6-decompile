#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1442b2210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d0300 *sub_1442b2210(void)
{
    struct class_1465d0300 *v1;

    v1 = (struct class_1465d0300 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1465d0300 *)(v1))->ctor();
    }
    return v1;
}

void sub_1442b2240(uint64_t a1, struct class_1465d0300 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465d0300 *)(a2))->ctor(); return;
}

struct class_1465d0300 *class_1465d0300::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465d0300_vtbl *)((void *)&g_1465d0300));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0xffffffff;
    this->f0x20_64 = 0;
    return this;
}
