#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145836440.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69420.h"
#include "americas/src/sub_story/game/renderer/renderer_141760ed0.h"
#include "americas/src/sub_story/game/system/system_141b4d880.h"
#include "americas/src/sub_story/game/system/system_1424709c0.h"
#include "americas/src/sub_story/game/system/system_142474970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145836440(struct class_1461e06a0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v7;
    uint64_t v3;
    uint8_t v4, v5;
    bool v6;
    uint8_t local_38[37];

    ((struct class_1461e0480 *)(a1))->sub_145836540((uint8_t)(2 - a2));
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = 0xffffffff;
    } else {
        v2 = (__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)&g_1475ddb7c;
        for (;;) {
            v3 = v2;
            v4 = -(uint8_t)v2 & (uint8_t)v2;
            v5 = atomic_cas8((uint64_t)&g_1475ddb7c, (uint8_t)v2, (uint8_t)((uint8_t)v2 - v4));
            v6 = (uint8_t)v2 == v5;
            v7 = v6 ? v3 : (v3 & 0xffffffffffffff00) | v5;
            if ((uint8_t)v2 != (uint8_t)v7) {
                v2 = v7;
            } else {
                break;
            }
        }
        v1 = 31 - clz32((uint32_t)v4);
    }
    a1->f0x12300_32 = v1;
    *(v256_u *)local_38 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_38[29] = 0;
    sub_140b69420(((struct class_1461e0350 *)(((char *)((void *)a1)) + 0x12698)), 0x20000, 1, 3, ((uint64_t)(local_38)), 1, 1);
    a1->f0x8_32 = 0xffffffff;
    a1->f0x126e1_8 = a2 ^ 1;
    a1->f0x1275c_32 = (uint32_t)sub_141760ed0();
    sub_145836520(((char *)((void *)a1)) + 0x12210);
    return;
}

void sub_145836520(void *a1)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    v256_t v1, v2;

    v1 = concat256_128(ymm0h, xmm0);
    v2 = v_eq32x8(v1, v1);
    *(v256_u *)(((char *)(a1)) + 96) = v2;
    *(v256_u *)(((char *)(a1)) + 64) = v2;
    *(v256_u *)(((char *)(a1)) + 32) = v2;
    *(v256_u *)a1 = v2;
    return;
}

void class_1461e0480::sub_145836540(uint8_t a2)
{
    this->f0xc_8 = 0;
    this->f0x12295_8 = a2;
    sub_1458365b0(((struct s_1424751f0_0 *)(((char *)((void *)this)) + 0x121b0)), *(uint32_u *)&g_14a943964);
    this->f0x12290_32 = 0;
    this->f0x12208_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x121f8) = 0;
    this->f0x12290_8 = (uint8_t)sub_1458365a0(a2);
    this->f0x12294_8 = 0;
    return;
}

int8_t sub_1458365a0(uint8_t a1)
{
    return (uint8_t)(a1 - 1) < 2;
}

void *sub_1458365b0(struct s_1458365b0_0 *a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)sub_144d9c140(4, a2);
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_32 = a2;
    *(uint32_u *)v1 = 0;
    a1->f0x38_8 = 1;
    return v1;
}
