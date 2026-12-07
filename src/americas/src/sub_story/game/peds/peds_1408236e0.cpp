#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408236e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14008e720.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/system/system_1454817e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456dae50.h"

struct class_1463fa7b8 *class_1463fa7b8::ctor()
{
    void *v1, *v6;
    uint64_t v2, v3, v5;
    uint16_t v4;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->f0x10_32 = 1;
    this->vt = ((struct class_1463fa7b8_vtbl *)((void *)&g_1463fa7b8));
    v1 = ((char *)((void *)this)) + 128;
    *(uint64_u *)v1 = 0;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 160) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 168) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
    this->f0xc0_32 = 0x1ffff;
    this->f0xc4_64 = 0;
    this->f0xcc_16 = 255;
    this->f0xce_8 = 0;
    this->f0xe0_64 = 0;
    this->f0x198_64 = 0;
    this->f0x158_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 312) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        this->f0x1a0_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        this->f0x1a4_32 = 0;
    }
    this->f0x1a8_64 = 0;
    this->f0x1b0_64 = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 452) = 0x3f8000003d8f5c29;
    *(uint64_u *)(((char *)((void *)this)) + 460) = 0x3f800000;
    this->f0x1d4_32 = 0xffffffff;
    this->f0x1d8_8 = (this->f0x1d8_8 & 0xf0) | 8;
    sub_140a0ad50(((struct s_140a0ad50_0 *)(v1)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_14875b650)));
    v4 = *(uint16_u *)&g_14875b678;
    if (__builtin_expect(!!(v4 == *(uint16_u *)&g_14875b680), 0)) {
        sub_1456dae50((uint64_t)v4 + 16, v4);
        v5 = *(uint16_u *)&g_14875b678;
    } else {
        v5 = v4;
    }
    v6 = *(ptr_u *)&g_14875b670;
    *(uint16_u *)&g_14875b678 = v5 + 1;
    *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint16_t)v5 << 3)) = this;
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_14875b650, __noarg);
    sub_1408238d0(this);
    return this;
}

void sub_1408238d0(struct s_1408238d0_0 *a1)
{
    struct s_140823960_0 *v1;

    v1 = (struct s_140823960_0 *)sub_1454817e0(a1);
    if (v1 != NULL) {
        sub_140823960(v1);
    }
    *(uint64_u *)(((char *)((void *)a1)) + 368) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 376) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 352) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 384) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 392) = 0x3f800000;
    a1->f0x1c0_32 = 0;
    a1->f0x1b8_64 = 0;
    a1->f0x1d4_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)a1)) + 208) = 0;
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
    a1->f0x1d8_8 = a1->f0x1d8_8 | 8;
    return;
}

void sub_140823960(struct s_140823960_0 *a1)
{
    a1->f0x8d0_64 = 0xffffffff00000000;
    *(uint128_t *)(((char *)((void *)a1)) + 2240) = 0;
    a1->f0x8d8_64 = 0;
    a1->f0x8e0_8 = 0;
    a1->f0x8e4_32 = 0xbf800000;
    return;
}
