#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a508e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146347090 *sub_141a508e0(void)
{
    struct class_146347090 *v1;

    v1 = (struct class_146347090 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        ((struct class_146347090 *)(v1))->ctor();
    }
    return v1;
}

struct class_146347090 *class_146347090::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146347090_vtbl *)((void *)&g_146347090));
    this->f0x10_64 = 0x4248000000000000;
    this->f0x18_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_64 = 0xbf800000bf800000;
    this->f0x38_32 = 0;
    this->f0x3c_64 = 0xbf8000003f800000;
    this->f0x44_8 = 0;
    this->f0x48_64 = 0xbf800000bf800000;
    this->f0x50_32 = 0;
    return this;
}
