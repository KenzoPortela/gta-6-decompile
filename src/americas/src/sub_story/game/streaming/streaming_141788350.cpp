#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141788350.h"
#include "americas/src/sub_story/game/network/network_141a791e0.h"

void sub_141788350(uint64_t a1, struct class_1463c90f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463c90f0 *)(a2))->ctor(); return;
}

struct class_1463c90f0 *class_1463c90f0::ctor()
{
    ((struct class_1463c90c0 *)((struct class_1463c90c0 *)this))->ctor();
    this->vt = ((struct class_1463c90f0_vtbl *)((void *)&g_1463c90f0));
    *(uint128_u *)(((char *)((void *)this)) + 144) = 0;
    this->f0xa0_64 = 0xbf800000bf800000;
    this->f0xa8_32 = 0xbf800000;
    this->f0x9c_32 = 0x1b7fa700;
    return this;
}
