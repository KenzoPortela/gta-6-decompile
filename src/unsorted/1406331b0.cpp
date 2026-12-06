#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406331b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140062b90.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140486630.h"
#include "unsorted/140529b10.h"
#include "unsorted/140633340.h"
#include "unsorted/1406333a0.h"
#include "unsorted/1452f06f0.h"
#include "unsorted/1455db8cc.h"

struct class_146712b10 *class_146712b10::ctor(uint64_t a2)
{
    uint64_t v1;

    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_146712b10_vtbl *)((void *)&g_146712b10));
    this->f0xa0_64 = a2 + 56;
    this->f0xa8_8 = this->f0xa8_8 & 0xfc;
    this->f0xb0_64 = 0;
    this->f0x98_64 = (uint64_t)&g_146712d60;
    this->f0xb8_64 = (uint64_t)&g_1461d20b0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v1 == 0) {
        this->f0xc0_32 = 0;
    }
    this->f0xc8_64 = 0;
    this->f0xb8_64 = (uint64_t)&g_146712db0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 208)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    this->f0xe0_32 = 0;
    this->f0x98_64 = (uint64_t)&g_146712d10;
    this->f0xe8_64 = 0;
    this->f0xf0_32 = 0;
    this->f0xf4_8 = 0;
    this->f0xf8_64 = 0xbf80000000000000;
    ((struct class_1463b6720 *)((struct class_1463b6720 *)((uint64_t)this + 256)))->ctor();
    this->f0x140_64 = 0;
    this->f0x148_32 = 0;
    this->f0x14c_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        this->f0x150_32 = 0;
    }
    return this;
}
