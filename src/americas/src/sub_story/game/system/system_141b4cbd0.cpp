#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b4cbd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_1407714b0.h"
#include "americas/src/sub_story/game/physics/physics_1409fc8b0.h"
#include "americas/src/sub_story/game/task/ai_140c4cfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408930.h"
#include "americas/src/sub_story/game/system/system_14193c010.h"
#include "americas/src/sub_story/game/task/ai_1419b36e0.h"
#include "americas/src/sub_story/game/network/network_141a8d3b0.h"
#include "americas/src/sub_story/game/network/network_141a8d3e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145861590.h"

void *sub_141b4cbd0(struct s_141b4cbd0_0 *a1)
{
    struct s_1409fccc0_0 *v1;
    uint64_t v2, v4, v6, v7;
    struct s_141a8d3e0_0 *v3;
    struct class_146526e00 *v5;
    uint8_t local_80[28];
    uint8_t local_60[24];
    uint8_t local_48[40];

    v1 = ((struct s_1409fccc0_0 *)(*(ptr_u *)(*(uint64_u *)&g_149975a58 + 8)));
    *(uint128_t *)local_48 = *(uint128_u *)(((char *)((void *)a1)) + 56);
    v2 = sub_145104650(local_48);
    a1->f0x8_32 = v2;
    v3 = (struct s_141a8d3e0_0 *)sub_1409fccc0(v1, (uint32_t)v2, 0);
    if (v3 == NULL) {
        v3 = (struct s_141a8d3e0_0 *)sub_1409fcb20(v1, (uint32_t)v2);
        if (v3 == NULL) {
            return NULL;
        }
    }
    v4 = sub_141b4cd00(v3, ((struct s_141a8d460_0 *)(a1)));
    if (v4 == 0) {
        return NULL;
    }
    *(uint64_u *)local_80 = 0;
    *(uint32_u *)&local_80[8] = 0;
    *(uint64_u *)&local_80[16] = 0;
    *(uint64_u *)local_48 = v4;
    *(ptr_u *)&local_48[8] = v3;
    *(ptr_u *)&local_48[16] = local_80;
    *(uint8_t *)&local_48[24] = 1;
    *(uint32_u *)&local_80[24] = 0;
    *(uint64_u *)&local_48[32] = 0;
    sub_1407714b0(((struct s_1400854e0_0 *)(local_60)), ((struct s_1406afb50_1 *)(local_48)));
    if (sub_141b4cd30(((struct s_1400854e0_0 *)(local_60))) == 0) {
        sub_141a8d3b0(v3, a1);
        v5 = NULL;
    } else {
        v5 = (struct class_146526e00 *)sub_144f97130(88);
        if (v5 != NULL) {
            ((struct class_146526e00 *)(v5))->ctor(((struct s_1400854e0_0 *)(local_60)));
        }
    }
    if (*(uint16_u *)&local_80[26] != 0) {
        v6 = *(uint64_u *)&local_80[16];
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (*(uint16_u *)&local_80[10] == 0) {
        return (void *)v5;
    }
    v7 = *(uint64_u *)local_80;
    if (v7 == 0) {
        return (void *)v5;
    }
    sub_144d9c130(v7);
    return (void *)v5;
}

uint64_t sub_141b4cd00(struct s_141b4ce20_0 *a1, struct s_141b4d0a0_1 *a2)
{
    sub_1414089e0(((char *)((void *)a1)) + 1762);
    return sub_141b4ce20(a1, a2);
}

uint64_t sub_141b4cd30(struct s_140c4d710_2 *a1)
{
    return sub_141b4cdb0(((struct s_140005030_32 *)(sub_144eae960(((void *)(*(uint64_u *)*(uint64_u *)&g_149975a58))))), a1, 8);
}

struct class_146526e00 *class_146526e00::ctor(struct s_1400854e0_0 *a2)
{
    void *v1;

    ((struct class_1465283f0 *)((struct class_1465283f0 *)this))->ctor_5();
    v1 = ((char *)((void *)this)) + 48;
    this->vt = ((struct class_146526e00_vtbl *)((void *)&g_146526e00));
    this->f0x20_64 = 0xffffffff;
    this->f0x28_8 = 0;
    sub_144ff6bf0(((struct s_1400854e0_0 *)(v1)));
    sub_1400854e0(((struct s_1400854e0_0 *)(v1)), a2);
    return this;
}

uint64_t sub_141b4cdb0(struct s_140c4d640_0 *a1, struct s_140c4d710_2 *a2, uint32_t a3)
{
    uint64_t v1;
    uint16_t local_2a;

    local_2a = 0;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd78)));
    v1 = sub_140c4d640(a1, a2, a3, &local_2a);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd78)));
    if (v1 != 0) {
        sub_140c4d880(a1, local_2a, a2);
    }
    return v1;
}

uint64_t sub_141b4ce20(struct s_141b4ce20_0 *a1, struct s_141b4d0a0_1 *a2)
{
    uint32_t v1, v2, v4, v11, v13, v15, v17, v18;
    void *v3, *v5, *v7, *v9, *v12, *v14, *v16;
    v256_t v6, v8;
    uint64_t v10;
    uint8_t local_c0[154];

    a1->f0x10_8 = a1->f0x10_8 + 1;
    v1 = a1->f0x0_32;
    if (v1 == 0) {
        sub_145861590(a1);
        v2 = a1->f0x0_32;
    } else {
        v2 = v1;
    }
    if (a1->f0x4_32 == v2) {
        v3 = NULL;
    } else {
        sub_141b4d0a0(((struct s_141a8d460_0 *)(local_c0)), a2);
        v4 = a1->f0x4_32;
        v5 = (void *)a1->f0x8_64;
        a1->f0x4_32 = v4 + 1;
        v6 = *(v256_u *)&local_c0[24];
        v7 = ((char *)(v5)) + (uint64_t)v4 * 160;
        *(v256_u *)v7 = *(v256_u *)local_c0;
        *(v256_u *)(((char *)(v7)) + 24) = v6;
        *(uint64_u *)(((char *)(v7)) + 56) = *(uint64_u *)&local_c0[56];
        *(uint32_u *)(((char *)(v7)) + 64) = *(uint32_u *)&local_c0[64];
        v8 = *(v256_u *)&local_c0[68];
        *(v256_u *)(((char *)(v7)) + 88) = *(v256_u *)&local_c0[88];
        *(v256_u *)(((char *)(v7)) + 68) = v8;
        *(uint8_t *)(((char *)(v7)) + 120) = *(uint8_t *)&local_c0[120];
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v9 = ((char *)(v7)) + 121;
        v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        if (*(uint64_u *)v10 == 0) {
            *(uint32_u *)(((char *)(v7)) + 124) = 0;
            *(uint32_u *)v9 = 0;
        }
        v11 = *(uint32_u *)&local_c0[121];
        *(uint32_u *)(((char *)(v7)) + 124) = *(uint32_u *)&local_c0[124];
        *(uint32_u *)v9 = v11;
        *(uint8_t *)(((char *)(v7)) + 128) = *(uint8_t *)&local_c0[128];
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v12 = ((char *)(v7)) + 129;
        if (*(uint64_u *)v10 == 0) {
            *(uint32_u *)(((char *)(v7)) + 132) = 0;
            *(uint32_u *)v12 = 0;
        }
        v13 = *(uint32_u *)&local_c0[129];
        *(uint32_u *)(((char *)(v7)) + 132) = *(uint32_u *)&local_c0[132];
        *(uint32_u *)v12 = v13;
        *(uint8_t *)(((char *)(v7)) + 136) = *(uint8_t *)&local_c0[136];
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v14 = ((char *)(v7)) + 137;
        if (*(uint64_u *)v10 == 0) {
            *(uint32_u *)(((char *)(v7)) + 140) = 0;
            *(uint32_u *)v14 = 0;
        }
        v15 = *(uint32_u *)&local_c0[137];
        *(uint32_u *)(((char *)(v7)) + 140) = *(uint32_u *)&local_c0[140];
        *(uint32_u *)v14 = v15;
        *(uint8_t *)(((char *)(v7)) + 146) = *(uint8_t *)&local_c0[146];
        *(uint16_u *)(((char *)(v7)) + 144) = *(uint16_u *)&local_c0[144];
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v16 = ((char *)(v7)) + 147;
        if (*(uint64_u *)v10 == 0) {
            *(uint32_u *)(((char *)(v7)) + 150) = 0;
            *(uint32_u *)v16 = 0;
        }
        v17 = *(uint32_u *)&local_c0[147];
        *(uint32_u *)(((char *)(v7)) + 150) = *(uint32_u *)&local_c0[150];
        *(uint32_u *)v16 = v17;
        v18 = a1->f0x4_32 - 1;
        v3 = (void *)(a1->f0x8_64 + (uint64_t)v18 * 160);
        *(uint32_u *)(((char *)(v3)) + 12) = v18;
    }
    return (uint64_t)v3;
}

struct s_141b4d0a0_0 *sub_141b4d0a0(struct s_141b4d0a0_0 *a1, struct s_141b4d0a0_1 *a2)
{
    v256_t v1, v2;
    uint64_t v3, v4;
    uint32_t v5, v6, v7, v8;

    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)a1)) + 24) = *(v256_u *)(((char *)((void *)a2)) + 24);
    *(v256_u *)a1 = v1;
    a1->f0x38_64 = a2->f0x38_64;
    a1->f0x40_32 = a2->f0x40_32;
    v2 = *(v256_u *)(((char *)((void *)a2)) + 88);
    *(v256_u *)(((char *)((void *)a1)) + 68) = *(v256_u *)(((char *)((void *)a2)) + 68);
    *(v256_u *)(((char *)((void *)a1)) + 88) = v2;
    a1->f0x78_8 = a2->f0x78_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v4 = *(uint64_u *)v3;
    if (v4 == 0) {
        a1->f0x7c_32 = 0;
        a1->f0x79_32 = 0;
    }
    v5 = a2->f0x79_32;
    a1->f0x7c_32 = a2->f0x7c_32;
    a1->f0x79_32 = v5;
    a1->f0x80_8 = a2->f0x80_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    if (v4 == 0) {
        a1->f0x84_32 = 0;
        a1->f0x81_32 = 0;
    }
    v6 = a2->f0x81_32;
    a1->f0x84_32 = a2->f0x84_32;
    a1->f0x81_32 = v6;
    a1->f0x88_8 = a2->f0x88_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    if (v4 == 0) {
        a1->f0x8c_32 = 0;
        a1->f0x89_32 = 0;
    }
    v7 = a2->f0x89_32;
    a1->f0x8c_32 = a2->f0x8c_32;
    a1->f0x89_32 = v7;
    a1->f0x92_8 = a2->f0x92_8;
    a1->f0x90_16 = a2->f0x90_16;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    if (v4 == 0) {
        a1->f0x96_32 = 0;
        a1->f0x93_32 = 0;
    }
    v8 = a2->f0x93_32;
    a1->f0x96_32 = a2->f0x96_32;
    a1->f0x93_32 = v8;
    return a1;
}
