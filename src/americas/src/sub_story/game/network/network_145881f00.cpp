#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145881f00.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/network/network_140e7a2e0.h"
#include "americas/src/sub_story/game/network/network_141b869d0.h"
#include "americas/src/sub_story/game/network/network_141b86a60.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"

struct class_14655d520 *class_14655d520::ctor(uint32_t a2, uint8_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint8_t a9, uint64_t a10)
{
    uint64_t v1, v2, v4;
    uint32_t v3;
    uint8_t v5;
    uint64_t local_48;

    v1 = a7;
    v2 = a8;
    v3 = a6;
    v4 = a5;
    ((struct class_14655d4c0 *)((struct class_14655d4c0 *)this))->ctor(((void *)(a10)));
    v5 = a9;
    this->vt = ((struct class_14655d520_vtbl *)((void *)&g_14655d520));
    this->f0x10_32 = a2;
    this->f0x14_32 = a4;
    this->f0x118_64 = v4;
    this->f0x120_32 = v3;
    this->f0x128_64 = v2;
    this->f0x130_8 = v5;
    this->f0x131_8 = a3;
    local_48 = v1 != 0 ? v1 : (uint64_t)&g_14678d1bb;
    sub_144dac8f0(((char *)((void *)this)) + 24, &local_48, 256);
    return this;
}
