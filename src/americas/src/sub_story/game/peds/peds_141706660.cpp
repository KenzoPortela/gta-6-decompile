#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141706660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/audio/audio_140881a70.h"
#include "americas/src/sub_story/game/peds/peds_140ba4f70.h"
#include "americas/src/sub_story/game/peds/peds_140ba5010.h"
#include "americas/src/sub_story/game/task/ai_140dc6080.h"
#include "americas/src/sub_story/game/task/ai_1413ccaa0.h"
#include "americas/src/sub_story/game/peds/peds_141c39670.h"
#include "americas/src/sub_story/game/renderer/renderer_142f39b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141706660(struct s_141706670_0 *a1)
{
    sub_141706670(a1); return;
}

void sub_141706670(struct s_141706670_0 *a1)
{
    uint128_t v1;
    uint64_t v2, v7, v8, v11, v12;
    struct s_141706670_34 *v3;
    struct s_1417068c0_1 *v4;
    void *v5, *v9, *v10;
    uint32_t v6;
    uint128_t local_2d8;
    uint8_t local_2c0[104];
    uint128_t local_258;
    uint8_t local_248[104];

    local_258 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_258, &local_2d8);
    v1 = local_2d8;
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_248[32] = v1;
    *(uint64_u *)&local_248[48] = 0;
    *(uint8_t *)&local_248[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)&g_14ab77214;
    *(uint32_u *)&local_248[88] = 109;
    *(uint128_u *)&local_248[72] = 0;
    *(uint128_u *)&local_248[60] = 0;
    *(uint32_u *)&local_248[72] = 128;
    *(uint32_u *)&local_248[92] = 2;
    *(uint64_u *)&local_248[96] = v2;
    v3 = (struct s_141706670_34 *)sub_140ba5010(((struct s_140004850_16 *)(local_248)));
    if (v3 != NULL) {
        v4 = (struct s_1417068c0_1 *)sub_144f93d60(v3->f0x24_32, ((void *)(v3->f0x28_64)), 103);
        if (v4 != NULL) {
            sub_1417068c0(a1, v4, v3->f0x14_32);
            sub_1413ccdf0(((char *)((void *)a1)) + 0xcc60, &local_2d8);
            return;
        }
    }
    ((struct class_1463a4510 *)((struct class_1463a4510 *)local_2c0))->ctor();
    sub_1417068c0(a1, ((struct s_1417068c0_1 *)(local_2c0)), 0);
    *(ptr_u *)local_2c0 = (void *)&g_1463a4510;
    v5 = *(ptr_u *)&local_2c0[96];
    v6 = *(uint32_u *)&local_2c0[92];
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
        v8 = 0;
        do {
            v9 = ((char *)(v5)) + v8;
            *(uint32_u *)(((char *)(v9)) + 12) = 0;
            v10 = ((char *)(v9)) + 16;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)(((char *)(v9)) + 8) = 0;
            *(uint64_u *)v10 = 0;
            v8 = v8 + 24;
        } while (v7 != v8);
        v5 = *(ptr_u *)&local_2c0[96];
    }
    *(uint32_u *)&local_2c0[92] = 0;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    *(uint32_u *)&local_2c0[88] = 0;
    *(uint64_u *)&local_2c0[96] = 0;
    if (__builtin_expect(!!(*(uint16_u *)&local_2c0[42] == 0), 1)) {
        sub_1413ccdf0(((char *)((void *)a1)) + 0xcc60, &local_2d8);
        return;
    }
    v12 = *(uint64_u *)&local_2c0[32];
    if (v12 == 0) {
        sub_1413ccdf0(((char *)((void *)a1)) + 0xcc60, &local_2d8);
        return;
    }
    sub_144d9c130(v12);
    sub_1413ccdf0(((char *)((void *)a1)) + 0xcc60, &local_2d8);
    return;
}

struct class_1463a4510 *class_1463a4510::ctor()
{
    this->vt = ((struct class_1463a4510_vtbl *)((void *)&g_1463a4510));
    this->f0x30_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 12) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 52) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 60) = 0xbf800000bf800000;
    this->f0x44_32 = 0xbf800000;
    this->f0x48_64 = 0xffffffffffffffff;
    this->f0x4d_64 = 0xffffffffffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    this->f0x8_32 = 0x11ca4541;
    return this;
}

void sub_1417068c0(struct s_1417068c0_0 *a1, struct s_1417068c0_1 *a2, uint32_t a3)
{
    uint32_t v1, v26;
    uint16_t v2, v3, v4, v5;
    uint64_t v6, v7, v9, v10, v11, v12, v20;
    void *v8;
    struct class_1462b03e0 *v13;
    uint128_t v14;
    uint32_t v15, v17, v18, v19, v21, v22, v24;
    struct class_1461c02a8 *v16;
    struct class_1461c02a8 *v23;
    struct s_1417068c0_32 *v25;
    struct s_1417068c0_33 *v27;
    uint8_t local_108[24];
    uint8_t local_f0[184];

    v1 = a1->f0xcbf0_32;
    *(uint128_u *)(((char *)((void *)a1)) + 0xcc00) = *(uint128_u *)&a2->f0x8_32;
    a1->f0xcc10_64 = a2->f0x18_64;
    if ((void *)&a1->f0xcc18_64 != &a2->f0x20_64) {
        v3 = a2->f0x28_16;
        v2 = a1->f0xcc20_16;
        if (__builtin_expect(!!(v2 == v3 || a1->f0xcc22_16 == 0), 1)) {
            v4 = v2;
            v5 = v3;
        } else {
            v6 = a1->f0xcc18_64;
            if (v6 == 0) {
                v4 = v2;
                v5 = v3;
            } else {
                sub_144d9c130(v6);
                v4 = a1->f0xcc20_16;
                v5 = a2->f0x28_16;
            }
        }
        if (v4 != v5) {
            a1->f0xcc20_16 = v5;
            a1->f0xcc22_16 = v5;
            if (v5 == 0) {
                a1->f0xcc18_64 = 0;
                goto L_b8;
            }
            v7 = sub_144d9c140(16, (uint32_t)v5 << 4);
            a1->f0xcc18_64 = v7;
            v5 = a1->f0xcc20_16;
        } else {
            v7 = a1->f0xcc18_64;
        }
        if (v5 != 0) {
            v8 = (void *)a2->f0x20_64;
            v9 = (uint32_t)v5 << 4;
            v10 = 0;
            do {
                *(uint128_t *)(v7 + v10) = *(uint128_t *)(((char *)(v8)) + v10);
                v10 = v10 + 16;
            } while (v9 != v10);
        }
    }
L_b8:
    a1->f0xcc28_32 = a2->f0x30_32;
    *(v256_u *)(((char *)((void *)a1)) + 0xcc2c) = *(v256_u *)(((char *)((void *)a2)) + 52);
    a1->f0xcc4c_8 = a2->f0x54_8;
    sub_141706b80(((struct s_140058f30_0 *)(((char *)((void *)a1)) + 0xcc50)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 88)));
    a1->f0xcbf0_32 = a3;
    if (__builtin_expect(!!(v1 == a3), 1)) {
        return;
    }
    v11 = a1->f0x8_64;
    *(uint128_t *)local_108 = 0;
    *(uint32_u *)&local_108[16] = v1;
    *(uint32_u *)&local_108[20] = a3;
    v12 = v11 & 0xfffffffffffffff0;
    sub_1402a6520(((struct s_1400016d0_33 *)(v12)), ((struct s_14007c4d0_32 *)(local_108)), 2);
    v13 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_146209880 *)((struct class_146209880 *)local_f0))->ctor();
    v14 = *(uint128_t *)local_108;
    *(ptr_u *)local_f0 = (void *)&g_14637aff0;
    *(uint64_u *)&local_f0[176] = *(uint64_u *)&local_108[16];
    *(uint128_u *)&local_f0[160] = v14;
    *(uint32_u *)&local_f0[16] = 399;
    v13->vt->vf1(v13, local_f0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_f0))->dtor();
    v15 = a2->f0x48_32;
    if (v15 > -1) {
        v16 = ((struct class_1461c02a8 *)(*(ptr_u *)&g_14a9e88d0));
        v17 = v16->f0x64_32;
        v18 = v16->f0x68_32;
        v19 = v18 >= v15 ? v15 : v18;
        v16->f0x84_32 = v17 >= v15 ? v15 : v17;
        v16->f0x80_32 = v19;
        v20 = (uint32_t)v19;
    } else {
        v20 = __clobbered_r8;
    }
    v21 = a2->f0x4c_32;
    v22 = v21 > -1 ? v21 : v15;
    if (v22 > -1) {
        v23 = ((struct class_1461c02a8 *)(*(ptr_u *)&g_14a9e88d0));
        v24 = v23->f0x64_32;
        v23->f0x88_32 = v24 < v22 ? v24 : v22;
    }
    v25 = (struct s_1417068c0_32 *)sub_140dc6270(*(uint32_u *)(v12 + 156), a2->f0x8_32, (v20 & 0xffffffffffffff00) | 1);
    if (__builtin_expect(!!(v25 == NULL), 1)) {
        sub_141706d10(a1);
        return;
    }
    if (((uint64_t)(sub_1451ad2b0(v25->f0x2a78_32))) != v12) {
        sub_141706d10(a1);
        return;
    }
    v26 = a1->f0xcc04_32;
    if (__builtin_expect(!!(v26 == 0), 0)) {
        v27 = ((struct s_1417068c0_33 *)(*(ptr_u *)&g_149e40a68));
        sub_142f40e90(((struct s_142dc3ba0_32 *)(v25)), ((uint64_t)(sub_141c39670(((void *)(v27->f0x168_64)), v27->f0x170_16, v27->f0xc8_32))), 0);
    } else {
        sub_142f40e20(((struct s_142dc3ba0_32 *)(v25)), v26, 0);
    }
    v25->f0x2b50_32 = a2->f0x8_32;
    sub_141706d10(a1);
    return;
}

struct s_141706b80_0 *sub_141706b80(struct s_141706b80_0 *a1, struct s_141706b80_1 *a2)
{
    uint32_t v1, v8, v16;
    void *v2, *v5, *v6, *v9, *v10, *v13, *v14, *v15, *v17, *v19;
    uint64_t v3, v4, v7, v11, v12, v18;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            *(uint32_u *)(((char *)(v5)) + 12) = 0;
            v6 = ((char *)(v5)) + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 8) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 24;
        } while (v3 != v4);
    }
    a1->f0x4_32 = 0;
    v8 = a2->f0x4_32;
    if (v8 == 0) {
        return a1;
    }
    v9 = (void *)a2->f0x8_64;
    v10 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(a1->f0x0_32 < v8), 0)) {
        if (v10 != NULL) {
            sub_144d9c130(((uint64_t)(v10)));
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        v10 = (void *)sub_144d9c140(8, ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4));
        a1->f0x8_64 = (uint64_t)v10;
        if (__builtin_expect(!!(v10 == NULL), 1)) {
            __trap("bp");
        }
        a1->f0x0_32 = v8;
    }
    v11 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
    v12 = 0;
    do {
        v13 = ((char *)(v10)) + v12;
        if (v13 == NULL) goto continue_b13;
        v14 = ((char *)(v9)) + v12;
        *(uint32_u *)v13 = *(uint32_u *)v14;
        v15 = ((char *)(v13)) + 8;
        *(uint128_u *)v15 = 0;
        v16 = *(uint32_u *)(((char *)(v14)) + 12);
        if (v16 == 0) goto continue_b13;
        v17 = *(ptr_u *)(((char *)(v14)) + 16);
        v18 = ((uint64_t)v16 << 4) + ((uint64_t)v16 << 5);
        v19 = (void *)sub_144d9c140(16, v18);
        *(ptr_u *)(((char *)(v13)) + 16) = v19;
        if (v19 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)v15 = v16;
        memcpy(v19, v17, v18);
        *(uint32_u *)(((char *)(v13)) + 12) = v16;
    continue_b13:
        v12 = v12 + 24;
    } while (v11 != v12);
    a1->f0x4_32 = v8;
    return a1;
}

void sub_141706d10(void *a1)
{
    *(uint8_t *)(((char *)(a1)) + 0x5f10) = 0;
    *(uint8_t *)(((char *)(a1)) + 0x5f18) = 0;
    return;
}
