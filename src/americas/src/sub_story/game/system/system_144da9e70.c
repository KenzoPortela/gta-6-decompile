#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144da9e70.h"
#include "americas/src/sub_story/game/network/network_1400049b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007270.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140188430.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e8aa10.h"
#include "americas/src/sub_story/game/audio/audio_144f202c0.h"

void *sub_144da9e70(struct s_144da9e70_0 *a1, uint32_t a2)
{
    void *v1;

    sub_144da9ec0(a1);
    v1 = (void *)sub_144da9fc0(a1, a2);
    sub_140007210(a1, (uint8_t)a2);
    a1->f0x12770_64 = 0;
    *(uint128_t *)((void *)a1 + 0x12760) = 0;
    return v1;
}

void sub_144da9ec0(struct s_144da9f80_0 *a1)
{
    uint64_t v1, v3, v4, v6;
    void *v2, *v5;

    sub_144e8aa10(a1);
    v1 = 0xdb40;
    do {
        v2 = (void *)a1 + v1;
        v3 = *(uint64_u *)v2;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            sub_144da9f50(a1, v3);
            *(uint64_u *)v2 = 0;
        }
        v1 = v1 + 8;
    } while (v1 != 0xe800);
    v4 = 0xe800;
    do {
        v5 = (void *)a1 + v4;
        v6 = *(uint64_u *)v5;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            sub_144da9f50(a1, v6);
            *(uint64_u *)v5 = 0;
        }
        v4 = v4 + 8;
    } while (v4 != 0x12180);
    return;
}

int8_t sub_144da9f50(struct s_144da9f80_0 *a1, void *a2)
{
    return sub_144da9f80(a1, (uint64_t)(uint32_t)(((uint64_t)a2 - *(uint64_u *)&g_1475df1b8) / *(uint32_u *)&g_1475df1cc) * 88 + *(uint64_u *)&g_1475df1c0);
}

int8_t sub_144da9f80(struct s_144da9f80_0 *a1, struct s_144da9f80_1 *a2)
{
    uint32_t v1;
    bool v2;

    v1 = a2->f0x20_32;
    a2->f0x20_32 = v1 - 1;
    v2 = v1 == 1;
    if (__builtin_expect(!!(v2), 0)) {
        a2->f0x40_64 = 0;
        *(ptr_u *)a1->f0x12200_64 = a2;
        a1->f0x12200_64 = (uint64_t)a2 + 56;
        a1->f0x12208_32 = a1->f0x12208_32 + 1;
    }
    return v2;
}

uint64_t sub_144da9fc0(struct s_144da9fc0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = a1->f0x126b0_64;
    if (v1 != 0) {
        sub_144da9f50(a1, v1);
        a1->f0x126b0_64 = 0;
        a2 = (uint32_t)a2;
    }
    v2 = a1->f0x47a00_64;
    if (v2 != 0) {
        sub_144da9f50(a1, v2);
        a1->f0x47a00_64 = 0;
        a2 = (uint32_t)a2;
    }
    v3 = a1->f0x47a08_64;
    if (v3 != 0) {
        sub_144da9f50(a1, v3);
        a1->f0x47a08_64 = 0;
        a2 = (uint32_t)a2;
    }
    v4 = a1->f0x47a10_64;
    if (v4 != 0) {
        sub_144da9f50(a1, v4);
        a1->f0x47a10_64 = 0;
        a2 = (uint32_t)a2;
    }
    v5 = a1->f0x47a18_64;
    if (v5 != 0) {
        sub_144da9f50(a1, v5);
        a1->f0x47a18_64 = 0;
        a2 = (uint32_t)a2;
    }
    if (a1->f0x47a38_64 != 0 || a1->f0x47a40_64 != 0) {
        sub_140188430((void *)a1 + 0x12780);
        a2 = (uint32_t)a2;
    }
    return sub_144daa110((void *)a1 + 0x12780, a2);
}

uint64_t sub_144daa110(struct s_144daa110_0 *a1, uint8_t a2)
{
    struct s_144da9f80_1 *v1;
    uint64_t v2, v4, v6;
    uint32_t v3, v5;

    sub_140007270(a1);
    if (a2 == 0) {
        v1 = (struct s_144da9f80_1 *)a1->f0x88_64;
        if (v1 == NULL) {
            *(uint128_u *)((void *)a1 + 8) = 0;
        } else {
            a1->f0x98_32 = 0;
            *(uint128_u *)&a1->f0x88_64 = 0;
            sub_144d9f4f0((uint64_t)a1 + 0xfffffffffffed880, v1);
            *(uint128_u *)((void *)a1 + 8) = 0;
        }
    } else {
        v3 = a1->f0x98_32;
        v2 = a1->f0x90_64;
        v4 = a1->f0x10_64;
        v5 = (uint32_t)v2 & 0x7f;
        v6 = v5 < v3 ? (uint64_t)v5 : (uint64_t)v3;
        a1->f0x90_64 = v2 - v6;
        a1->f0x98_32 = v3 - (uint32_t)v6;
        if (__builtin_expect(!!(v4 != a1->f0x88_64), 0)) {
            *(uint128_u *)((void *)a1 + 8) = 0;
        }
    }
    sub_144daa1c0(a1);
    *(uint128_u *)((void *)a1 + 88) = 0;
    return *(uint64_u *)((void *)a1 - 1424);
}

void sub_144daa1c0(struct s_144daa1c0_0 *a1)
{
    struct s_144daa1c0_32 *v1;

    if (__builtin_expect(!!(a1->f0x80_64 != 0), 0)) {
        v1 = (struct s_144daa1c0_32 *)sub_144f202c0(a1);
        v1->f0x0_8 = 1;
        v1->f0x8_64 = 0;
        v1->f0x18_64 = 0;
        v1->f0x28_8 = 0;
    }
    return;
}
