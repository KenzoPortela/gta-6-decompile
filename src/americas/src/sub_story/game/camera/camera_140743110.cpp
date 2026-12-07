#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140743110.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/camera/camera_14002cac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002d3d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/camera/camera_140137c30.h"
#include "americas/src/sub_story/game/camera/camera_14021e4b0.h"
#include "americas/src/sub_story/game/system/system_14074e060.h"
#include "americas/src/sub_story/game/streaming/streaming_14094d9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b565b0.h"
#include "americas/src/sub_story/game/camera/camera_144784810.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/peds/peds_145177280.h"
#include "americas/src/sub_story/game/peds/peds_145177300.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b020.h"
#include "americas/src/sub_story/game/peds/peds_1453b1e80.h"

void sub_140743110(struct class_1466784a0 *a1, struct s_140743110_1 *a2)
{
    uint32_t v1, v7, v11, v12, v13, v22, v23;
    struct s_140743110_32 *v2;
    struct s_140743520_0 *v3;
    struct s_144ff22e0_0 *v4;
    v256_t v5, v19, v20, v21, v26;
    struct class_146677730 *v6;
    void *v8, *v10, *v15, *v16, *v17, *v25;
    uint64_t v9, v14, v18, v24;
    struct class_146675920 *v27;
    uint16_t v28;
    uint8_t local_f0[8];
    uint8_t local_e8[72];
    uint8_t local_a0[12];
    uint8_t local_90[76];

    sub_140743490(a1->f0xd4_32, ((void *)(a1->f0xd8_64)), ((struct s_14002cac0_1 *)(local_f0)), a2->f0x1c_32);
    v1 = (a2->f0x18_32 == 1) + *(uint32_u *)&local_f0[4];
    v2 = (struct s_140743110_32 *)sub_1407434c0(a1, v1);
    v2->f0xa_16 = v2->f0xa_16 + 1;
    v3 = (struct s_140743520_0 *)sub_140743470(a1, v1);
    sub_145177280(v3, v2, 0);
    *(uint64_u *)local_90 = a2->f0x0_64;
    v4 = (struct s_144ff22e0_0 *)a2->f0x8_64;
    *(ptr_u *)&local_90[8] = v4;
    if (v4 != NULL) {
        sub_144ff22e0(v4);
    }
    v5 = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)&local_90[44] = *(v256_u *)(((char *)((void *)a2)) + 44);
    *(v256_u *)&local_90[16] = v5;
    sub_1407435e0(a1, ((struct s_1407435e0_1 *)(local_e8)), ((struct s_1407435e0_2 *)(local_90)), ((struct s_140118cb0_49 *)(v2)));
    v6 = ((struct class_146677730 *)(*(ptr_u *)local_e8));
    sub_145177300(((struct class_146676680 *)(v3)), 0, ((struct class_146676680 *)(v6)));
    v7 = a1->f0xd4_32;
    if (v1 < v7) {
        v8 = (void *)(a1->f0xd8_64 + (uint64_t)v1 * 72);
        if ((*(uint64_u *)(((char *)(v8)) + 24) | *(uint64_u *)(((char *)(v8)) + 16)) != 0 || *(uint32_u *)(((char *)(v8)) + 40) != 0) {
            sub_14094db40(((struct s_14094db40_0 *)(v8)), ((struct s_140118cb0_49 *)(v6)));
            v9 = a1->f0xd4_32;
        } else {
            v9 = v7;
        }
    } else {
        v9 = v7;
    }
    v10 = (void *)a1->f0xd8_64;
    v11 = a1->f0xd0_32;
    if (__builtin_expect(!!(v1 != (uint32_t)v9), 0)) {
        if ((uint32_t)v9 == v11) {
            v12 = ((uint32_t)v9 > 1 ? (uint32_t)v9 >> 1 : 1) + (uint32_t)v9;
            v10 = (void *)sub_1401379f0(((uint64_t)v12 << 3) + ((uint64_t)v12 << 6));
            v13 = a1->f0xd4_32;
            if (v13 != 0) {
                memcpy(v10, ((void *)(a1->f0xd8_64)), ((uint64_t)v13 << 3) + ((uint64_t)v13 << 6));
            }
            sub_140018ce0(((void *)(a1->f0xd8_64)));
            a1->f0xd8_64 = (uint64_t)v10;
            a1->f0xd0_32 = v12;
            v9 = a1->f0xd4_32;
            v14 = v9;
        } else {
            v14 = (uint32_t)v9;
        }
        v15 = ((char *)(v10)) + (uint64_t)v1 * 72;
        v16 = ((char *)(v10)) + v14 * 72;
        v17 = ((char *)(v10)) + (uint64_t)((uint32_t)v9 - 1) * 72;
        v18 = (uint64_t)v16 - (uint64_t)v15 - 72;
        *(uint64_u *)(((char *)(v16)) + 64) = *(uint64_u *)(((char *)(v17)) + 64);
        v19 = *(v256_u *)v17;
        *(v256_u *)(((char *)(v16)) + 32) = *(v256_u *)(((char *)(v17)) + 32);
        *(v256_u *)v16 = v19;
        memmove(((char *)(v16)) - v18, v15, v18);
        a1->f0xd4_32 = a1->f0xd4_32 + 1;
        v20 = *(v256_u *)local_e8;
        v21 = *(v256_u *)&local_e8[32];
        *(uint64_u *)(((char *)(v15)) + 64) = *(uint64_u *)&local_e8[64];
        *(v256_u *)v15 = v20;
        *(v256_u *)(((char *)(v15)) + 32) = v21;
    } else {
        if (__builtin_expect(!!((uint32_t)v9 == v11), 0)) {
            v22 = ((uint32_t)v9 > 1 ? (uint32_t)v9 >> 1 : 1) + (uint32_t)v9;
            v10 = (void *)sub_1401379f0(((uint64_t)v22 << 3) + ((uint64_t)v22 << 6));
            v23 = a1->f0xd4_32;
            if (v23 != 0) {
                memcpy(v10, ((void *)(a1->f0xd8_64)), ((uint64_t)v23 << 3) + ((uint64_t)v23 << 6));
            }
            sub_140018ce0(((void *)(a1->f0xd8_64)));
            a1->f0xd8_64 = (uint64_t)v10;
            a1->f0xd0_32 = v22;
            v9 = a1->f0xd4_32;
            v24 = v9;
        } else {
            v24 = v1;
        }
        a1->f0xd4_32 = (uint32_t)v9 + 1;
        v25 = ((char *)(v10)) + v24 * 72;
        *(uint64_u *)(((char *)(v25)) + 64) = *(uint64_u *)&local_e8[64];
        v26 = *(v256_u *)local_e8;
        *(v256_u *)(((char *)(v25)) + 32) = *(v256_u *)&local_e8[32];
        *(v256_u *)v25 = v26;
    }
    *(ptr_u *)local_a0 = local_e8;
    *(uint32_u *)&local_a0[8] = 1;
    sub_140743520(v3, ((struct s_140004ce0_1 *)(local_a0)));
    if (a2->f0x28_32 != 0) {
        v27 = (struct class_146675920 *)sub_1401379f0(56);
        ((struct class_146675920 *)(v27))->ctor(((struct class_14633ce90 *)(a1->f0xc0_64)), a2->f0x28_32, a1);
        sub_144ea3190(((struct class_146675d60 *)(v27)), ((struct class_146676680 *)(*(uint64_u *)local_e8)));
    }
    v28 = v2->f0xa_16;
    v2->f0xa_16 = v28 - 1;
    if (v28 == 1) {
        VCALL(v2, 0)(v2, 1);
    }
    return;
}

void *sub_140743470(struct class_1466784a0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0xd4_32 != a2), 0)) {
        a1 = ((struct class_1466784a0 *)(*(ptr_u *)(a1->f0xd8_64 + (uint64_t)a2 * 72 + 8)));
    }
    return (void *)a1;
}

void sub_140743490(uint32_t a1, void *a2, struct s_140743490_2 *a3, uint32_t a4)
{
    if (a4 == 1) {
        a3->f0x0_8 = 1;
        a3->f0x4_32 = 0;
        return;
    }
    if (a4 != 2) {
        sub_1453b1e80(a1, a2, a3, a4); return;
    }
    a3->f0x0_8 = 1;
    a3->f0x4_32 = a1;
    return;
}

void *sub_1407434c0(struct class_1466784a0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_1407434c0_32 *v4;
    uint64_t local_18;

    if (__builtin_expect(!!(a1->f0xd4_32 == a2), 0)) {
        v1 = a1->f0x18_32;
        v2 = (uint32_t)v1 & 0x7fffffff;
        if (v1 < 0) {
            v3 = v2 + *(uint64_u *)&g_149fe64f0;
        } else {
            v3 = v2 + *(uint64_u *)&g_149fe5f78;
        }
    } else {
        v4 = ((struct s_1407434c0_32 *)(*(ptr_u *)(a1->f0xd8_64 + (uint64_t)a2 * 72 + 8)));
        sub_14536b020(v4->f0x74_32, v4->f0x78_64, ((struct s_14001b020_1 *)(&local_18)));
        v3 = *(uint64_u *)local_18;
    }
    return (void *)v3;
}

void sub_140743520(struct s_140743520_0 *a1, struct s_140743520_1 *a2)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v7, v9, v10;
    void *v4, *v6, *v8;

    v1 = a2->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (void *)a1->f0x48_64;
        v5 = a1->f0x44_32;
        if (v5 == 0) {
            v6 = v4;
        } else {
            v7 = (uint64_t)v5 << 3;
            v8 = ((char *)(v4)) + v7;
            v9 = *(uint64_u *)(a1->f0x78_64 + (v2 << 3));
            v6 = v4;
            while (*(uint64_u *)v6 != v9) {
                if (v7 == 8) {
                    v6 = v8;
                    break;
                }
                v6 = ((char *)(v6)) + 8;
                v7 = v7 - 8;
            }
        }
        v10 = v2 << 3;
        *(uint64_u *)(((char *)(v4)) + (((uint64_t)v6 - (uint64_t)v4) & 0x7fffffff8)) = *(uint64_u *)(a2->f0x0_64 + v10);
        if (a1->f0xa4_32 != 0) {
            sub_144ea3120(((void *)(*(uint64_u *)(a1->f0xa8_64 + v10))), ((struct s_140118cb0_49 *)(*(uint64_u *)(a2->f0x0_64 + v10))));
            v3 = a2->f0x8_32;
        }
        *(uint64_u *)(a1->f0x78_64 + v10) = *(uint64_u *)(a2->f0x0_64 + v10);
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

void sub_1407435e0(struct class_1466784a0 *a1, struct s_1407435e0_1 *a2, struct s_1407435e0_2 *a3, struct s_144ea3130_1 *a4)
{
    uint64_t v1;
    struct class_146677730 *v2, *v5;
    uint32_t v3;
    float v4;
    struct s_144ea36f0_0 *v6;
    uint8_t local_58[16];
    uint8_t local_48[16];

    *(v256_u *)(((char *)((void *)a2)) + 12) = v256(0, 0, 0, 0);
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    a2->f0x2c_64 = 0x3f80000000000006;
    a2->f0x40_8 = 0;
    a2->f0x38_32 = a3->f0x24_32;
    v1 = a3->f0x8_64;
    if (v1 == 0) {
        sub_140b56a00(a1, ((struct s_14001b020_1 *)(local_58)));
        v2 = (struct class_146677730 *)sub_144785110(a3->f0x10_32, a1->f0x38_64, ((struct s_140473000_2 *)(a1->f0xc0_64)), a1->f0xc8_64, ((uint64_t)(a4)), ((uint64_t)(local_58)));
    } else {
        v3 = a3->f0x2c_32;
        sub_140b56a00(a1, ((struct s_14001b020_1 *)(local_48)));
        v2 = (struct class_146677730 *)sub_144784f30(a1, ((struct s_1401bc750_32 *)(a1->f0x38_64)), ((struct class_14633ce90 *)(a1->f0xc0_64)), a1->f0xc8_64, v1, ((uint64_t)(a4)), ((uint64_t)(local_48)), v3);
    }
    a2->f0x8_64 = (uint64_t)v2;
    v4 = a3->f0x20_f32;
    if (!(v4 > 0.0f)) {
        a2->f0x0_64 = (uint64_t)v2;
    } else {
        v5 = (struct class_146677730 *)sub_144785720(a1, ((struct s_1404b8350_1 *)(((char *)((void *)a3)) + 52)), a4, ((struct class_146678560 *)(v2)), a3->f0x14_32, v4, a3->f0x48_32);
        a2->f0x0_64 = (uint64_t)v5;
        if (v5 == NULL) {
            a2->f0x0_64 = (uint64_t)v2;
        } else {
            a2->f0x10_64 = (uint64_t)v5;
        }
    }
    v6 = (struct s_144ea36f0_0 *)a3->f0x8_64;
    if (v6 == NULL) {
        return;
    }
    sub_144ea36f0(v6); return;
}
