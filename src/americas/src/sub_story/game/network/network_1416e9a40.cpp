#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416e9a40.h"

struct class_1465e7900 *class_1465e7900::ctor()
{
    ((struct class_1465e78e0 *)((struct class_1465e78e0 *)this))->ctor();
    this->vt = ((struct class_1465e7900_vtbl *)((void *)&g_1465e7900));
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    return this;
}

struct class_1465e78e0 *class_1465e78e0::ctor()
{
    this->vt = ((struct class_1465e78e0_vtbl *)((void *)&g_1465e78e0));
    this->f0x8_64 = 0x2e8ffceb8451f94f;
    this->f0x10_32 = 0x8451f94f;
    return this;
}
