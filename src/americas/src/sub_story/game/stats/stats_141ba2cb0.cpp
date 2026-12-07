#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ba2cb0.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/network/network_145268620.h"

void sub_141ba2cb0(uint64_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint32_t a9)
{
    uint8_t v1;
    uint8_t local_150[320];

    v1 = a8;
    if (v1 != 1 && v1 != 33 && v1 != 6) {
        ((struct class_14654cc80 *)((struct class_14654cc80 *)local_150))->ctor(a1, a2, a3, a4, a5, a6, a7, v1, a9);
        sub_140bb9680((uint32_t)sub_145268620(), local_150);
    }
    return;
}

struct class_14654cc80 *class_14654cc80::ctor(uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9, uint32_t a10)
{
    uint32_t v1, v3, v4, v5, v6;
    uint8_t v2;
    uint64_t local_28;

    v1 = a10;
    v2 = a9;
    v3 = a8;
    v4 = a7;
    v5 = a6;
    v6 = a5;
    local_28 = a2;
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->vt = ((struct class_14654cc80_vtbl *)((void *)&g_14654cc80));
    this->f0x120_32 = a3;
    this->f0x124_32 = a4;
    this->f0x128_32 = v6;
    this->f0x12c_32 = v5;
    this->f0x130_32 = v4;
    this->f0x134_32 = v3;
    this->f0x138_8 = v2;
    this->f0x13c_32 = v1;
    sub_144dac8f0(((char *)((void *)this)) + 32, &local_28, 256);
    return this;
}
