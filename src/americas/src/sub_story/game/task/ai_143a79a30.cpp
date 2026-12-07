#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a79a30.h"
#include "americas/src/sub_story/game/task/ai_1419f0ba0.h"
#include "americas/src/sub_story/game/task/ai_143a6b410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145498f00.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

struct class_146526630 *class_146526630::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_146526630_vtbl *)((void *)&g_146526630));
    v1 = this->f0x198_64;
    if (v1 != 0) {
        ((fn_t)v1)(((char *)((void *)this)) + 368);
    }
    v2 = this->f0x168_64;
    if (v2 != 0) {
        ((fn_t)v2)(((char *)((void *)this)) + 320);
    }
    v3 = this->f0x138_64;
    if (v3 != 0) {
        ((fn_t)v3)(((uint64_t)this + 263) & 0xfffffffffffffff0);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

int32_t sub_143a79ab0(uint64_t a1, uint64_t a2)
{
    uint8_t local_2098[8336];

    __chkstk();
    *(uint64_u *)&local_2098[8232] = a2;
    *(uint16_u *)&local_2098[8224] = 0;
    *(uint32_u *)&local_2098[8208] = 0;
    *(uint8_t *)&local_2098[8226] = 0;
    *(uint64_u *)&local_2098[8248] = 0;
    *(uint64_u *)&local_2098[8254] = 0;
    *(uint64_u *)&local_2098[8272] = 0x3f800000;
    *(uint64_u *)&local_2098[8280] = 0;
    *(uint64_u *)&local_2098[8288] = 0x3f80000000000000;
    *(uint64_u *)&local_2098[8296] = 0;
    *(uint64_u *)&local_2098[8304] = 0;
    *(uint64_u *)&local_2098[8312] = 0x3f800000;
    *(uint128_t *)&local_2098[8320] = 0;
    *(uint64_u *)&local_2098[8240] = a2;
    *(uint64_u *)local_2098 = a1;
    *(uint64_u *)&local_2098[8] = a2;
    return sub_145498f00(((struct s_145498f00_0 *)(local_2098)));
}

struct class_1465265c0 *class_1465265c0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    this->vt = ((struct class_1465265c0_vtbl *)((void *)&g_1465265c0));
    this->f0x1190_64 = (uint64_t)&g_146526630;
    v1 = this->f0x1328_64;
    if (v1 != 0) {
        ((fn_t)v1)(((char *)((void *)this)) + 4864);
    }
    v2 = this->f0x12f8_64;
    if (v2 != 0) {
        ((fn_t)v2)(((char *)((void *)this)) + 4816);
    }
    v3 = this->f0x12c8_64;
    if (v3 != 0) {
        ((fn_t)v3)(((uint64_t)this + 4759) & 0xfffffffffffffff0);
    }
    this->f0xbc0_64 = (uint64_t)&g_146526630;
    v4 = this->f0xd58_64;
    if (v4 != 0) {
        ((fn_t)v4)(((char *)((void *)this)) + 3376);
    }
    v5 = this->f0xd28_64;
    if (v5 != 0) {
        ((fn_t)v5)(((char *)((void *)this)) + 3328);
    }
    v6 = this->f0xcf8_64;
    if (v6 != 0) {
        ((fn_t)v6)(((uint64_t)this + 3271) & 0xfffffffffffffff0);
    }
    this->f0x5f0_64 = (uint64_t)&g_146526630;
    v7 = this->f0x788_64;
    if (v7 != 0) {
        ((fn_t)v7)(((char *)((void *)this)) + 1888);
    }
    v8 = this->f0x758_64;
    if (v8 != 0) {
        ((fn_t)v8)(((char *)((void *)this)) + 1840);
    }
    v9 = this->f0x728_64;
    if (v9 != 0) {
        ((fn_t)v9)(((uint64_t)this + 1783) & 0xfffffffffffffff0);
    }
    this->f0x20_64 = (uint64_t)&g_146526630;
    v10 = this->f0x1b8_64;
    if (v10 != 0) {
        ((fn_t)v10)(((char *)((void *)this)) + 400);
    }
    v11 = this->f0x188_64;
    if (v11 != 0) {
        ((fn_t)v11)(((char *)((void *)this)) + 352);
    }
    v12 = this->f0x158_64;
    if (v12 != 0) {
        ((fn_t)v12)(((uint64_t)this + 295) & 0xfffffffffffffff0);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}
