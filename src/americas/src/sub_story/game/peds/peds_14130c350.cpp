#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14130c350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

struct class_1463998b0 *class_1463998b0::ctor(uint32_t a2, uint64_t a3, struct class_146398d60 *a4, uint64_t a5)
{
    void *v1;
    struct s_14130c350_32 *v2;
    uint32_t v3, v5;
    struct s_14130c350_33 *v4;

    v1 = (void *)a5;
    this->vt = ((struct class_1463998b0_vtbl *)((void *)&g_1463998b0));
    this->f0x10_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_t *)v1;
    this->f0x40_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_64 = 0x1ffff;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = (uint32_t)((a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    this->f0x58_32 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    *(uint128_t *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_64 = 0x1ffff;
    this->f0x78_64 = 0x7f7fffff;
    this->f0x80_32 = 0xffffffff;
    this->f0x84_32 = a2;
    this->f0x88_32 = 0x1ffff;
    this->f0x90_32 = 0;
    this->f0x94_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x98_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x9c_64 = 0xffffffffffffffff;
    this->f0xa4_16 = 255;
    this->f0xa6_8 = 128;
    this->f0xa7_8 = (this->f0xa7_8 & 0xe0) | 4;
    v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a02ceb8));
    v5 = (uint32_t)(((uint64_t)a4 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    this->f0x88_32 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    return this;
}
