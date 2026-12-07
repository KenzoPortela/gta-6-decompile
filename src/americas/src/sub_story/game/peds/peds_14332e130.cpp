#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14332e130.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"

int32_t class_1463eed20__vf0(void)
{
    return *(uint32_u *)&g_14856aff4;
}

struct class_1463eed80 *class_1463eed80::ctor(uint32_t a2, uint32_t a3, float a4)
{
    this->vt = ((struct class_1463eed80_vtbl *)((void *)&g_1463eed80));
    this->f0x10_32 = a2;
    this->f0x14_32 = a3;
    this->f0x18_32 = as_u32(a4);
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463eed80__vf0(void)
{
    return *(uint32_u *)&g_14856b02c;
}

struct class_1463eede0 *class_1463eede0::ctor()
{
    this->vt = ((struct class_1463eede0_vtbl *)((void *)&g_1463eede0));
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463eede0__vf0(void)
{
    return *(uint32_u *)&g_14856b064;
}

struct class_1463eee40 *class_1463eee40::ctor(uint32_t a2, uint32_t a3)
{
    this->vt = ((struct class_1463eee40_vtbl *)((void *)&g_1463eee40));
    this->f0x10_32 = a2;
    this->f0x14_32 = a3;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463eee40__vf0(void)
{
    return *(uint32_u *)&g_14856b09c;
}

struct class_1463eeea0 *class_1463eeea0::ctor(uint32_t a2, uint32_t a3, uint8_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    uint32_t v1, v2, v3;
    uint8_t v4;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    this->vt = ((struct class_1463eeea0_vtbl *)((void *)&g_1463eeea0));
    this->f0x10_32 = a2;
    this->f0x14_32 = a3;
    this->f0x18_32 = v1;
    this->f0x1c_32 = v2;
    this->f0x20_8 = a4;
    this->f0x24_32 = v3;
    this->f0x28_8 = v4;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463eeea0__vf0(void)
{
    return *(uint32_u *)&g_14856b0d4;
}

struct class_1463eef00 *class_1463eef00::ctor(uint32_t a2, float a3)
{
    this->vt = ((struct class_1463eef00_vtbl *)((void *)&g_1463eef00));
    this->f0x10_32 = a2;
    this->f0x14_32 = as_u32(a3);
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463eef00__vf0(void)
{
    return *(uint32_u *)&g_14856b10c;
}

struct class_1463eef60 *class_1463eef60::ctor(uint8_t a2, uint8_t a3)
{
    this->vt = ((struct class_1463eef60_vtbl *)((void *)&g_1463eef60));
    this->f0x10_8 = a2;
    this->f0x11_8 = a3;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463eef60__vf0(void)
{
    return *(uint32_u *)&g_14856b144;
}

struct class_1463eefc0 *class_1463eefc0::ctor(uint32_t a2)
{
    this->vt = ((struct class_1463eefc0_vtbl *)((void *)&g_1463eefc0));
    this->f0x10_32 = a2;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463eefc0__vf0(void)
{
    return *(uint32_u *)&g_14856b17c;
}

struct class_1463ef020 *class_1463ef020::ctor(uint32_t a2)
{
    this->vt = ((struct class_1463ef020_vtbl *)((void *)&g_1463ef020));
    this->f0x10_32 = a2;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ef020__vf0(void)
{
    return *(uint32_u *)&g_14856b1b4;
}

struct class_1463ef080 *class_1463ef080::ctor(uint32_t a2, uint64_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2, v3;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    this->vt = ((struct class_1463ef080_vtbl *)((void *)&g_1463ef080));
    this->f0x10_32 = a2;
    this->f0x14_32 = insert128(insert128(insert128((uint128_t)(uint32_t)a3, a4, 8, 8), v3, 16, 8), v2, 24, 8);
    this->f0x18_8 = v1;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ef080__vf0(void)
{
    return *(uint32_u *)&g_14856b1ec;
}

struct class_1463ef0e0 *class_1463ef0e0::ctor()
{
    this->vt = ((struct class_1463ef0e0_vtbl *)((void *)&g_1463ef0e0));
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ef0e0__vf0(void)
{
    return *(uint32_u *)&g_14856b224;
}

struct class_1463ef140 *class_1463ef140::ctor(uint32_t a2, uint32_t a3, uint32_t a4)
{
    this->f0x8_8 = 0;
    this->vt = ((struct class_1463ef140_vtbl *)((void *)&g_1463ef140));
    this->f0x10_32 = a2;
    this->f0x14_32 = a3;
    this->f0x18_32 = a4;
    if (a2 != 0) {
        this->f0x8_8 = 1;
    }
    return this;
}

int32_t class_1463ef140__vf0(void)
{
    return *(uint32_u *)&g_14856b25c;
}

struct class_1463ef1a0 *class_1463ef1a0::ctor(uint32_t a2, uint32_t a3, uint32_t a4)
{
    this->vt = ((struct class_1463ef1a0_vtbl *)((void *)&g_1463ef1a0));
    this->f0x10_32 = a2;
    this->f0x14_32 = a3;
    this->f0x18_32 = a4;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ef1a0__vf0(void)
{
    return *(uint32_u *)&g_14856b294;
}

struct class_1463ef200 *class_1463ef200::ctor(int32_t a2, int32_t a3, uint32_t a4)
{
    this->vt = ((struct class_1463ef200_vtbl *)((void *)&g_1463ef200));
    this->f0x10_32 = a2;
    this->f0x18_32 = a4;
    this->f0x14_32 = a3 < a2 ? a3 : a2;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ef200__vf0(void)
{
    return *(uint32_u *)&g_14856b2cc;
}

struct class_1463ef260 *class_1463ef260::ctor(uint8_t a2, uint32_t a3, uint32_t a4)
{
    this->vt = ((struct class_1463ef260_vtbl *)((void *)&g_1463ef260));
    this->f0x10_8 = a2;
    this->f0x14_32 = a3;
    this->f0x18_32 = a4;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ef260__vf0(void)
{
    return *(uint32_u *)&g_14856b304;
}

struct class_1463ef2c0 *class_1463ef2c0::ctor()
{
    this->vt = ((struct class_1463ef2c0_vtbl *)((void *)&g_1463ef2c0));
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ef2c0__vf0(void)
{
    return *(uint32_u *)&g_14856b33c;
}

struct class_1463ef320 *class_1463ef320::ctor(uint32_t a2, uint32_t a3, float a4)
{
    this->vt = ((struct class_1463ef320_vtbl *)((void *)&g_1463ef320));
    this->f0x10_32 = a2;
    this->f0x14_32 = a3;
    this->f0x18_32 = as_u32(a4);
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ef320__vf0(void)
{
    return *(uint32_u *)&g_14856b374;
}

struct class_1463ef380 *class_1463ef380::ctor(uint32_t a2, uint32_t a3, float a4)
{
    this->vt = ((struct class_1463ef380_vtbl *)((void *)&g_1463ef380));
    this->f0x10_32 = a2;
    this->f0x14_32 = a3;
    this->f0x18_32 = as_u32(a4);
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ef380__vf0(void)
{
    return *(uint32_u *)&g_14856b3ac;
}

struct class_1463ef3e0 *class_1463ef3e0::ctor()
{
    struct s_14332e4f0_32 *v1;
    struct s_14332e4f0_33 *v2;
    uint64_t v3;

    this->f0x8_8 = 0;
    this->vt = ((struct class_1463ef3e0_vtbl *)((void *)&g_1463ef3e0));
    this->f0x10_64 = 0;
    v1 = ((struct s_14332e4f0_32 *)(*(ptr_u *)&g_14ab760c8));
    if (v1 == NULL) {
        return this;
    }
    this->f0x18_16 = v1->f0xf8_16;
    v2 = (struct s_14332e4f0_33 *)v1->f0x20_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x60_64;
    }
    this->f0x10_64 = v3;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ef3e0__vf0(void)
{
    return *(uint32_u *)&g_14856b3e4;
}

struct class_1463ef440 *class_1463ef440::ctor()
{
    this->vt = ((struct class_1463ef440_vtbl *)((void *)&g_1463ef440));
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ef440__vf0(void)
{
    return *(uint32_u *)&g_14856b41c;
}
