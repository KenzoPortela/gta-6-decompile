#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b2dbc0.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/peds/peds_14130c350.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

struct class_1463998b0 *class_1463998b0::ctor_3(struct class_1463998b0 *a2)
{
    uint8_t v1, v2, v3, v4, v5, v6, v7, v8;

    this->vt = ((struct class_1463998b0_vtbl *)((void *)&g_1463998b0));
    this->f0x10_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_t *)(((char *)((void *)a2)) + 32);
    *(uint128_t *)(((char *)((void *)this)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 48);
    this->f0x40_32 = a2->f0x40_32;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_32 = a2->f0x58_32;
    this->f0x5c_32 = a2->f0x5c_32;
    *(uint128_t *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_64 = 0x1ffff;
    this->f0x80_32 = a2->f0x80_32;
    this->f0x78_64 = 0x7f7fffff;
    this->f0x84_32 = a2->f0x84_32;
    this->f0x88_32 = a2->f0x88_32;
    this->f0x90_32 = 0;
    this->f0x94_32 = a2->f0x94_32;
    this->f0x98_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x9c_64 = a2->f0x9c_64;
    this->f0xa4_16 = 255;
    v1 = this->f0xa7_8 & 0xfe;
    v2 = (this->f0xa6_8 & 0xfe) | (a2->f0xa6_8 & 1);
    this->f0xa6_8 = v2;
    v3 = (v2 & 0xfd) | (a2->f0xa6_8 & 2);
    this->f0xa6_8 = v3;
    v4 = (v3 & 0xe3) | (a2->f0xa6_8 & 4);
    this->f0xa6_8 = v4;
    v5 = (v4 & 0x87) | (a2->f0xa6_8 & 0x20);
    this->f0xa6_8 = v5;
    this->f0xa6_8 = (v5 & 0x27) | (a2->f0xa6_8 & 0x80);
    v6 = v1 | (a2->f0xa7_8 & 1);
    this->f0xa7_8 = v6;
    v7 = (v6 & 0xfd) | (a2->f0xa7_8 & 2);
    this->f0xa7_8 = v7;
    v8 = (v7 & 0xf3) | (a2->f0xa7_8 & 4);
    this->f0xa7_8 = v8;
    this->f0xa7_8 = (v8 & 0xe7) | (a2->f0xa7_8 & 0x10);
    return this;
}
