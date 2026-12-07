#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d8f4b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/audio/audio_1439c6120.h"
#include "americas/src/sub_story/game/network/network_14497b560.h"
#include "americas/src/sub_story/game/network/network_14497ebd0.h"
#include "americas/src/sub_story/game/network/network_144d8fa50.h"
#include "americas/src/sub_story/game/network/network_144d8fad0.h"

void sub_144d8f4b0(struct s_144d8f4b0_0 *a1)
{
    struct s_144d8f4b0_32 *v1;
    void *v2;
    uint64_t v3, v4, v6, v7;
    uint32_t v5;

    v1 = (struct s_144d8f4b0_32 *)VCALL(&a1->f0x8_64, 0)(a1, 1, 88);
    a1->f0x250_64 = (uint64_t)v1;
    v1->f0x0_64 = (uint64_t)sub_144d8f600;
    v1->f0x18_64 = (uint64_t)sub_144d8f900;
    v1->f0x40_64 = 0;
    v1->f0x50_64 = 0;
    if (a1->f0x7c_32 != 3) {
        v2 = (void *)a1->f0x0_64;
        *(uint32_u *)(v2 + 40) = 47;
        VTCALL(v2, 0)(a1);
    }
    v1->f0x30_64 = VCALL(&a1->f0x8_64, 0)(a1, 1, 256);
    v3 = 0;
    do {
        v4 = VCALL(&a1->f0x8_64, 1)(a1, 1, 4096);
        *(uint64_u *)(v1->f0x30_64 + (v3 << 3)) = v4;
        v3 = v3 + 1;
    } while (v3 != 32);
    v1->f0x38_8 = 1;
    if (a1->f0x72_8 == 0) {
        v1->f0x20_64 = 0;
    } else {
        v5 = a1->f0x6c_32;
        if (__builtin_expect(!!((int32_t)v5 > 7), 1)) {
            if (v5 < 257) goto L_b11;
            v6 = 0x10000000039;
        } else {
            v6 = 0x800000038;
        }
        *(uint64_u *)(a1->f0x0_64 + 40) = v6;
        VCALL(a1, 0)(a1);
    L_b11:
        v1->f0x20_64 = VCALL(&a1->f0x8_64, 2)(a1, 1, v5, 3);
        v1->f0x28_32 = v5;
    }
    if (a1->f0x64_32 == 0) {
        return;
    }
    a1->f0x64_32 = 2;
    v7 = a1->f0x74_32 + 2;
    v1->f0x40_64 = VCALL(&a1->f0x8_64, 1)(a1, 1, (v7 << 1) + (v7 << 2));
    sub_144d8f910(a1); return;
}

uint64_t sub_144d8f600(struct s_144d8f600_0 *a1, uint8_t a2)
{
    struct s_144d8f600_32 *v1;
    struct s_144d8f600_33 *v2;
    uint64_t v3, v4, v5, v7, v9, v10;
    uint32_t v6;
    void *v8;

    v1 = (struct s_144d8f600_32 *)a1->f0x250_64;
    v2 = (struct s_144d8f600_33 *)v1->f0x30_64;
    if (a1->f0x64_32 == 0) {
        if (a2 == 0) {
            v3 = (uint64_t)sub_144d8fe70;
            goto L_b6;
        }
    } else {
        a1->f0x64_32 = 2;
        if (a2 == 0) {
            v3 = (uint64_t)sub_144d8fb00;
            goto L_b6;
        }
    }
    v1->f0x8_64 = (uint64_t)sub_144d8fa50;
    v1->f0x10_64 = (uint64_t)sub_144d8fad0;
    v4 = 0x144d8fa01;
    v5 = 56;
    goto L_b17;
L_b6:
    v1->f0x8_64 = v3;
    v1->f0x10_64 = (uint64_t)sub_140004380;
    v6 = a1->f0x88_32;
    if ((int32_t)v6 < 1) {
        v7 = 0x100000038;
    } else {
        if (v6 < 257) {
            v4 = v6;
            goto L_b11;
        }
        v7 = 0x10000000039;
    }
    *(uint64_u *)(a1->f0x0_64 + 40) = v7;
    v4 = VCALL(a1, 0)(a1);
L_b11:
    if (a1->f0x64_32 == 2) {
        v8 = (void *)v1->f0x40_64;
        v9 = a1->f0x74_32 + 2;
        v10 = (v9 << 1) + (v9 << 2);
        if (v8 == NULL) {
            v8 = (void *)VCALL(&a1->f0x8_64, 1)(a1, 1, v10);
            v1->f0x40_64 = (uint64_t)v8;
        }
        sub_14497b560(v8, v10);
        if (v1->f0x50_64 == 0) {
            sub_144d8f910(a1);
        }
        v4 = 0;
        v5 = 72;
    L_b17:
        *(uint8_t *)((void *)v1 + v5) = v4;
    }
    if (v1->f0x38_8 != 0) {
        sub_14497b560(v2->f0x0_64, 4096);
        sub_14497b560(v2->f0x8_64, 4096);
        sub_14497b560(v2->f0x10_64, 4096);
        sub_14497b560(v2->f0x18_64, 4096);
        sub_14497b560(v2->f0x20_64, 4096);
        sub_14497b560(v2->f0x28_64, 4096);
        sub_14497b560(v2->f0x30_64, 4096);
        sub_14497b560(v2->f0x38_64, 4096);
        sub_14497b560(v2->f0x40_64, 4096);
        sub_14497b560(v2->f0x48_64, 4096);
        sub_14497b560(v2->f0x50_64, 4096);
        sub_14497b560(v2->f0x58_64, 4096);
        sub_14497b560(v2->f0x60_64, 4096);
        sub_14497b560(v2->f0x68_64, 4096);
        sub_14497b560(v2->f0x70_64, 4096);
        sub_14497b560(v2->f0x78_64, 4096);
        sub_14497b560(v2->f0x80_64, 4096);
        sub_14497b560(v2->f0x88_64, 4096);
        sub_14497b560(v2->f0x90_64, 4096);
        sub_14497b560(v2->f0x98_64, 4096);
        sub_14497b560(v2->f0xa0_64, 4096);
        sub_14497b560(v2->f0xa8_64, 4096);
        sub_14497b560(v2->f0xb0_64, 4096);
        sub_14497b560(v2->f0xb8_64, 4096);
        sub_14497b560(v2->f0xc0_64, 4096);
        sub_14497b560(v2->f0xc8_64, 4096);
        sub_14497b560(v2->f0xd0_64, 4096);
        sub_14497b560(v2->f0xd8_64, 4096);
        sub_14497b560(v2->f0xe0_64, 4096);
        sub_14497b560(v2->f0xe8_64, 4096);
        sub_14497b560(v2->f0xf0_64, 4096);
        v4 = sub_14497b560(v2->f0xf8_64, 4096);
        v1->f0x38_8 = 0;
    }
    return v4;
}

struct s_144d8f900_16 *sub_144d8f900(struct s_144d8f900_0 *a1)
{
    struct s_144d8f900_16 *v1;

    v1 = (struct s_144d8f900_16 *)a1->f0x250_64;
    v1->f0x38_8 = 1;
    return v1;
}

void sub_144d8f910(struct s_144d8f910_0 *a1)
{
    struct s_144d8f910_32 *v1;
    struct s_144d8f910_33 *v2;
    v256_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint64_t v14;
    void *v15;

    v1 = (struct s_144d8f910_32 *)a1->f0x250_64;
    v2 = (struct s_144d8f910_33 *)VCALL(&a1->f0x8_64, 0)(a1, 1, 2044);
    v3 = *(v256_t *)&g_146186080;
    v5 = *(v256_t *)&g_1461860a0;
    v4 = *(v256_t *)&g_14615c160;
    v1->f0x50_64 = (uint64_t)v2 + 1020;
    *(v256_u *)((void *)v2 + 992) = v3;
    *(v256_u *)((void *)v2 + 1024) = v4;
    v6 = *(v256_t *)&g_1461758c0;
    *(v256_u *)((void *)v2 + 960) = v5;
    v7 = *(v256_t *)&g_1461860c0;
    *(v256_u *)((void *)v2 + 1056) = v6;
    v8 = *(v256_t *)&g_1461860e0;
    *(v256_u *)((void *)v2 + 928) = v7;
    v9 = *(v256_t *)&g_146186100;
    *(v256_u *)((void *)v2 + 1088) = v8;
    v10 = *(v256_t *)&g_146186120;
    *(v256_u *)((void *)v2 + 896) = v9;
    v11 = *(v256_t *)&g_146186140;
    *(v256_u *)((void *)v2 + 1120) = v10;
    v12 = *(v256_t *)&g_146186160;
    *(v256_u *)((void *)v2 + 864) = v11;
    v13 = *(v256_t *)&g_1461861a0;
    *(v256_u *)((void *)v2 + 1152) = v12;
    *(uint64_u *)((void *)v2 + 1184) = 0x1d0000001c;
    *(uint64_u *)((void *)v2 + 1192) = 0x1e0000001d;
    v2->f0x4b0_64 = 0x1f0000001e;
    v2->f0x4b8_32 = 31;
    *(v256_u *)((void *)v2 + 832) = v13;
    v14 = 0;
    v15 = (void *)v2 + 828;
    do {
        *(uint32_u *)((void *)v2 + (v14 << 2) + 1212) = 32;
        *(uint32_u *)v15 = 0xffffffe0;
        v14 = v14 + 1;
        v15 = v15 - 4;
    } while (v14 != 208);
    return;
}
