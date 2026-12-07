#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e370b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408c00.h"
#include "americas/src/sub_story/game/renderer/renderer_141408da0.h"
#include "americas/src/sub_story/game/animation/animation_141c47940.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"
uint64_t g_146c593c0(FD_ANYARGS);
uint64_t g_146c5944c(FD_ANYARGS);

uint64_t sub_143e370b0(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d4ab8 == a2) {
        return (uint64_t)&g_1498d5544;
    }
    if (*(uint32_u *)&g_1498d4abc == a2) {
        return (uint64_t)&g_146c594ac;
    }
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c594b0;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c594b8;
    }
    if (*(uint32_u *)&g_1498d5380 == a2) {
        return (uint64_t)&g_146c594c0;
    }
    if (*(uint32_u *)&g_1498d5374 == a2) {
        return (uint64_t)&g_146c594c8;
    }
    if (*(uint32_u *)&g_1498d53a0 == a2) {
        return (uint64_t)&g_146c594d0;
    }
    if (*(uint32_u *)&g_1498d537c == a2) {
        return (uint64_t)&g_146c594d4;
    }
    if (*(uint32_u *)&g_1498d5378 != a2) {
        return *(uint32_u *)&g_1498cbba0 == a2 ? (uint64_t)&g_146c594e0 : 0;
    }
    return (uint64_t)&g_146c594d8;
}

int8_t sub_143e37160(uint64_t a1, uint32_t a2)
{
    uint8_t v1;
    v256_t v2;

    v1 = 1;
    v2 = zext256_32(a2);
    if (__builtin_expect(!!(eq1_256(and256(v_eq32x8(concat256_128(insert128(insert128(insert128((uint128_t)*(uint32_u *)&g_1498d5378, *(uint32_u *)&g_1498d5380, 32, 32), *(uint32_u *)&g_1498d5374, 64, 32), *(uint32_u *)&g_1498d53a0, 96, 32), insert128(insert128(insert128((uint128_t)*(uint32_u *)&g_1498d5348, *(uint32_u *)&g_1498d534c, 32, 32), *(uint32_u *)&g_1498d4ab8, 64, 32), *(uint32_u *)&g_1498d4abc, 96, 32)), v_shuffle32x8(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0)), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0)) && *(uint32_u *)&g_1498cbba0 != a2), 0)) {
        v1 = *(uint32_u *)&g_1498d537c == a2;
    }
    return v1;
}

uint64_t sub_143e371e0(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c59470;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c59478;
    }
    if (*(uint32_u *)&g_1498d4ab8 == a2) {
        return (uint64_t)&g_146c59480;
    }
    if (*(uint32_u *)&g_1498d4abc == a2) {
        return (uint64_t)&g_146c59484;
    }
    if (*(uint32_u *)&g_1498d5378 == a2) {
        return (uint64_t)&g_146c59488;
    }
    if (*(uint32_u *)&g_1498d5380 == a2) {
        return (uint64_t)&g_146c59490;
    }
    if (*(uint32_u *)&g_1498d5374 == a2) {
        return (uint64_t)&g_146c59498;
    }
    if (*(uint32_u *)&g_1498d53a0 == a2) {
        return (uint64_t)&g_146c594a0;
    }
    if (*(uint32_u *)&g_1498cbba0 != a2) {
        return *(uint32_u *)&g_1498d537c == a2 ? (uint64_t)&g_146c594a8 : 0;
    }
    return (uint64_t)&g_146c594a4;
}

int8_t sub_143e37290(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(*(uint32_u *)&g_1498d5348 != a2 && *(uint32_u *)&g_1498d534c != a2 && *(uint32_u *)&g_1498d5374 != a2 && *(uint32_u *)&g_1498d5380 != a2 && *(uint32_u *)&g_1498d537c != a2 && *(uint32_u *)&g_1498d5408 != a2), 0)) {
        v1 = *(uint32_u *)&g_1498cbba0 == a2;
    }
    return v1;
}

uint64_t sub_143e372d0(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c59444;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c5944c;
    }
    if (*(uint32_u *)&g_1498d5374 == a2) {
        return (uint64_t)&g_146c59454;
    }
    if (*(uint32_u *)&g_1498d5380 == a2) {
        return (uint64_t)&g_146c5945c;
    }
    if (*(uint32_u *)&g_1498d537c == a2) {
        return (uint64_t)&g_146c59464;
    }
    if (*(uint32_u *)&g_1498d5408 != a2) {
        return *(uint32_u *)&g_1498cbba0 == a2 ? (uint64_t)&g_146c5946c : 0;
    }
    return (uint64_t)&g_146c59468;
}

uint64_t sub_143e37350(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c59418;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c59420;
    }
    if (*(uint32_u *)&g_1498d5374 == a2) {
        return (uint64_t)&g_146c59428;
    }
    if (*(uint32_u *)&g_1498d5380 == a2) {
        return (uint64_t)&g_146c59430;
    }
    if (*(uint32_u *)&g_1498d537c == a2) {
        return (uint64_t)&g_146c59438;
    }
    if (*(uint32_u *)&g_1498d5408 != a2) {
        return *(uint32_u *)&g_1498cbba0 == a2 ? (uint64_t)&g_146c59440 : 0;
    }
    return (uint64_t)&g_146c5943c;
}

uint64_t sub_143e373d0(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c593ec;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c593f4;
    }
    if (*(uint32_u *)&g_1498d5374 == a2) {
        return (uint64_t)&g_146c593fc;
    }
    if (*(uint32_u *)&g_1498d5380 == a2) {
        return (uint64_t)&g_146c59404;
    }
    if (*(uint32_u *)&g_1498d537c == a2) {
        return (uint64_t)&g_146c5940c;
    }
    if (*(uint32_u *)&g_1498d5408 != a2) {
        return *(uint32_u *)&g_1498cbba0 == a2 ? (uint64_t)&g_146c59414 : 0;
    }
    return (uint64_t)&g_146c59410;
}

uint64_t sub_143e37450(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c593c0;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c593c8;
    }
    if (*(uint32_u *)&g_1498d5374 == a2) {
        return (uint64_t)&g_146c593d0;
    }
    if (*(uint32_u *)&g_1498d5380 == a2) {
        return (uint64_t)&g_146c593d8;
    }
    if (*(uint32_u *)&g_1498d537c == a2) {
        return (uint64_t)&g_146c593e0;
    }
    if (*(uint32_u *)&g_1498d5408 != a2) {
        return *(uint32_u *)&g_1498cbba0 == a2 ? (uint64_t)&g_146c593e8 : 0;
    }
    return (uint64_t)&g_146c593e4;
}

int8_t sub_143e374d0(uint64_t a1, uint32_t a2)
{
    v256_t v1;

    v1 = zext256_32(a2);
    return (*(uint32_u *)&g_1498cbba0 == a2) | ne1_256(and256(v_eq32x8(concat256_128(insert128(insert128(insert128((uint128_t)*(uint32_u *)&g_1498d537c, *(uint32_u *)&g_1498d4ac0, 32, 32), *(uint32_u *)&g_1498d4ac4, 64, 32), *(uint32_u *)&g_1498d5378, 96, 32), insert128(insert128(insert128((uint128_t)*(uint32_u *)&g_1498d5348, *(uint32_u *)&g_1498d534c, 32, 32), *(uint32_u *)&g_1498d5374, 64, 32), *(uint32_u *)&g_1498d5380, 96, 32)), v_shuffle32x8(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0)), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0));
}

uint64_t sub_143e37550(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c59388;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c59390;
    }
    if (*(uint32_u *)&g_1498d5374 == a2) {
        return (uint64_t)&g_146c59398;
    }
    if (*(uint32_u *)&g_1498d5380 == a2) {
        return (uint64_t)&g_146c593a0;
    }
    if (*(uint32_u *)&g_1498d537c == a2) {
        return (uint64_t)&g_146c593a8;
    }
    if (*(uint32_u *)&g_1498d4ac0 == a2) {
        return (uint64_t)&g_146c593ac;
    }
    if (*(uint32_u *)&g_1498d4ac4 == a2) {
        return (uint64_t)&g_146c593b0;
    }
    if (*(uint32_u *)&g_1498d5378 != a2) {
        return *(uint32_u *)&g_1498cbba0 == a2 ? (uint64_t)&g_146c593bc : 0;
    }
    return (uint64_t)&g_146c593b4;
}

int8_t sub_143e375f0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(*(uint32_u *)&g_1498d5348 != a2 && *(uint32_u *)&g_1498d534c != a2 && *(uint32_u *)&g_1498d5374 != a2 && *(uint32_u *)&g_1498d537c != a2 && *(uint32_u *)&g_1498d5380 != a2), 0)) {
        v1 = *(uint32_u *)&g_1498d5408 == a2;
    }
    return v1;
}

uint64_t sub_143e37630(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c59360;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c59368;
    }
    if (*(uint32_u *)&g_1498d5374 == a2) {
        return (uint64_t)&g_146c59370;
    }
    if (*(uint32_u *)&g_1498d537c == a2) {
        return (uint64_t)&g_146c59378;
    }
    if (*(uint32_u *)&g_1498d5380 != a2) {
        return *(uint32_u *)&g_1498d5408 == a2 ? (uint64_t)&g_146c59384 : 0;
    }
    return (uint64_t)&g_146c5937c;
}

int8_t sub_143e376a0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(*(uint32_u *)&g_1498d5348 != a2 && *(uint32_u *)&g_1498d534c != a2 && *(uint32_u *)&g_1498d5380 != a2 && *(uint32_u *)&g_1498d53a0 != a2 && *(uint32_u *)&g_1498d537c != a2), 0)) {
        v1 = *(uint32_u *)&g_1498d5374 == a2;
    }
    return v1;
}

uint64_t sub_143e376e0(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c59338;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c59340;
    }
    if (*(uint32_u *)&g_1498d5380 == a2) {
        return (uint64_t)&g_146c59348;
    }
    if (*(uint32_u *)&g_1498d53a0 == a2) {
        return (uint64_t)&g_146c59350;
    }
    if (*(uint32_u *)&g_1498d537c != a2) {
        return *(uint32_u *)&g_1498d5374 == a2 ? (uint64_t)&g_146c59358 : 0;
    }
    return (uint64_t)&g_146c59354;
}
