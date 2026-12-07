#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142404dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dc960.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/stats/stats_1407e32a0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/peds/peds_140c18a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b380.h"
#include "americas/src/sub_story/game/streaming/streaming_14134b0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414a55d0.h"
#include "americas/src/sub_story/game/scene/scene_14296bb30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450de3c0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_145320c60.h"
#include "americas/src/sub_story/game/peds/peds_1459e10f0.h"

struct s_142404dc0_16 *sub_142404dc0(struct s_142404dc0_0 *a1)
{
    struct s_142404dc0_16 *v1;
    uint32_t v2;
    void *v3;

    v1 = (struct s_142404dc0_16 *)a1->f0x18_64;
    if ((int16_t)v1->f0x10_16 < 1) {
        return ((struct class_1461dd630 *)(VCALL(a1, 5)(a1)));
    }
    v2 = a1->f0x20_32;
    if (__builtin_expect(!!(v2 != v1->f0x50_32), 0)) {
        VCALL(a1, 5)(a1, v2);
        v3 = (void *)a1->f0x0_64;
        a1->f0x20_32 = *(uint32_u *)(a1->f0x18_64 + 80);
    } else {
        if (a1->f0x8_64 != 0) {
            return v1;
        }
        v3 = (void *)a1->f0x0_64;
    }
    return ((struct class_1461dd630 *)(((fn_t)*(uint64_u *)(((char *)(v3)) + 32))(a1)));
}

uint64_t sub_142404e20(struct s_142404e20_0 *a1)
{
    uint64_t v1;

    v1 = sub_1406fecb0(a1);
    a1->f0x20_32 = 0;
    return v1;
}

void sub_142404e40(struct s_142404e40_0 *a1)
{
    struct s_142404e40_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v8, v11, v13;
    struct s_142404e40_33 *v4;
    uint64_t v9, v10, v15;
    void *v12;
    struct s_1414a55d0_0 *v14;
    struct s_145320c60_0 *v16;
    uint8_t local_38[16];
    uint32_t local_28;

    v1 = ((struct s_140001550_33 *)(*(ptr_u *)&g_14758fc18));
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x8_64 != 0 || a1->f0x18_64 == 0), 0)) {
        return;
    }
    if (a1->f0x20_32 == 0) {
        return;
    }
    v2 = v1->f0x4_32;
    sub_144e66270(v2);
    sub_145213fe0((uint8_t)v2, 0xffffffff, ((struct s_140196350_32 *)(local_38)));
    sub_145213ee0(((struct s_140196350_32 *)(local_38)), ((struct s_140196350_32 *)(&local_28)));
    v3 = local_28;
    v4 = (struct s_142404e40_33 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(6))), v3, 13);
    v5 = a1->f0x20_32 - 1;
    if (v5 > 2) {
        return;
    }
    if (v4 == NULL) {
        v6 = 0xffffffff;
    } else {
        v7 = v4->f0xd_32;
        if (v7 == 0) {
            v6 = 0xffffffff;
        } else if ((int32_t)v7 < 1) {
            v6 = 0xffffffff;
        } else {
            v8 = *(uint32_u *)(g_1461df340 + ((uint64_t)v5 << 2));
            v9 = 0;
            v10 = v7 - 1;
            do {
                v11 = (uint32_t)(v9 + v10) >> 1;
                if (v7 > v11) {
                    v12 = ((char *)((void *)v4)) + ((uint64_t)v11 << 3);
                    v13 = *(uint32_u *)(((char *)(v12)) + 17);
                    if (__builtin_expect(!!(v13 >= v8), 1)) {
                        if (v13 <= v8) {
                            v6 = *(uint32_u *)(((char *)(v12)) + 21);
                            goto L_b17;
                        }
                        v10 = v11 - 1;
                        continue;
                    }
                }
                v9 = v11 + 1;
            } while ((int32_t)v9 <= (int32_t)v10);
            v6 = 0xffffffff;
        }
    }
L_b17:
    v14 = (struct s_1414a55d0_0 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(6))), v6, 3);
    if (v14 != NULL) {
        *(uint128_t *)local_38 = 0;
        sub_1414a55d0(v14, ((char *)((void *)a1)) + 8, 0, ((struct s_1400095e0_32 *)(local_38)), 0xffffffff, 1);
        sub_1407b0760(((struct s_1404cd4d0_32 *)(local_38)));
        v15 = *(uint64_u *)&local_38[8];
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    v16 = (struct s_145320c60_0 *)a1->f0x8_64;
    if (v16 != NULL) {
        sub_145320c60(v16, 0xe865cde8, 1.0f);
    }
    return;
}

uint64_t class_1461dd890::vf6()
{
    ((struct class_1461dccc0 *)((struct class_1461dccc0 *)this))->vf3();
    return ((uint64_t)(sub_142404dc0(((struct s_14134b0f0_0 *)(((char *)((void *)this)) + 40)))));
}

int32_t class_1461dd890::vf7()
{
    sub_142405010(this);
    sub_142404e20(((struct s_14134b0f0_0 *)(((char *)((void *)this)) + 40)));
    this->f0x50_32 = 0;
    this->f0x58_32 = 0;
    return 0;
}

uint128_t sub_142405010(void *a1)
{
    return sub_140f7b3d0(a1);
}

void *sub_142405020(struct class_1465fb480 *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)a1)) - 32;
    ((struct class_1465fb480 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 176);
    }
    return v1;
}

uint64_t sub_142405050(void)
{
    return 0xb1826fcc;
}

int8_t sub_142405060(void *a1)
{
    return sub_1459e1270(((struct class_1461dccc0 *)(((char *)(a1)) - 32)));
}

void *sub_142405070(void *a1, uint32_t a2)
{
    ((struct class_1465fb480 *)((struct class_1465fb480 *)((uint64_t)a1 + 32)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 176);
    }
    return a1;
}

uint64_t sub_1424050a0(struct class_1461dccc0 *a1)
{
    ((struct class_1461dccc0 *)(a1))->vf4();
    return ((uint64_t)(sub_1404941d0(a1)));
}

void class_1461dccc0::vf4()
{
    sub_140813660(((struct class_1463da560 *)(this)), 0); return;
}

void sub_1424050d0(struct class_1461dccc0 *a1)
{
    void *v1, *v9, *v18;
    struct s_1424050d0_32 *v2;
    float v3, v4, v5, v6, v15;
    int64_t v7, v8;
    uint32_t v10, v13;
    uint128_t v11, v14, v16, v17, v19;
    uint64_t v12;

    v1 = (void *)a1->f0x108_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct s_1424050d0_32 *)(*(ptr_u *)&g_147599c78));
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x24_f32;
    v4 = v2->f0x28_f32;
    v5 = v2->f0x30_f32;
    v6 = v2->f0x34_f32;
    v7 = v2->f0x20_32;
    v8 = v2->f0x2c_32;
    v9 = ((char *)(v1)) + 48;
    v10 = (uint32_t)sub_142405270(v9, 2);
    if (v10 == 0) {
        v11 = 0;
    } else {
        v11 = (uint128_t)as_u32((v3 - v4) * (float)(int64_t)(uint64_t)v10 / (float)v7 + v4);
    }
    v12 = sub_142405270(v9, 1);
    v13 = (uint32_t)sub_142405270(v9, 0) + (uint32_t)v12;
    if (v13 == 0) {
        v14 = 0x3d8a3d71;
    } else {
        v15 = (v5 - v6) * (float)(int64_t)(uint64_t)v13 / (float)v8;
        v14 = (uint128_t)as_u32(v6 + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v15 < 0.0675f), u128(0x3d8a3d713d8a3d71, 0x3d8a3d713d8a3d71), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v15)), 0, 32))));
    }
    ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(((char *)((void *)a1)) + 344, v11, *(uint32_u *)&g_14aa31a7c,   &v16);
    a1->f0x198_32 = v16;
    ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(((char *)((void *)a1)) + 360, v14, *(uint32_u *)&g_14aa31a7c,   &v17);
    a1->f0x19c_32 = v17;
    v18 = ((char *)((void *)a1)) + 288;
    v19 = (uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(v18)), sub_1450c5fa0(0));
    a1->f0x198_64 = v_fmul32x4((uint128_t)a1->f0x198_64, v_shuffle32x4(v19, v19, 0, 0, 0, 0));
    return;
}

int32_t sub_142405270(void *a1, uint32_t a2)
{
    return *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 776);
}

void *sub_142405280(void *a1, void *a2)
{
    uint128_t xmm0;
    void *v1;
    struct s_142405280_32 *v2;
    uint128_t v3, v4, v5, v6;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (__builtin_expect(!!(v1 != NULL && a1 != NULL), 1)) {
        v2 = ((struct s_1401b6170_1 *)(*(ptr_u *)&g_147599c78));
        if (v2 != NULL) {
            v3 = *(uint128_t *)(((char *)(a1)) + 848);
            v4 = v_shuffle32x4(xmm0, (uint128_t)v2->f0x10_32, -1, -1, 4, -1);
            local_58 = *(uint128_t *)(((char *)(v1)) + 112);
            sub_144dc3790(&local_58, &local_48);
            v5 = v_fadd32x4(v4, local_48);
            *(uint128_t *)a2 = v5;
            v6 = v2->f0x14_32;
            *(uint128_t *)a2 = v_fmuladd32x4(v3, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v5);
        }
    }
    return v1;
}

struct class_1461dd630 *class_1461dd630::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v4, v7;
    void *v2, *v5, *v8;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v6;
    struct s_1450cb0e0_0 *v9;

    this->vt = ((struct class_1461dd630_vtbl *)((void *)&g_1461dd630));
    ((struct class_1465fb480 *)((struct class_1465fb480 *)((uint64_t)this + 1616)))->dtor();
    v1 = 1520;
    do {
        v2 = ((char *)((void *)this)) + v1;
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            sub_1450cb0e0(v3, v2);
        }
        *(uint64_u *)v2 = 0;
        v1 = v1 - 8;
    } while (v1 != 1264);
    v4 = 1256;
    do {
        v5 = ((char *)((void *)this)) + v4;
        v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)v5));
        if (v6 != NULL) {
            sub_1450cb0e0(v6, v5);
        }
        *(uint64_u *)v5 = 0;
        v4 = v4 - 8;
    } while (v4 != 872);
    v7 = 792;
    do {
        v8 = ((char *)((void *)this)) + v7;
        v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)v8));
        if (v9 != NULL) {
            sub_1450cb0e0(v9, v8);
        }
        *(uint64_u *)v8 = 0;
        v7 = v7 - 24;
    } while (v7 != 24);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 240);
    }
    return this;
}

void class_1461dd630::vf7()
{
    uint32_t v1, v3, v4, v7;
    void *v2;
    uint64_t v5;
    struct s_1424053e0_32 *v6;

    sub_142405010(this);
    sub_142404e20(((struct s_14134b0f0_0 *)(((char *)((void *)this)) + 1536)));
    v1 = this->f0x360_32;
    v2 = ((char *)((void *)this)) + 48;
    if (v1 != 0) {
        v3 = 0;
        v4 = v1;
        do {
            v5 = ((uint64_t)(sub_142405510(v2, v3)));
            if (v5 == 0) goto continue_b6;
            v6 = ((struct s_14003d350_38 *)(*(ptr_u *)v5));
            if (v6 != NULL && v6->f0x30_8 == 3) {
                sub_142405530(((struct s_1400016d0_33 *)(v6)));
                v4 = this->f0x360_32;
            }
        continue_b6:
            v7 = v3 + 1;
            v3 = v7;
        } while (v3 < v4);
    }
    this->f0x4f0_32 = 0;
    this->f0x5f8_32 = 0;
    sub_1459e11c0(((struct s_140494100_0 *)(v2)));
    this->f0x7e8_32 = 0;
    this->f0x7e0_32 = 0;
    return;
}

int8_t sub_142405470(void *a1, uint32_t a2, uint32_t a3, float a4)
{
    struct s_142405470_32 *v1;
    uint64_t v2;
    void *v3, *v4;

    if (sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(6))), a3, 4) != 0) {
        v1 = (struct s_142405470_32 *)sub_140494280(a3);
        if (v1 != NULL) {
            v2 = a2;
            v3 = ((char *)(a1)) + v2 * 40;
            v4 = ((char *)(v3)) + 808;
            sub_14025a030(((struct s_14025a030_0 *)(v4)), (uint32_t)*(int16_u *)(((char *)(v3)) + 844));
            *(uint8_t *)(((char *)(a1)) + v2 * 6 + 24) = 0;
            sub_140494230(((struct s_14025a030_0 *)(v4)), (uint32_t)(int16_t)v1->f0x18_16);
            *(float_u *)(((char *)(v3)) + 840) = a4;
            *(uint32_u *)(((char *)(v3)) + 824) = 5;
            return 1;
        }
    }
    return 0;
}

void *sub_142405510(void *a1, uint32_t a2)
{
    return (void *)(a2 < 32 ? (uint64_t)a1 + (uint64_t)a2 * 24 : 0);
}

void sub_142405530(struct s_142405530_0 *a1)
{
    struct s_142405530_32 *v1;
    struct s_142405530_33 *v2;
    uint32_t v3, v5, v6;
    struct s_142405530_34 *v4;
    void *v7;
    struct s_1452cd690_0 *v8;

    v1 = ((struct s_140032520_53 *)(*(ptr_u *)&g_147599c78));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142405530_33 *)sub_1403fe0d0(a1->f0x9c_32);
    if (v2 != NULL && (v2->f0x6c_8 & 2) != 0) {
        sub_1405dc960(a1, 1, v1->f0x44_32, -1.0f);
    }
    v3 = v2->f0x50_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0) {
            if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                v7 = (void *)v4->f0x0_64;
                if (v7 != NULL) {
                    v8 = ((struct s_1400016d0_33 *)(((char *)(v7)) + v5 * v4->f0x8_32));
                    sub_140494640(v8); return;
                }
            }
        }
    }
    v8 = (struct s_1452cd690_0 *)sub_14296bb30(v2->f0x8_64);
    if (__builtin_expect(!!(v8 != NULL), 1)) {
        sub_140494640(v8); return;
    }
    return;
}
