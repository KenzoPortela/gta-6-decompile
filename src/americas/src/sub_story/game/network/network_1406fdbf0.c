#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/weapons/weapons_1415063e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fcb40.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1406fdbf0(void *a1)
{
    sub_1406fdc30(a1 + 864, a1 + 1264, a1 + 1328, *(uint64_u *)&g_147b97550, 0);
    return;
}

void sub_1406fdc30(struct s_1406fdc30_0 *a1, void *a2, void *a3, struct s_1406fdc30_3 *a4, uint64_t a5)
{
    uint64_t v1, v3, v8, v14;
    struct s_1406fdc30_33 *v2;
    uint32_t v4, v28;
    uint128_t v5;
    struct s_1406fe2d0_2 *v6;
    void *v7, *v12, *v13, *v29;
    struct s_1406fdc30_40 *v9;
    uint16_t v10, v11;
    struct s_1406fdc30_41 *v15;
    struct s_1406fe1a0_2 *v16;
    struct s_1406fdc30_42 *v17;
    struct s_1406fe1a0_2 *v18;
    struct s_1406fdc30_45 *v19;
    struct s_1406fdc30_46 *v20;
    uint8_t v21, v22;
    struct s_1406fdc30_47 *v23;
    struct s_1406fdc30_37 *v24;
    struct s_1406fdc30_48 *v25;
    struct s_1406fdc30_49 *v26;
    float v27;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[6];

    v1 = *(int32_u *)&g_14a210d14;
    local_58 = (uint64_t)a3;
    v2 = (struct s_1406fdc30_33 *)a5;
    v3 = v1 * 0x11e50;
    v4 = *(uint32_u *)(g_149188de4 + v3);
    *(uint64_u *)((void *)a1 + 192) = *(uint64_u *)(g_149188e40 + v3);
    *(uint64_u *)((void *)a1 + 200) = *(uint64_u *)(g_149188e58 + v3);
    a1->f0xd0_32 = 0xc1300000;
    a1->f0xd4_64 = *(uint64_u *)(g_149188e48 + v3);
    a1->f0xdc_32 = 0;
    v5 = *(uint128_u *)(g_149188df0 + v3);
    *(uint128_u *)a1 = v_shuffle32x4(v5, v5, 0, 2, 1, 3);
    *(uint64_u *)((void *)a1 + 16) = *(uint64_u *)(g_149188e04 + v3);
    *(uint64_u *)((void *)a1 + 24) = *(uint64_u *)(g_149188e10 + v3);
    a1->f0x20_32 = *(uint32_u *)(g_149188e18 + v3);
    *(uint128_u *)((void *)a1 + 36) = v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint64_u *)(g_149188de8 + v3), (uint128_t)*(uint32_u *)(g_149188e00 + v3), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(g_149188e0c + v3), 0, 1, 2, 4);
    a1->f0x88_32 = v4;
    a1->f0x8c_32 = 0;
    *(uint64_u *)((void *)a1 + 64) = *(uint64_u *)(g_149188f18 + v3);
    *(uint64_u *)((void *)a1 + 72) = *(uint64_u *)(g_149188f00 + v3);
    a1->f0x50_32 = *(uint32_u *)(g_149188f08 + v3);
    a1->f0x54_32 = *(uint32_u *)(g_149188f10 + v3);
    a1->f0x90_64 = *(uint64_u *)(g_149188d70 + v3);
    a1->f0x98_64 = *(uint64_u *)(g_149188d78 + v3);
    a1->f0xa0_32 = *(uint32_u *)(g_149188d6c + v3);
    a1->f0xa4_32 = *(uint32_u *)(g_149188d8c + v3);
    a1->f0xa8_64 = 0;
    a1->f0xb0_32 = *(uint8_t *)(g_149188da8 + v3);
    v6 = *(ptr_u *)(*(uint64_u *)&g_148767700 + 40);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v7 = (void *)*(uint64_t __seg_gs *)0x58;
    v8 = *(uint64_u *)v7 + 4776;
    sub_1406fe2d0(*(uint64_u *)v8, 0x4453e49c, v6);
    if (v2 == NULL) {
        v2 = *(ptr_u *)&g_148767518;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_1406fe120(*(uint64_u *)v8, 0x16880484, v2->f0x8_64);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_1406fe120(*(uint64_u *)v8, 0xd5b8a0fd, a4->f0x8_64);
    *(uint64_u *)a2 = 0;
    local_50 = (uint64_t)a2;
    v9 = *(ptr_u *)&g_148564288;
    v10 = v9->f0x18_16;
    v11 = v9->f0x40_16;
    v12 = (void *)v9->f0x10_64;
    v13 = (void *)v9->f0x38_64;
    v14 = sub_1406fe140(v12, v10, v13, v11, 0xa35405c6);
    v15 = (struct s_1406fdc30_41 *)sub_1406fe140(v12, v10, v13, v11, 0xe3bc5106);
    if (__builtin_expect(!!(v14 == 0), 0)) {
        v16 = NULL;
    } else {
        v16 = (struct s_1406fe1a0_2 *)sub_1406fe130(*(uint64_u *)v14);
    }
    v17 = (struct s_1406fdc30_42 *)local_50;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_1406fe1a0(*(uint64_u *)v8, 0x723a07e6, v16);
    if (v15 == NULL) {
        v18 = NULL;
    } else {
        v18 = (struct s_1406fe1a0_2 *)sub_1406fe130(v15->f0x0_64);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_1406fe1a0(*(uint64_u *)v8, 0x336e3612, v18);
    v19 = *(ptr_u *)&g_14765a670;
    v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v21 = v20->f0x8_8;
    v22 = v21;
    if (__builtin_expect(!!(v19 == NULL), 0)) {
        v23 = NULL;
    } else {
        if (v21 == 0) {
            sub_1455db994();
        }
        v23 = (struct s_1406fdc30_47 *)v19->f0x8_64;
        if ((uint16_t)(v23->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v24 = *(ptr_u *)v8;
            *(uint16_u *)&local_48[4] = v19->f0x1c_16;
            *(uint32_u *)local_48 = v19->f0x18_32;
            v24->f0x121a4_8 = 1;
            sub_144dbce00(v24, 0, v23, local_48, 259);
            v23 = (struct s_1406fdc30_47 *)v19->f0x8_64;
        }
        v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v22 = v25->f0x8_8;
    }
    if (v22 == 0) {
        sub_1455db994();
    }
    sub_1406fe260(&g_147b974c0, *(uint64_u *)v8, 0xe34dd70e, v23);
    v17->f0x1c_64 = *(uint64_u *)&g_14765a68c;
    v17->f0x24_32 = *(uint8_t *)(g_149188efc + v3);
    v26 = *(ptr_u *)&g_14765a670;
    if (v26 == NULL) {
        v27 = 0.0f;
    } else {
        v28 = (uint32_t)*(uint16_u *)(v26->f0x8_64 + 56) >> ((v26->f0x12_8 >> 1) & 0xf);
        v27 = (float)(int32_t)(v28 + (v28 == 0));
    }
    v17->f0x38_f32 = v27;
    v17->f0x10_32 = *(uint8_t *)(g_149188da9 + v3);
    v29 = (void *)local_58;
    v17->f0x14_64 = v15->f0x1c_64;
    *(v256_u *)v29 = *(v256_u *)((void *)v15 + 48);
    v17->f0x34_32 = *(uint8_t *)(g_149188e6c + v3);
    v17->f0x2c_64 = *(uint64_u *)(g_149188e64 + v3);
    return;
}

void sub_1406fe120(struct s_1406fe1a0_0 *a1, uint32_t a2, struct s_1406fe1a0_2 *a3)
{
    sub_1406fe1a0(a1, a2, a3); return;
}

void *sub_1406fe130(struct s_1406fe130_0 *a1)
{
    if (a1 == NULL) {
        return NULL;
    }
    return (void *)a1->f0x8_64;
}

void *sub_1406fe140(void *a1, uint16_t a2, void *a3, uint16_t a4, uint32_t a5)
{
    int32_t v1;
    void *v2, *v3;

    v1 = (uint32_t)sub_1428fcb40(a1, a2, a5);
    if (__builtin_expect(!!((int32_t)v1 < 0 || v1 >= a2 || (int32_t)v1 >= a4), 0)) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)(a3 + (uint64_t)v1 * 152 + 136);
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            v2 = *(ptr_u *)v3;
        }
    }
    return v2;
}

void sub_1406fe1a0(struct s_1406fe1a0_0 *a1, uint32_t a2, struct s_1406fe1a0_2 *a3)
{
    uint64_t v1, v2, v3, v4;
    uint8_t local_1e[6];

    if (((a3 == NULL) | (a1 == NULL)) != 0) {
        return;
    }
    v1 = sub_1428e2610(&g_147b974c0, a2);
    if ((uint16_t)v1 == 0) {
        return;
    }
    if ((uint16_t)(a3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        a1->f0x121a4_8 = 1;
        *(uint32_u *)local_1e = 0xffffffff;
        *(uint16_u *)&local_1e[4] = 0xffff;
        sub_144dbce00(a1, 0, a3, local_1e, 259);
        v1 = (uint32_t)v1;
    }
    v2 = a3->f0x28_64;
    v3 = (uint32_t)(uint16_t)v1 >> 2;
    v4 = (uint64_t)a1 + (v3 << 3) + 64;
    if (*(uint64_u *)v4 != v2) {
        a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v1 & 3));
        *(uint64_u *)v4 = v2;
        sub_144d9dcb0(a1, (uint16_t)v1, 0);
        *(uint16_u *)((void *)a1 + (v3 << 1) + 0x6200) = 0;
    }
    return;
}

void sub_1406fe260(struct s_1428e2610_0 *a1, struct s_1406fe260_1 *a2, uint32_t a3, struct s_1406fe260_3 *a4)
{
    uint64_t v1, v2, v3, v4;

    if (((a4 == NULL) | (a2 == NULL)) == 0) {
        v1 = sub_1428e2610(a1, a3);
        if ((uint16_t)v1 != 0) {
            v2 = a4->f0x28_64;
            v3 = (uint32_t)(uint16_t)v1 >> 2;
            v4 = (uint64_t)a2 + (v3 << 3) + 64;
            if (*(uint64_u *)v4 != v2) {
                *(uint64_u *)v4 = v2;
                a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v1 & 3));
                sub_144d9dcb0(a2, (uint16_t)v1, 0);
                *(uint16_u *)((void *)a2 + (v3 << 1) + 0x6200) = 0;
            }
        }
    }
    return;
}

void sub_1406fe2d0(struct s_1406fe2d0_0 *a1, uint32_t a2, struct s_1406fe2d0_2 *a3)
{
    uint64_t v1, v3, v4, v5;
    struct s_1406fe2d0_32 *v2;
    uint8_t local_24[6];
    uint8_t local_1e[6];

    if (((a3 == NULL) | (a1 == NULL)) != 0) {
        return;
    }
    v1 = sub_1428e2610(&g_147b974c0, a2);
    if ((uint16_t)v1 == 0) {
        return;
    }
    v2 = (struct s_1406fe2d0_32 *)a3->f0x8_64;
    if ((v2->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v2->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b8;
        a1->f0x121a4_8 = 1;
        *(uint32_u *)local_1e = 0xffffffff;
        *(uint16_u *)&local_1e[4] = 0xffff;
        v3 = (uint64_t)local_1e;
    } else {
        if ((uint16_t)(v2->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b8;
        *(uint16_u *)&local_24[4] = a3->f0x16_16;
        *(uint32_u *)local_24 = a3->f0x12_32;
        a1->f0x121a4_8 = 1;
        v3 = (uint64_t)local_24;
    }
    sub_144dbce00(a1, 0, v2, v3, 259);
    v1 = (uint32_t)v1;
L_b8:
    v4 = (uint32_t)(uint16_t)v1 >> 2;
    v5 = (uint64_t)a1 + (v4 << 3) + 64;
    if (*(uint64_u *)v5 != (uint64_t)a3) {
        *(ptr_u *)v5 = a3;
        a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v1 & 3));
        sub_144d9dcb0(a1, (uint16_t)v1, 0);
        *(uint16_u *)((void *)a1 + (v4 << 1) + 0x6200) = 0;
    }
    return;
}
