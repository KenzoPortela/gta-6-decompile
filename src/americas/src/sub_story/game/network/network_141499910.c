#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141499910.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140073f60.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1403013f0.h"
#include "americas/src/sub_story/game/network/network_1404e0f50.h"
#include "americas/src/sub_story/game/animation/animation_1407cda80.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/network/network_141287830.h"
#include "americas/src/sub_story/game/physics/physics_141288090.h"
#include "americas/src/sub_story/game/network/network_1417cb3c0.h"
#include "americas/src/sub_story/game/network/network_1441d4170.h"
#include "americas/src/sub_story/game/network/network_1441d5050.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/network/network_144f1fc30.h"
#include "americas/src/sub_story/game/network/network_144f1fc50.h"
#include "americas/src/sub_story/game/network/network_1451c4230.h"
#include "americas/src/sub_story/game/network/network_1451c4240.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d210.h"

void sub_141499910(struct s_141499910_0 *a1, uint64_t a2)
{
    uint8_t v1;
    uint64_t v2;
    struct s_141499910_32 *v3;
    void *v4;
    struct s_141499910_33 *v5;
    uint32_t v6, v8;
    bool v7;
    uint32_t local_38;

    v1 = a1->f0x1e09_8;
    if (__builtin_expect(!!((uint8_t)sub_14551d210(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x1e08_8, v1) != 0), 0)) {
        sub_1441d5050(a1, v1);
    }
    sub_141499c00(a1);
    sub_141499b60((void *)a1 + 6368);
    sub_141499bc0(a1);
    v2 = a1->f0x0_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_14110a4e0(a1, v2);
        a1->f0x0_64 = 0;
    }
    if (__builtin_expect(!!((int32_t)a1->f0x1e04_32 > -1), 0)) {
        sub_141287830(a1);
        sub_1441d4170(a1->f0x1e04_32);
        a1->f0x1e04_32 = 0xffffffff;
    }
    v3 = (struct s_141499910_32 *)a1->f0xa8_64;
    if (v3 != NULL) {
        v3->f0x8_64 = 0;
        a1->f0xa8_64 = 0;
    }
    sub_1451c4240((void *)a1 + 48);
    sub_1451c4230((void *)a1 + 88);
    sub_1451c4230((void *)a1 + 128);
    v4 = (void *)a1 + 7536;
    sub_1451c4230(v4);
    sub_1451c4230((void *)a1 + 7576);
    a1->f0x18dc_8 = 0;
    a1->f0x18d4_64 = 0;
    a1->f0x18de_16 = 0xffff;
    a1->f0x1dc0_64 = 0;
    a1->f0x1dc8_8 = 0;
    *(uint128_u *)((void *)a1 + 7628) = 0;
    sub_144f1fc30((void *)a1 + 7644);
    sub_141288090((void *)a1 + 7656);
    a1->f0x1e00_32 = 0;
    a1->f0x1e08_16 = 0;
    a1->f0x1e30_64 = 0;
    sub_1451c4230(v4);
    a1->f0x1e38_64 = 0xffffffff00000000;
    *(uint128_u *)((void *)a1 + 7744) = 0;
    a1->f0x1e50_32 = 0;
    sub_144f1fc50((void *)a1 + 7772);
    a1->f0x1ed4_8 = 0;
    a1->f0x1f89_8 = a1->f0x1f89_8 & 0xf9;
    a1->f0x1ecc_16 = 0;
    a1->f0x1ec8_32 = 0xdf69f1b2;
    a1->f0x1ed0_32 = 0;
    sub_141499b50(a1);
    sub_141499b90((void *)a1 + 7960);
    a1->f0x1f90_64 = 0;
    v5 = (struct s_141499910_33 *)a1->f0x1ed8_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v5->f0x4_32 = 0xffffffff;
        v6 = atomic_cas32((uint64_t)v5, 1, 2);
        v7 = v6 == 1;
        v8 = v7 ? 1 : (uint64_t)v6;
        if (__builtin_expect(!!(v6 != 1), 0)) {
            local_38 = v8;
            sub_1402675a0(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3);
        }
        a1->f0x1ed8_64 = 0;
    }
    return;
}

void sub_141499b50(void *a1)
{
    *(uint128_u *)(a1 + 7712) = 0;
    return;
}

void sub_141499b60(struct s_141499b60_0 *a1)
{
    a1->f0x0_32 = 0xffffffff;
    a1->f0x84_16 = 0;
    a1->f0x4_8 = 0;
    a1->f0x86_8 = 0;
    a1->f0x286_8 = 0;
    return;
}

void sub_141499b90(struct s_141499b90_0 *a1)
{
    uint64_t rdx;
    uint64_t v1;

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_141499c90(v1, rdx);
        a1->f0x8_64 = 0;
    }
    return;
}

void sub_141499bc0(struct s_141499bc0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x1d68_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_14110a540(a1->f0x1e10_64, v1);
        a1->f0x1d68_64 = 0;
    }
    return;
}

uint64_t sub_141499c00(struct s_141499c00_0 *a1)
{
    void *v1, *v4;
    uint8_t v2, v3;
    uint64_t v5;
    uint8_t local_28[24];

    v1 = (void *)a1->f0xb8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 22)(v1, a1->f0xc0_64);
        v2 = a1->f0x1f89_8;
        if ((v2 & 4) == 0) {
            v3 = v2;
        } else {
            v4 = (void *)a1->f0xb8_64;
            VCALL(v4, 17)(v4, a1->f0xc0_64);
            v3 = a1->f0x1f89_8;
        }
        a1->f0x1f89_8 = v3 & 0xfb;
    }
    sub_1407cdbb0(local_28);
    *(uint128_u *)((void *)a1 + 176) = *(uint128_u *)local_28;
    v5 = *(uint64_u *)&local_28[16];
    a1->f0xc0_64 = v5;
    return v5;
}

void sub_141499c90(struct s_141499c90_0 *a1, uint64_t a2)
{
    if (a1->f0x1c8_32 == 0) {
        sub_1417cb3c0(a1, 4);
        a1->f0x1c8_32 = (uint32_t)sub_144e4ba80();
    }
    return;
}
