#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dd77b0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"

struct class_1465b5b40 *class_1465b5b40::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7;
    void *v8;

    v1 = a11;
    v2 = a10;
    v3 = a9;
    v4 = a8;
    v5 = a7;
    v6 = a5;
    v7 = a12;
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->vt = ((struct class_1465b5b40_vtbl *)((void *)&g_1465b5b40));
    this->f0x20_32 = a2;
    this->f0x24_32 = a3;
    this->f0x28_32 = a4;
    this->f0x2c_32 = v6;
    v8 = ((char *)((void *)this)) + 48;
    *(v256_u *)v8 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    this->f0xb0_32 = v5;
    this->f0xb4_32 = v4;
    this->f0xb8_32 = v3;
    this->f0xbc_32 = v2;
    this->f0xc0_32 = v1;
    this->f0xc4_32 = v7;
    sub_144dac8f0(v8, &a6, 128);
    return this;
}
