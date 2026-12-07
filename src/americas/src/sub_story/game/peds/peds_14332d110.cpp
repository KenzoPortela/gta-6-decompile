#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14332d110.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/system/system_143314e10.h"

struct class_1463ece00 *class_1463ece00::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v9;
    struct s_14332d110_32 *v2;
    uint16_t v3;
    struct s_14332d110_33 *v4, *v6;
    uint64_t v5, v7;
    void *v8;

    v1 = a5;
    this->f0x8_8 = 0;
    this->vt = ((struct class_1463ece00_vtbl *)((void *)&g_1463ece00));
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)&g_1485688b0;
    this->f0x20_64 = 0;
    this->f0x28_32 = a2;
    this->f0x2c_32 = a3;
    this->f0x30_32 = a4;
    this->f0x34_32 = v1;
    v2 = (struct s_14332d110_32 *)sub_140203e00();
    v3 = v2->f0x270_16;
    if (v3 == 0) {
        return this;
    }
    v4 = (struct s_14332d110_33 *)v2->f0x268_64;
    v5 = v3;
    v6 = v4;
    do {
        v7 = v5 >> 1;
        v8 = ((char *)((void *)v6)) + ((v7 + (v5 & 0xfffffffffffffffe)) << 2);
        v9 = *(uint32_u *)v8;
        v5 = v9 >= a2 ? v7 : ~v7 + v5;
        v6 = (struct s_14332d110_33 *)(v9 < a2 ? (uint64_t)v8 + 12 : (uint64_t)v6);
    } while ((int64_t)v5 > 0);
    if ((uint64_t)v6 != (uint64_t)v4 + (uint64_t)v3 * 12 && v6->f0x0_32 == a2) {
        this->f0x20_64 = v6->f0x4_64;
    }
    return this;
}

struct class_1463ece60 *class_1463ece60::ctor(uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;

    v1 = a6;
    ((struct class_1463ece00 *)((struct class_1463ece00 *)this))->ctor(a2, a3, a4, a5);
    this->vt = ((struct class_1463ece60_vtbl *)((void *)&g_1463ece60));
    this->f0x40_8 = v1 ^ 1;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ecec0__vf0(void)
{
    return *(uint32_u *)&g_14856a0a4;
}

struct class_1463ece00 *class_1463ece00::ctor_2(uint64_t a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    this->f0x8_8 = 0;
    this->vt = ((struct class_1463ece00_vtbl *)((void *)&g_1463ece00));
    this->f0x14_64 = 0;
    this->f0x10_32 = a2;
    sub_143314e10(&local_14, a2, 0x8256b4b6);
    v1 = local_14;
    this->f0x14_32 = v1;
    sub_143314e10(&local_18, v1, 0x612e05c9);
    this->f0x18_32 = local_18;
    this->f0x8_8 = this->f0x14_32 != 0;
    return this;
}

struct class_1463ecf20 *class_1463ecf20::ctor(uint64_t a2, uint32_t a3)
{
    ((struct class_1463ece00 *)((struct class_1463ece00 *)this))->ctor_2(a2);
    this->vt = ((struct class_1463ecf20_vtbl *)((void *)&g_1463ecf20));
    this->f0x20_32 = a3;
    this->f0x8_8 = this->f0x8_8 & (a3 != 5);
    return this;
}

int32_t class_1463ecf20__vf0(void)
{
    return *(uint32_u *)&g_14856a0dc;
}

struct class_1463ecf80 *class_1463ecf80::ctor(uint64_t a2, uint32_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint8_t v1, v2, v3, v4;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    ((struct class_1463ece00 *)((struct class_1463ece00 *)this))->ctor_2(a2);
    this->vt = ((struct class_1463ecf80_vtbl *)((void *)&g_1463ecf80));
    this->f0x20_32 = a3;
    this->f0x24_32 = insert128(insert128(insert128((uint128_t)(uint32_t)a4, v1, 8, 8), v2, 16, 8), v3, 24, 8);
    this->f0x28_8 = v4;
    return this;
}
