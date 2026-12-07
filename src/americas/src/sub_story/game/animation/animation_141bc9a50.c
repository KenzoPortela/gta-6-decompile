#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141bc9a50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/audio/audio_14092ecb0.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_1458b2620.h"
#include "americas/src/sub_story/game/text/text_1458b2690.h"

void sub_141bc9a50(void)
{
    uint64_t v1, v2;

    *(uint64_u *)&g_149a63220 = 0;
    *(uint32_u *)&g_149a63228 = 0;
    memset(&g_149a63230, 0, 3544);
    *(uint32_u *)&g_149a63240 = 880;
    sub_1418bc0c0(&g_149a63220);
    sub_141bc9b60();
    v1 = 3712;
    do {
        sub_141bc9b10((void *)&g_149a63220 + v1);
        v1 = v1 + 208;
    } while (v1 != 0x2d980);
    v2 = 0;
    do {
        *(uint64_u *)(g_149a90ba0 + v2) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(g_149a90ba0 + v2 + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(g_149a90bb0 + v2) = 0xff7fffffff7fffff;
        *(uint64_u *)(g_149a90bb0 + v2 + 8) = 0xff7fffffff7fffff;
        v2 = v2 + 48;
    } while (v2 != 0xa500);
    memset(&g_149a9b0a0, 0, 3528); return;
}

struct s_141bc9b10_0 *sub_141bc9b10(struct s_141bc9b10_0 *a1)
{
    *(uint64_u *)a1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 16) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 24) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 32) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 40) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 48) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 56) = 0xff7fffffff7fffff;
    a1->f0xc0_64 = 0;
    *(v256_u *)((void *)a1 + 160) = v256(0, 0, 0, 0);
    return a1;
}

void sub_141bc9b60(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v15, v16;
    void *v9, *v10, *v11, *v12, *v13, *v14;
    uint8_t local_48[24];

    *(v256_u *)&g_149a64078 = v256(0, 0, 0, 0);
    *(uint128_t *)local_48 = 0;
    *(v256_u *)&g_149a64068 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149a64048 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149a64028 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149a64008 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_48[16] = 0x400000020;
    sub_1458b2620(&g_149a64008, local_48);
    *(uint32_u *)&local_48[4] = 0;
    v1 = *(uint64_u *)&local_48[8];
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint128_t *)local_48 = 0;
    *(uint64_u *)&local_48[16] = 0x400000020;
    sub_1458b2620(&g_149a64050, local_48);
    *(uint32_u *)&local_48[4] = 0;
    v2 = *(uint64_u *)&local_48[8];
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    *(uint128_t *)local_48 = 0;
    *(uint64_u *)&local_48[16] = 0x400000020;
    sub_1458b2620(&g_149a64020, local_48);
    *(uint32_u *)&local_48[4] = 0;
    v3 = *(uint64_u *)&local_48[8];
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    *(uint128_t *)local_48 = 0;
    *(uint64_u *)&local_48[16] = 0x400000020;
    sub_1458b2620(&g_149a64068, local_48);
    *(uint32_u *)&local_48[4] = 0;
    v4 = *(uint64_u *)&local_48[8];
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    *(uint128_t *)local_48 = 0;
    *(uint64_u *)&local_48[16] = 0x400000020;
    sub_1458b2620(&g_149a64038, local_48);
    *(uint32_u *)&local_48[4] = 0;
    v5 = *(uint64_u *)&local_48[8];
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    *(uint128_t *)local_48 = 0;
    *(uint64_u *)&local_48[16] = 0x400000020;
    sub_1458b2620(&g_149a64080, local_48);
    *(uint32_u *)&local_48[4] = 0;
    v6 = *(uint64_u *)&local_48[8];
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    if (*(uint32_u *)&g_149a6400c <= 879 && *(uint32_u *)&g_149a64008 <= 879) {
        sub_1458b2690(&g_149a64008);
    }
    *(uint32_u *)&g_149a6400c = 880;
    if (*(uint32_u *)&g_149a64054 <= 879 && *(uint32_u *)&g_149a64050 <= 879) {
        sub_1458b2690(&g_149a64050);
    }
    *(uint32_u *)&g_149a64054 = 880;
    if (*(uint32_u *)&g_149a64024 <= 879 && *(uint32_u *)&g_149a64020 <= 879) {
        sub_1458b2690(&g_149a64020);
    }
    *(uint32_u *)&g_149a64024 = 880;
    if (*(uint32_u *)&g_149a6406c <= 879 && *(uint32_u *)&g_149a64068 <= 879) {
        sub_1458b2690(&g_149a64068);
    }
    *(uint32_u *)&g_149a6406c = 880;
    if (*(uint32_u *)&g_149a6403c <= 879 && *(uint32_u *)&g_149a64038 <= 879) {
        sub_1458b2690(&g_149a64038);
    }
    *(uint32_u *)&g_149a6403c = 880;
    if (*(uint32_u *)&g_149a64084 <= 879 && *(uint32_u *)&g_149a64080 <= 879) {
        sub_1458b2690(&g_149a64080);
    }
    *(uint32_u *)&g_149a64084 = 880;
    v7 = *(uint32_u *)&g_149a6401c * (uint64_t)*(uint32_u *)&g_149a6400c + 31;
    v8 = v7 >> 5;
    if ((uint32_t)(v7 >> 5) != 0) {
        v9 = *(ptr_u *)&g_149a64010;
        v10 = *(ptr_u *)&g_149a64028;
        v11 = *(ptr_u *)&g_149a64040;
        v12 = *(ptr_u *)&g_149a64058;
        v13 = *(ptr_u *)&g_149a64070;
        v14 = *(ptr_u *)&g_149a64088;
        v15 = 0;
        v16 = -(v8 & 0xffffffff);
        do {
            *(v256_t *)(v11 + v15) = v256(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            *(v256_t *)(v10 + v15) = v256(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            *(v256_t *)(v9 + v15) = v256(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            *(v256_t *)(v14 + v15) = v256(0x80000000800000, 0x80000000800000, 0x80000000800000, 0x80000000800000);
            *(v256_t *)(v13 + v15) = v256(0x80000000800000, 0x80000000800000, 0x80000000800000, 0x80000000800000);
            *(v256_t *)(v12 + v15) = v256(0x80000000800000, 0x80000000800000, 0x80000000800000, 0x80000000800000);
            v15 = v15 + 32;
            v16 = v16 + 1;
        } while (v16 != 0);
    }
    return;
}
