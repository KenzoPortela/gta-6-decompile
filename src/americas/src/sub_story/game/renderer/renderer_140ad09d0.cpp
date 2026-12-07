#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/system/system_140320090.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/renderer/renderer_14032cf30.h"
#include "americas/src/sub_story/game/physics/physics_14032f930.h"
#include "americas/src/sub_story/game/physics/physics_140340810.h"
#include "americas/src/sub_story/game/scene/scene_140345430.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a89e00.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144ec4dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/system/system_14501f480.h"
#include "americas/src/sub_story/game/peds/peds_1451a3230.h"
#include "americas/src/sub_story/game/peds/peds_1451a3260.h"
#include "americas/src/sub_story/game/renderer/renderer_1452a40a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_1456ecd10.h"

void sub_140ad09d0(void *a1, struct s_140ad0dd0_0 *a2, struct s_140ad16b0_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v3, v4, v5, v6, v7;
    struct s_140ad09d0_32 *v8;
    uint8_t local_a8[8];
    uint8_t local_a0[37];
    uint8_t local_78[56];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    *(ptr_u *)&local_78[48] = a1;
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_78[32] = 0;
    v1 = sub_140ad0dd0(a2, ((struct s_140008a30_3 *)(local_78)));
    v2 = (uint32_t)v1;
    v3 = (v2 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v4 = (uint64_t)local_a8 - v3;
    v5 = v4 - 48;
    v6 = v4 - 16;
    *(ptr_u *)v6 = a3;
    sub_140ad0c10(((struct s_140ad1120_0 *)(a2)), ((struct s_1400095e0_35 *)(v4)), (uint32_t)v1, ((struct s_140ad0c10_3 *)(local_78)), __unset(stack_28));
    *(uint64_u *)local_a0 = v4;
    *(uint64_u *)&local_a0[8] = v2;
    *(uint128_u *)&local_a0[16] = 0;
    *(uint64_u *)&local_a0[29] = 0;
    *(uint64_u *)v6 = 0;
    *(uint8_t *)(v4 - 24) = 0;
    *(uint8_t *)(v4 - 40) = 0;
    *(uint8_t *)(v4 - 32) = 39;
    *(uint32_u *)v5 = 264;
    v7 = ((uint64_t)(sub_140ad0ad0((uint32_t)v1 >> 2, 4, 0, ((struct s_14006dc20_1 *)(local_a0)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48))));
    v8 = ((struct s_14032f930_16 *)(*(ptr_u *)&local_78[48]));
    v8->f0x1e0_64 = v7;
    sub_140ad0cf0(((struct s_140ad0cf0_0 *)(v8)), ((struct s_140ad16b0_0 *)(a2)), a3);
    return;
}

void *sub_140ad0ad0(uint32_t a1, uint16_t a2, uint8_t a3, struct s_14006dc20_1 *a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint64_t a9)
{
    struct s_144faf600_0 *v1;
    uint8_t v2, v3;
    uint32_t v4, v7, v8;
    struct s_140ad0ad0_32 *v5;
    struct s_140ad0ad0_33 *v6;
    uint64_t v9;
    uint8_t local_54[12];
    uint64_t local_48;

    v1 = (struct s_144faf600_0 *)a9;
    v2 = a7;
    v3 = a6;
    v4 = a5;
    if (v1 != NULL) {
        sub_144faf600(v1);
    }
    sub_1452a40a0(&local_48, v4);
    v5 = (struct s_140ad0ad0_32 *)local_48;
    sub_140320090(v5, a1, a2, a3, v4, v3, v2, a8);
    if ((uint8_t)sub_144ec54f0(v5, a4) == 0) {
        sub_144d9c130(((uint64_t)(v5)));
        v5 = NULL;
    } else {
        if (((uint8_t)v4 & 8) == 0) {
            return (void *)v5;
        }
        *(uint64_u *)local_54 = 0xffffffff00000000;
        *(uint32_u *)&local_54[8] = 0;
        v6 = (struct s_140ad0ad0_33 *)v5->f0x28_64;
        v6->f0x8_64 = (uint64_t)v5;
        v6->f0x10_8 = 20;
        v6->f0x12_32 = 0xffffffff;
        v6->f0x16_16 = 0xffff;
        v7 = (uint32_t)v5->f0xc_16 & 0xfff;
        v8 = v5->f0x8_32 * v7;
        if (__builtin_expect(!!(v8 == 0), 0)) {
            *(uint32_u *)local_54 = 0xffffffff;
            v9 = 0xffffffff;
        } else {
            v9 = 0;
        }
        if ((uint32_t)(v9 - 1) * v7 > v8) {
            *(uint32_u *)&local_54[4] = v8 / v7 - (uint32_t)v9;
        }
        sub_144ec5bb0(((struct class_1461ecda0 *)(v5->f0x28_64)), v5, ((struct s_140005a50_0 *)(local_54)));
    }
    return (void *)v5;
}

void sub_140ad0c10(struct s_140ad13a0_0 *a1, struct s_140ad0c10_1 *a2, uint32_t a3, struct s_140ad0c10_3 *a4, uint64_t a5)
{
    struct s_140ad14e0_3 *v1;

    v1 = (struct s_140ad14e0_3 *)a5;
    a2->f0x20_64 = a4->f0x20_64;
    *(v256_u *)a2 = *(v256_u *)a4;
    if (a3 >= 41) {
        memset(((char *)((void *)a2)) + 40, 0, a3 - 40);
    }
    sub_140ad14e0(((struct s_140340810_0 *)(a1)), a2, (uint16_t)a4->f0x8_32, v1);
    sub_140ad13a0(a1, a2, (uint16_t)a4->f0xc_32, v1);
    sub_140ad25d0(((struct s_140ad1170_0 *)(a1)), a2, (uint16_t)a4->f0x10_32, v1);
    sub_140ad35f0(((struct s_140ad11c0_0 *)(a1)), a2, (uint16_t)a4->f0x14_32, v1);
    sub_140ad2190(((struct s_1402cbb80_37 *)(a1)), a2, (uint16_t)a4->f0x18_32, v1);
    sub_140ad2b20(((struct s_14032e030_46 *)(a1)), a2, (uint16_t)a4->f0x1c_32, v1);
    sub_140ad1d90(((struct s_140ad12b0_0 *)(a1)), a2, a4->f0x20_32, v1);
    sub_140ad19a0(((struct s_140068730_33 *)(a1)), a2, (uint16_t)a4->f0x24_32, v1); return;
}

void sub_140ad0cf0(struct s_140ad0cf0_0 *a1, struct s_140ad16b0_0 *a2, struct s_140ad16b0_2 *a3)
{
    float v1;
    struct class_1461e0360 *v2;
    uint8_t local_70[37];
    uint8_t local_48[48];

    *(v256_u *)&local_48[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    sub_140ad16b0(a2, ((struct s_140ad16b0_1 *)(local_48)), a3);
    v1 = *(float_u *)&local_48[12];
    *(ptr_u *)local_70 = local_48;
    *(uint128_u *)&local_70[16] = 0;
    *(uint64_u *)&local_70[8] = 48;
    *(uint64_u *)&local_70[29] = 0;
    if (__builtin_expect(!!(v1 > 0.0f), 0)) {
        if (*(float_u *)&local_48[44] > 0.0f) {
            if (a1->f0x1d8_64 == 0) {
                v2 = (struct class_1461e0360 *)sub_144f97130(64);
                ((struct class_1461e0340 *)((struct class_1461e0340 *)v2))->ctor_2();
                v2->f0x38_64 = 0;
                v2->vt = ((struct class_1461e0360_vtbl *)((void *)&g_1461e0360));
                a1->f0x1d8_64 = (uint64_t)v2;
                sub_140b69420(((struct class_1461e0350 *)(v2)), 3, 16, 0, ((uint64_t)(local_70)), 4, 0);
            }
        }
    }
    return;
}

int32_t sub_140ad0dd0(struct s_140ad0dd0_0 *a1, struct s_140ad0dd0_1 *a2)
{
    uint64_t v1, v5, v6, v7, v8, v9, v10, v11, v12;
    struct s_140ad0dd0_32 *v2;
    struct s_140ad0dd0_33 *v3;
    float v4;
    uint32_t local_24;

    local_24 = 40;
    v1 = sub_140ad1000(((struct s_140340810_0 *)(a1)));
    if (__builtin_expect(!!(a1->f0x80_32 != 0 && a1->f0x75_8 == 1), 0)) {
        v2 = (struct s_140ad0dd0_32 *)a1->f0x60_64;
        if (v2 != NULL) {
            v3 = (struct s_140ad0dd0_33 *)v2->f0x40_64;
            if (v3 != NULL) {
                v4 = a1->f0x6c_f32;
                a2->f0x0_f32 = v4 * v3->f0x78_f32;
                a2->f0x4_f32 = v4 * v3->f0x88_f32;
            }
        }
    }
    v5 = sub_140ad10d0(((struct s_140340810_0 *)(a1)));
    sub_140ad0fc0(&local_24, (uint32_t)v5, ((struct s_140014c20_0 *)(a2)));
    v6 = sub_140ad1120(((struct s_140ad1120_0 *)(a1)));
    sub_140ad0f40(&local_24, (uint32_t)v6, ((struct s_140006c10_32 *)(a2)));
    v7 = sub_140ad1170(((struct s_140ad1170_0 *)(a1)));
    sub_140ad0f00(&local_24, (uint32_t)v7, ((struct s_140003340_34 *)(a2)));
    v8 = sub_140ad11c0(((struct s_140ad11c0_0 *)(a1)));
    sub_140ad0f60(&local_24, (uint32_t)v8, ((struct s_140050480_35 *)(a2)));
    v9 = sub_140ad1210(((struct s_1402cbb80_37 *)(a1)));
    sub_140ad0fe0(&local_24, (uint32_t)v9, ((struct s_140003730_35 *)(a2)));
    v10 = sub_140ad1260(((struct s_14032e030_46 *)(a1)));
    sub_140ad0f80(&local_24, (uint32_t)v10, ((struct s_140057c80_38 *)(a2)));
    v11 = sub_140ad12b0(((struct s_140ad12b0_0 *)(a1)));
    sub_140ad0f20(&local_24, (uint32_t)v11, (uint16_t)v1, ((struct s_14003aff0_32 *)(a2)));
    v12 = sub_140ad1300(((struct s_140068730_33 *)(a1)));
    sub_140ad0fa0(&local_24, (uint32_t)v12, ((struct s_140040480_32 *)(a2)));
    return local_24;
}

void sub_140ad0f00(void *a1, uint32_t a2, struct s_140ad0f00_2 *a3)
{
    a3->f0x10_32 = *(uint16_u *)a1 + (uint64_t)(a2 << 28) + 0x5c0000;
    *(uint32_u *)a1 = *(uint32_u *)a1 + a2 * 92;
    return;
}

void sub_140ad0f20(void *a1, uint64_t a2, uint16_t a3, struct s_140ad0f20_3 *a4)
{
    a4->f0x20_32 = (*(uint32_u *)a1 << 16) | a3;
    *(uint32_u *)a1 = *(uint32_u *)a1 + ((uint32_t)(a2 * 3) << 4);
    return;
}

void sub_140ad0f40(void *a1, uint32_t a2, struct s_140ad0f40_2 *a3)
{
    a3->f0xc_32 = *(uint16_u *)a1 + (uint64_t)(a2 << 28) + 0x200000;
    *(uint32_u *)a1 = *(uint32_u *)a1 + (a2 << 5);
    return;
}

void sub_140ad0f60(void *a1, uint32_t a2, struct s_140ad0f60_2 *a3)
{
    a3->f0x14_32 = *(uint16_u *)a1 + (uint64_t)(a2 << 28) + 0x400000;
    *(uint32_u *)a1 = *(uint32_u *)a1 + (a2 << 6);
    return;
}

void sub_140ad0f80(void *a1, uint32_t a2, struct s_140ad0f80_2 *a3)
{
    a3->f0x1c_32 = *(uint16_u *)a1 + (uint64_t)(a2 << 28) + 0xe00000;
    *(uint32_u *)a1 = *(uint32_u *)a1 + a2 * 224;
    return;
}

void sub_140ad0fa0(void *a1, uint32_t a2, struct s_140ad0fa0_2 *a3)
{
    a3->f0x24_32 = *(uint16_u *)a1 + (uint64_t)(a2 << 28) + 0x400000;
    *(uint32_u *)a1 = *(uint32_u *)a1 + (a2 << 6);
    return;
}

void sub_140ad0fc0(void *a1, uint64_t a2, struct s_140ad0fc0_2 *a3)
{
    a3->f0x8_32 = *(uint16_u *)a1 + (uint64_t)((uint32_t)a2 << 28) + 0x300000;
    *(uint32_u *)a1 = *(uint32_u *)a1 + ((uint32_t)(a2 * 3) << 4);
    return;
}

void sub_140ad0fe0(void *a1, uint64_t a2, struct s_140ad0fe0_2 *a3)
{
    a3->f0x18_32 = *(uint16_u *)a1 + (uint64_t)((uint32_t)a2 << 28) + 0x300000;
    *(uint32_u *)a1 = *(uint32_u *)a1 + ((uint32_t)(a2 * 3) << 4);
    return;
}

int32_t sub_140ad1000(struct s_140ad10d0_0 *a1)
{
    bool v1;
    uint64_t v2;
    uint32_t v3, v4, v5, v6, v7, v8, v9;

    v1 = (uint32_t)sub_140ad1350(((struct s_140096f50_193 *)(a1))) != 0;
    v2 = (uint32_t)sub_140ad12b0(((struct s_140ad12b0_0 *)(a1))) == 0 ? (uint32_t)v1 : (uint32_t)((uint64_t)v1 + 128);
    v3 = v2 + ((uint64_t)((uint32_t)sub_140ad10d0(a1) != 0) << 1);
    v4 = ((uint32_t)((uint32_t)sub_140ad1120(((struct s_140ad1120_0 *)(a1))) != 0) << 4) | v3;
    v5 = ((uint32_t)((uint32_t)sub_140ad1170(((struct s_140ad1170_0 *)(a1))) != 0) << 5) | v4;
    v6 = (uint32_t)((uint32_t)sub_140ad1210(((struct s_1402cbb80_37 *)(a1))) != 0) << 3;
    v7 = ((uint32_t)((uint32_t)sub_140ad1260(((struct s_14032e030_46 *)(a1))) != 0) << 6) | v6;
    v8 = ((uint32_t)((uint32_t)sub_140ad11c0(((struct s_140ad11c0_0 *)(a1))) != 0) << 2) | v7;
    v9 = ((uint32_t)((uint32_t)sub_140ad1300(((struct s_140068730_33 *)(a1))) != 0) << 8) | v8 | v5;
    return v9;
}

int32_t sub_140ad10d0(struct s_140ad10d0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    uint32_t v4;
    void *v5;
    uint8_t v6;
    struct s_140ad10d0_32 *v7;

    v1 = a1->f0x210_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = (int64_t)v1 << 7;
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = ((char *)((void *)a1)) + v3;
        if (*(uint8_t *)(((char *)(v5)) + 261) != 1) {
            v6 = 0;
        } else {
            v7 = ((struct s_14000b810_32 *)(*(ptr_u *)(((char *)(v5)) + 240)));
            if (v7 == NULL) {
                v6 = 0;
            } else {
                v6 = v7->f0x40_64 != 0;
            }
        }
        v3 = v3 + 128;
        v4 = v4 + v6;
        if (v2 == v3) break;
    }
    return v4;
}

int32_t sub_140ad1120(struct s_140ad1120_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    uint32_t v4;
    void *v5;
    struct s_140ad1120_32 *v6;
    uint8_t v7;

    v1 = a1->f0x7c0_32;
    if (v1 != 0) {
        v2 = (int64_t)v1 << 7;
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = ((char *)((void *)a1)) + v3;
            if (*(uint8_t *)(((char *)(v5)) + 1717) == 1) {
                v6 = ((struct s_14000b810_32 *)(*(ptr_u *)(((char *)(v5)) + 1696)));
                if (v6 != NULL) {
                    v7 = v6->f0x40_64 != 0;
                    goto continue_b5;
                }
            }
            v7 = 0;
        continue_b5:
            v3 = v3 + 128;
            v4 = v4 + v7;
            if (v2 == v3) {
                return v4;
            }
        }
    }
    return 0;
}

int32_t sub_140ad1170(struct s_140ad1170_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    uint32_t v4;
    void *v5;
    struct s_140ad1170_32 *v6;
    uint8_t v7;

    v1 = a1->f0x9d0_32;
    if (v1 != 0) {
        v2 = (int64_t)v1 << 7;
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = ((char *)((void *)a1)) + v3;
            if (*(uint8_t *)(((char *)(v5)) + 2117) == 1) {
                v6 = ((struct s_14000b810_32 *)(*(ptr_u *)(((char *)(v5)) + 2096)));
                if (v6 != NULL) {
                    v7 = v6->f0x40_64 != 0;
                    goto continue_b5;
                }
            }
            v7 = 0;
        continue_b5:
            v3 = v3 + 128;
            v4 = v4 + v7;
            if (v2 == v3) {
                return v4;
            }
        }
    }
    return 0;
}

int32_t sub_140ad11c0(struct s_140ad11c0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    uint32_t v4;
    void *v5;
    uint8_t v6;
    struct s_140ad11c0_32 *v7;

    v1 = a1->f0x420_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = (int64_t)v1 << 7;
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = ((char *)((void *)a1)) + v3;
        if (*(uint8_t *)(((char *)(v5)) + 661) != 1) {
            v6 = 0;
        } else {
            v7 = ((struct s_14000b810_32 *)(*(ptr_u *)(((char *)(v5)) + 640)));
            if (v7 == NULL) {
                v6 = 0;
            } else {
                v6 = v7->f0x40_64 != 0;
            }
        }
        v3 = v3 + 128;
        v4 = v4 + v6;
        if (v2 == v3) break;
    }
    return v4;
}

int32_t sub_140ad1210(struct s_140ad1210_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    uint32_t v4;
    void *v5;
    uint8_t v6;
    struct s_140ad1210_32 *v7;

    v1 = a1->f0x630_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = (int64_t)v1 << 7;
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = ((char *)((void *)a1)) + v3;
        if (*(uint8_t *)(((char *)(v5)) + 1189) != 1) {
            v6 = 0;
        } else {
            v7 = ((struct s_14000b810_32 *)(*(ptr_u *)(((char *)(v5)) + 1168)));
            if (v7 == NULL) {
                v6 = 0;
            } else {
                v6 = v7->f0x40_64 != 0;
            }
        }
        v3 = v3 + 128;
        v4 = v4 + v6;
        if (v2 == v3) break;
    }
    return v4;
}

int32_t sub_140ad1260(struct s_140ad1260_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    uint32_t v4;
    void *v5;
    struct s_140ad1260_32 *v6;
    uint8_t v7;

    v1 = a1->f0xbe0_32;
    if (v1 != 0) {
        v2 = (int64_t)v1 << 7;
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = ((char *)((void *)a1)) + v3;
            if (*(uint8_t *)(((char *)(v5)) + 2645) == 1) {
                v6 = ((struct s_14000b810_32 *)(*(ptr_u *)(((char *)(v5)) + 2624)));
                if (v6 != NULL) {
                    v7 = v6->f0x40_64 != 0;
                    goto continue_b5;
                }
            }
            v7 = 0;
        continue_b5:
            v3 = v3 + 128;
            v4 = v4 + v7;
            if (v2 == v3) {
                return v4;
            }
        }
    }
    return 0;
}

int32_t sub_140ad12b0(struct s_140ad12b0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    uint32_t v4;
    void *v5;
    uint8_t v6;
    struct s_140ad12b0_32 *v7;

    v1 = a1->f0xc70_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = (int64_t)v1 << 7;
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = ((char *)((void *)a1)) + v3;
        if (*(uint8_t *)(((char *)(v5)) + 3173) != 1) {
            v6 = 0;
        } else {
            v7 = ((struct s_14000b810_32 *)(*(ptr_u *)(((char *)(v5)) + 3152)));
            if (v7 == NULL) {
                v6 = 0;
            } else {
                v6 = v7->f0x40_64 != 0;
            }
        }
        v3 = v3 + 128;
        v4 = v4 + v6;
        if (v2 == v3) break;
    }
    return v4;
}

int32_t sub_140ad1300(struct s_140ad1300_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    uint32_t v4;
    void *v5;
    uint8_t v6;
    struct s_140ad1300_32 *v7;

    v1 = a1->f0xe80_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = (int64_t)v1 << 7;
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = ((char *)((void *)a1)) + v3;
        if (*(uint8_t *)(((char *)(v5)) + 3317) != 1) {
            v6 = 0;
        } else {
            v7 = ((struct s_14000b810_32 *)(*(ptr_u *)(((char *)(v5)) + 3296)));
            if (v7 == NULL) {
                v6 = 0;
            } else {
                v6 = v7->f0x40_64 != 0;
            }
        }
        v3 = v3 + 128;
        v4 = v4 + v6;
        if (v2 == v3) break;
    }
    return v4;
}

int32_t sub_140ad1350(struct s_140ad1350_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    uint32_t v4;
    void *v5;
    uint8_t v6;
    struct s_140ad1350_32 *v7;

    v1 = a1->f0x80_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = (int64_t)v1 << 7;
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = ((char *)((void *)a1)) + v3;
        if (*(uint8_t *)(((char *)(v5)) + 117) != 1) {
            v6 = 0;
        } else {
            v7 = ((struct s_14000b810_32 *)(*(ptr_u *)(((char *)(v5)) + 96)));
            if (v7 == NULL) {
                v6 = 0;
            } else {
                v6 = v7->f0x40_64 != 0;
            }
        }
        v3 = v3 + 128;
        v4 = v4 + v6;
        if (v2 == v3) break;
    }
    return v4;
}

void sub_140ad13a0(struct s_140ad13a0_0 *a1, void *a2, uint16_t a3, struct s_140ad2ad0_1 *a4)
{
    int32_t v1;
    void *v2, *v8;
    struct s_140ad13a0_32 *v3;
    uint32_t v4;
    uint64_t v5;
    struct s_140ad13a0_33 *v6, *v9;
    struct s_140ad13a0_34 *v7, *v14;
    float v10, v11, v13;
    bool v12, v15;

    v1 = a1->f0x7c0_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)(a2)) + a3;
    v3 = ((struct s_140ad13a0_32 *)(((char *)((void *)a1)) + 1600));
    v4 = 0;
    v5 = (int64_t)v1 << 7;
    do {
        if (v3->f0x75_8 != 1) goto continue_b15;
        v6 = (struct s_140ad13a0_33 *)v3->f0x60_64;
        if (v6 == NULL) goto continue_b15;
        v7 = (struct s_140ad13a0_34 *)v6->f0x40_64;
        if (v7 == NULL) goto continue_b15;
        v8 = ((char *)(v2)) + ((uint64_t)v4 << 5);
        *(uint32_u *)v8 = (uint32_t)sub_140ad2ad0(v3, a4);
        *(uint64_u *)(((char *)(v8)) + 4) = v7->f0x80_64;
        *(uint32_u *)(((char *)(v8)) + 12) = v7->f0x88_32;
        v9 = (struct s_140ad13a0_33 *)v3->f0x60_64;
        if (__builtin_expect(!!(v9 == NULL), 0)) {
            *(uint32_u *)(((char *)(v8)) + 16) = 0x3f800000;
            v10 = v3->f0x6c_f32;
        } else {
            v11 = v3->f0x6c_f32;
            v12 = v9->f0x5f_8 != 0;
            if (v12) {
                v13 = v11;
            } else {
                v13 = 1.0f;
            }
            *(float_u *)(((char *)(v8)) + 16) = v13 * v9->f0x50_f32;
            v14 = (struct s_140ad13a0_34 *)v9->f0x40_64;
            v15 = v14 == NULL;
            if (v15) {
                v10 = v11;
            } else {
                v10 = 1.0f;
            }
            if (!v15 && !v12) {
                if (v14->f0xac_8 != 0) {
                    v10 = 1.0f;
                } else {
                    v10 = v11;
                }
            }
        }
        *(float_u *)(((char *)(v8)) + 20) = v10;
        v4 = v4 + 1;
    continue_b15:
        v3 = ((struct s_140ad13a0_32 *)(((char *)((void *)v3)) + 128));
        v5 = v5 - 128;
    } while (v5 != 0);
    return;
}

void sub_140ad14e0(struct s_140ad14e0_0 *a1, void *a2, uint16_t a3, struct s_140ad14e0_3 *a4)
{
    int32_t v1;
    void *v2, *v7;
    struct s_140ad14e0_32 *v3;
    uint64_t v4, v6, v18, v22, v23;
    struct s_140ad14e0_33 *v5, *v8;
    float v9, v11;
    bool v10;
    struct s_140ad14e0_38 *v12;
    struct s_140ad14e0_41 *v13;
    struct s_140ad14e0_42 *v14;
    uint128_t v15;
    struct s_140ad14e0_39 *v16;
    struct s_140ad14e0_40 *v17;
    struct s_140ad14e0_34 *v19;
    struct s_140ad14e0_35 *v20;
    struct s_140ad14e0_36 *v21;
    uint64_t local_60;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x210_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    local_54 = 0;
    v2 = ((char *)(a2)) + a3;
    v3 = ((struct s_140ad13a0_32 *)(((char *)((void *)a1)) + 144));
    v4 = (int64_t)v1 << 7;
    for (;;) {
        if (__builtin_expect(!!(v3->f0x75_8 == 1), 0)) {
            v5 = (struct s_140ad14e0_33 *)v3->f0x60_64;
            if (v5 != NULL) {
                v6 = v5->f0x40_64;
                local_50 = v6;
                if (v6 != 0) {
                    v7 = ((char *)(v2)) + (uint64_t)local_54 * 48;
                    local_60 = (uint64_t)v7;
                    *(uint32_u *)v7 = (uint32_t)sub_140ad2ad0(v3, a4);
                    *(uint32_u *)(((char *)(v7)) + 4) = (uint32_t)sub_144f4c680(((struct s_140ad13a0_33 *)(local_50 + 16)), a4->f0x4_32, ((void *)(a4->f0x8_64)));
                    v8 = (struct s_140ad14e0_33 *)v3->f0x60_64;
                    if (__builtin_expect(!!(v8 != NULL), 0)) {
                        v9 = v3->f0x6c_f32;
                        v10 = v8->f0x5f_8 != 0;
                        if (v10) {
                            v11 = v9;
                        } else {
                            v11 = 1.0f;
                        }
                        *(float_u *)(local_60 + 8) = v11 * v8->f0x50_f32;
                        v12 = (struct s_140ad14e0_38 *)v8->f0x40_64;
                        if (v12 == NULL) {
                            v13 = (struct s_140ad14e0_41 *)local_60;
                            v14 = (struct s_140ad14e0_42 *)local_50;
                            v13->f0xc_f32 = v9;
                            v13->f0x1c_32 = v14->f0x7c_32;
                            v15 = *(uint128_t *)(((char *)((void *)v8)) + 32);
                        } else {
                            if (v10 || v12->f0xac_8 != 0) {
                                v9 = 1.0f;
                            }
                            v16 = (struct s_140ad14e0_39 *)local_60;
                            v17 = (struct s_140ad14e0_40 *)local_50;
                            v16->f0xc_f32 = v9;
                            v16->f0x1c_32 = v17->f0x7c_32;
                            v15 = v_fadd32x4(*(uint128_t *)(((char *)((void *)v12)) + 64), *(uint128_u *)(((char *)((void *)v8)) + 32));
                        }
                        v18 = v_fadd32x4(v15, *(uint128_u *)(((char *)((void *)v3)) + 64));
                    } else {
                        v19 = (struct s_140ad14e0_34 *)local_60;
                        v20 = (struct s_140ad14e0_35 *)local_50;
                        v19->f0x8_32 = 0x3f800000;
                        v19->f0xc_32 = v3->f0x6c_32;
                        v19->f0x1c_32 = v20->f0x7c_32;
                        v18 = *(uint128_t *)(((char *)((void *)v3)) + 64);
                    }
                    v21 = (struct s_140ad14e0_36 *)local_60;
                    v21->f0x20_64 = v18;
                    sub_1456ecd10(v3, &local_48);
                    v22 = local_48;
                    local_54 = local_54 + 1;
                    v21->f0x28_64 = v22;
                }
            }
        }
        v3 = ((struct s_140ad13a0_32 *)(((char *)((void *)v3)) + 128));
        v23 = v4 - 128;
        if (v4 == 128) break;
        v4 = v23;
    }
    return;
}

void sub_140ad16b0(struct s_140ad16b0_0 *a1, struct s_140ad16b0_1 *a2, struct s_140ad16b0_2 *a3)
{
    int32_t v1;
    struct s_140ad16b0_32 *v2;
    uint64_t v3, v24;
    struct s_140ad16b0_33 *v4, *v8, *v18;
    struct s_140ad16b0_34 *v5, *v10, *v20;
    uint32_t v6;
    float v7, v9, v11, v19, v21, v22, v23;
    uint128_t v12, v13, v14, v15, v16, v17;
    uint64_t local_e8;

    *(v256_u *)&a2->f0x10_64 = v256(0, 0, 0, 0);
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    v1 = a1->f0xf10_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = ((struct s_140ad13a0_32 *)(((char *)((void *)a1)) + 3728));
    v3 = (int64_t)v1 << 7;
    for (;;) {
        if (v2->f0x75_8 == 1) {
            v4 = (struct s_140ad16b0_33 *)v2->f0x60_64;
            if (v4 != NULL) {
                v5 = (struct s_140ad16b0_34 *)v4->f0x40_64;
                if (v5 != NULL) {
                    if (v4->f0x5f_8 != 0 || v5->f0xac_8 != 0) {
                        v6 = 0x3f800000;
                    } else {
                        v6 = v2->f0x6c_32;
                    }
                    a2->f0xc_32 = v6;
                    a2->f0x20_64 = v_fadd32x4(v_fadd32x4(*(uint128_t *)(((char *)((void *)v4)) + 32), *(uint128_u *)(((char *)((void *)v2)) + 64)), *(uint128_u *)(((char *)((void *)v5)) + 64));
                    sub_1456ecd10(v2, &local_e8);
                    a2->f0x10_64 = local_e8;
                    v7 = v2->f0x50_f32;
                    v8 = (struct s_140ad16b0_33 *)v2->f0x60_64;
                    if (v8 != NULL) {
                        v9 = v8->f0x30_f32;
                        v10 = (struct s_140ad16b0_34 *)v8->f0x40_64;
                        if (v10 != NULL) {
                            v9 = v9 + v10->f0x50_f32;
                        }
                        v7 = v9 + v7;
                    }
                    v11 = v7 * 0.017453292f;
                    v12 = (uint128_t)as_u32(v11 + 1.5707964f);
                    v13 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), v_shuffle32x4(v12, v12, 0, 0, 0, 0), 0, 4, 1, 5);
                    v14 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v13));
                    v15 = v_fmuladd32x4(v14, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v13);
                    v16 = v_fmul32x4(v15, v15);
                    v17 = v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    a2->f0x18_64 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v14) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v17, v15), v_fmuladd32x4(v_fneg32x4(v15), v17, u128(0x8000000080000000, 0x8000000080000000)));
                    v18 = (struct s_140ad16b0_33 *)v2->f0x60_64;
                    if (v18 == NULL) {
                        a2->f0x28_32 = 0x3f800000;
                        v19 = 1.0f;
                    } else {
                        v20 = (struct s_140ad16b0_34 *)v18->f0x40_64;
                        if (v20 == NULL) {
                            v21 = 1.0f;
                        } else {
                            if (v20->f0xac_8 != 0) {
                                v22 = v2->f0x6c_f32;
                            } else {
                                v22 = 1.0f;
                            }
                            v21 = v22 * v20->f0x78_f32;
                        }
                        a2->f0x28_f32 = v21;
                        if (v18->f0x5f_8 != 0) {
                            v23 = v2->f0x6c_f32;
                        } else {
                            v23 = 1.0f;
                        }
                        v19 = v23 * v18->f0x50_f32;
                    }
                    a2->f0x2c_f32 = v19;
                    a2->f0x8_32 = (uint32_t)sub_144f4c680(((struct s_140ad13a0_33 *)(v5)), a3->f0x4_32, ((void *)(a3->f0x8_64)));
                    a2->f0x0_32 = (uint32_t)sub_140ad2ad0(v2, a3);
                }
            }
        }
        v2 = ((struct s_140ad13a0_32 *)(((char *)((void *)v2)) + 128));
        v24 = v3 - 128;
        if (v3 == 128) break;
        v3 = v24;
    }
    return;
}

void sub_140ad19a0(struct s_140ad19a0_0 *a1, void *a2, uint16_t a3, struct s_140ad19a0_3 *a4)
{
    int32_t v1;
    void *v2, *v8;
    struct s_140ad19a0_32 *v3;
    uint32_t v4;
    uint64_t v5, v12, v35;
    struct s_140ad19a0_33 *v6, *v11, *v19, *v29;
    struct s_140ad19a0_34 *v7, *v14, *v21, *v31;
    float v9, v18, v20, v22, v30, v32, v33, v34;
    uint128_t v10, v13, v15, v16, v17, v23, v24, v25, v26, v27, v28;

    v1 = a1->f0xe80_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = ((char *)(a2)) + a3;
    v3 = ((struct s_140ad13a0_32 *)(((char *)((void *)a1)) + 3200));
    v4 = 0;
    v5 = (int64_t)v1 << 7;
    for (;;) {
        if (v3->f0x75_8 == 1) {
            v6 = (struct s_140ad19a0_33 *)v3->f0x60_64;
            if (v6 != NULL) {
                v7 = (struct s_140ad19a0_34 *)v6->f0x40_64;
                if (v7 != NULL) {
                    v8 = ((char *)(v2)) + ((uint64_t)v4 << 6);
                    *(uint32_u *)(((char *)(v8)) + 56) = v7->f0xaa_8 + ((uint64_t)v7->f0xab_8 << 1) + ((uint64_t)v3->f0x77_8 << 2);
                    if (v6->f0x5f_8 != 0 || v7->f0xac_8 != 0) {
                        v9 = 1.0f;
                    } else {
                        v9 = v3->f0x6c_f32;
                    }
                    *(uint32_u *)(((char *)(v8)) + 16) = (f32_to_i32_trunc(f32_fma(v9, 255.0f, 0.5f)) << 24) | (v7->f0x8c_32 & 0xffffff);
                    *(uint64_u *)(((char *)(v8)) + 48) = v_fadd32x4(v_fadd32x4(*(uint128_t *)(((char *)((void *)v6)) + 32), *(uint128_u *)(((char *)((void *)v3)) + 64)), *(uint128_u *)(((char *)((void *)v7)) + 64));
                    v10 = *(uint128_t *)(((char *)((void *)v3)) + 48);
                    v11 = (struct s_140ad19a0_33 *)v3->f0x60_64;
                    if (v11 == NULL) {
                        v12 = v10;
                    } else {
                        v13 = *(uint128_t *)(((char *)((void *)v11)) + 16);
                        v14 = (struct s_140ad19a0_34 *)v11->f0x40_64;
                        if (v14 != NULL) {
                            v15 = v_select32x4(v_shl32x4(v_zext8to32x4(v11->f0x34_32), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v16 = v_select32x4(v_shl32x4(v_zext8to32x4(v14->f0x54_32), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v13 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v13, *(uint128_u *)(((char *)((void *)v14)) + 48)), v_shuffle32x4(v15, v15, 0, 1, 4, 4)), v_shuffle32x4(v16, v16, 0, 1, 4, 4));
                        }
                        v17 = v_select32x4(v_shl32x4(v_zext8to32x4(v3->f0x54_32), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v12 = v_fmul32x4(v13, v_fmul32x4(v10, v_shuffle32x4(v17, v17, 0, 1, 4, 4)));
                    }
                    *(uint64_u *)(((char *)(v8)) + 32) = v12;
                    v18 = v3->f0x50_f32;
                    v19 = (struct s_140ad19a0_33 *)v3->f0x60_64;
                    if (v19 != NULL) {
                        v20 = v19->f0x30_f32;
                        v21 = (struct s_140ad19a0_34 *)v19->f0x40_64;
                        if (v21 != NULL) {
                            v20 = v20 + v21->f0x50_f32;
                        }
                        v18 = v20 + v18;
                    }
                    v22 = v18 * 0.017453292f;
                    v23 = (uint128_t)as_u32(v22 + 1.5707964f);
                    v24 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0), v_shuffle32x4(v23, v23, 0, 0, 0, 0), 0, 4, 1, 5);
                    v25 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v24));
                    v26 = v_fmuladd32x4(v25, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v24);
                    v27 = v_fmul32x4(v26, v26);
                    v28 = v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    *(uint64_u *)(((char *)(v8)) + 40) = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v25) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v28, v26), v_fmuladd32x4(v_fneg32x4(v26), v28, u128(0x8000000080000000, 0x8000000080000000)));
                    v29 = (struct s_140ad19a0_33 *)v3->f0x60_64;
                    if (v29 == NULL) {
                        *(uint32_u *)(((char *)(v8)) + 20) = 0x3f800000;
                        v30 = 1.0f;
                    } else {
                        v31 = (struct s_140ad19a0_34 *)v29->f0x40_64;
                        if (v31 == NULL) {
                            v32 = 1.0f;
                        } else {
                            if (__builtin_expect(!!(v31->f0xac_8 != 0), 0)) {
                                v33 = v3->f0x6c_f32;
                            } else {
                                v33 = 1.0f;
                            }
                            v32 = v33 * v31->f0x78_f32;
                        }
                        *(float_u *)(((char *)(v8)) + 20) = v32;
                        if (v29->f0x5f_8 != 0) {
                            v34 = v3->f0x6c_f32;
                        } else {
                            v34 = 1.0f;
                        }
                        v30 = v34 * v29->f0x50_f32;
                    }
                    *(float_u *)(((char *)(v8)) + 24) = v30;
                    *(uint32_u *)v8 = (uint32_t)sub_140ad2ad0(v3, a4);
                    *(uint32_u *)(((char *)(v8)) + 4) = (uint32_t)sub_144f4c680(((struct s_140ad13a0_33 *)(v7)), a4->f0x4_32, ((void *)(a4->f0x8_64)));
                    *(uint32_u *)(((char *)(v8)) + 8) = (uint32_t)sub_144f4c680(((struct s_140ad13a0_33 *)(((char *)((void *)v7)) + 16)), a4->f0x4_32, ((void *)(a4->f0x8_64)));
                    *(uint32_u *)(((char *)(v8)) + 28) = v7->f0x7c_32;
                    *(uint32_u *)(((char *)(v8)) + 12) = (uint32_t)sub_144f4c680(((struct s_140ad13a0_33 *)(((char *)((void *)v7)) + 32)), a4->f0x4_32, ((void *)(a4->f0x8_64)));
                    v4 = v4 + 1;
                }
            }
        }
        v3 = ((struct s_140ad13a0_32 *)(((char *)((void *)v3)) + 128));
        v35 = v5 - 128;
        if (v5 == 128) break;
        v5 = v35;
    }
    return;
}

void sub_140ad1d90(struct s_140ad1d90_0 *a1, void *a2, uint32_t a3, struct s_140ad1d90_3 *a4)
{
    int32_t v1;
    uint64_t v2, v4, v11, v34;
    struct s_140ad1d90_32 *v3;
    struct s_140ad1d90_33 *v5, *v10, *v18, *v28;
    struct s_140ad1d90_34 *v6, *v13, *v20, *v30;
    uint32_t v7;
    void *v8;
    uint128_t v9, v12, v14, v15, v16, v22, v23, v24, v25, v26, v27;
    float v17, v19, v21, v29, v31, v32, v33;

    v1 = a1->f0xc70_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = a3 >> 16;
    v3 = ((struct s_140ad13a0_32 *)(((char *)((void *)a1)) + 3056));
    v4 = (int64_t)v1 << 7;
    for (;;) {
        if (v3->f0x75_8 == 1) {
            v5 = (struct s_140ad1d90_33 *)v3->f0x60_64;
            if (v5 != NULL) {
                v6 = (struct s_140ad1d90_34 *)v5->f0x40_64;
                if (v6 != NULL) {
                    if (v5->f0x5f_8 != 0 || v6->f0xac_8 != 0) {
                        v7 = 0x3f800000;
                    } else {
                        v7 = v3->f0x6c_32;
                    }
                    v8 = ((char *)(a2)) + v2;
                    *(uint32_u *)(((char *)(v8)) + 12) = v7;
                    *(uint64_u *)(((char *)(v8)) + 32) = v_fadd32x4(v_fadd32x4(*(uint128_t *)(((char *)((void *)v5)) + 32), *(uint128_u *)(((char *)((void *)v3)) + 64)), *(uint128_u *)(((char *)((void *)v6)) + 64));
                    v9 = *(uint128_t *)(((char *)((void *)v3)) + 48);
                    v10 = (struct s_140ad1d90_33 *)v3->f0x60_64;
                    if (v10 == NULL) {
                        v11 = v9;
                    } else {
                        v12 = *(uint128_t *)(((char *)((void *)v10)) + 16);
                        v13 = (struct s_140ad1d90_34 *)v10->f0x40_64;
                        if (v13 != NULL) {
                            v14 = v_select32x4(v_shl32x4(v_zext8to32x4(v13->f0x54_32), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v15 = v_select32x4(v_shl32x4(v_zext8to32x4(v10->f0x34_32), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v12 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v12, *(uint128_u *)(((char *)((void *)v13)) + 48)), v_shuffle32x4(v15, v15, 0, 1, 4, 4)), v_shuffle32x4(v14, v14, 0, 1, 4, 4));
                        }
                        v16 = v_select32x4(v_shl32x4(v_zext8to32x4(v3->f0x54_32), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v11 = v_fmul32x4(v12, v_fmul32x4(v9, v_shuffle32x4(v16, v16, 0, 1, 4, 4)));
                    }
                    *(uint64_u *)(((char *)(v8)) + 16) = v11;
                    v17 = v3->f0x50_f32;
                    v18 = (struct s_140ad1d90_33 *)v3->f0x60_64;
                    if (v18 != NULL) {
                        v19 = v18->f0x30_f32;
                        v20 = (struct s_140ad1d90_34 *)v18->f0x40_64;
                        if (v20 != NULL) {
                            v19 = v19 + v20->f0x50_f32;
                        }
                        v17 = v19 + v17;
                    }
                    v21 = v17 * 0.017453292f;
                    v22 = (uint128_t)as_u32(v21 + 1.5707964f);
                    v23 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0), v_shuffle32x4(v22, v22, 0, 0, 0, 0), 0, 4, 1, 5);
                    v24 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v23));
                    v25 = v_fmuladd32x4(v24, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v23);
                    v26 = v_fmul32x4(v25, v25);
                    v27 = v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    *(uint64_u *)(((char *)(v8)) + 24) = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v24) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v27, v25), v_fmuladd32x4(v_fneg32x4(v25), v27, u128(0x8000000080000000, 0x8000000080000000)));
                    v28 = (struct s_140ad1d90_33 *)v3->f0x60_64;
                    if (v28 == NULL) {
                        *(uint32_u *)(((char *)(v8)) + 40) = 0x3f800000;
                        v29 = 1.0f;
                    } else {
                        v30 = (struct s_140ad1d90_34 *)v28->f0x40_64;
                        if (v30 == NULL) {
                            v31 = 1.0f;
                        } else {
                            if (v30->f0xac_8 != 0) {
                                v32 = v3->f0x6c_f32;
                            } else {
                                v32 = 1.0f;
                            }
                            v31 = v32 * v30->f0x78_f32;
                        }
                        *(float_u *)(((char *)(v8)) + 40) = v31;
                        if (v28->f0x5f_8 != 0) {
                            v33 = v3->f0x6c_f32;
                        } else {
                            v33 = 1.0f;
                        }
                        v29 = v33 * v28->f0x50_f32;
                    }
                    *(float_u *)(((char *)(v8)) + 44) = v29;
                    *(uint32_u *)v8 = (uint32_t)sub_140ad2ad0(v3, a4);
                    *(uint32_u *)(((char *)(v8)) + 4) = (uint32_t)sub_144f4c680(((struct s_140ad13a0_33 *)(v6)), a4->f0x4_32, ((void *)(a4->f0x8_64)));
                    *(uint32_u *)(((char *)(v8)) + 8) = (uint32_t)sub_144f4c680(((struct s_140ad13a0_33 *)(((char *)((void *)v6)) + 32)), a4->f0x4_32, ((void *)(a4->f0x8_64)));
                }
            }
        }
        v3 = ((struct s_140ad13a0_32 *)(((char *)((void *)v3)) + 128));
        v34 = v4 - 128;
        if (v4 == 128) break;
        v4 = v34;
    }
    return;
}

void sub_140ad2190(struct s_140ad2190_0 *a1, void *a2, uint16_t a3, struct s_140ad2190_3 *a4)
{
    uint32_t v1, v14, v18, v19, v20, v21;
    void *v2, *v10;
    struct s_140ad2190_32 *v3;
    uint32_t v4, v13;
    uint64_t v5, v8, v9, v23, v28, v50;
    struct s_140ad2190_33 *v6, *v11, *v27, *v35, *v45;
    struct s_140ad2190_34 *v7, *v15, *v17, *v25, *v30, *v37, *v48;
    bool v12;
    float v16, v34, v36, v38, v46, v47, v49;
    uint128_t v22, v24, v26, v29, v31, v32, v33, v39, v40, v41, v42, v43, v44;

    v1 = a1->f0x630_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = ((char *)(a2)) + a3;
    v3 = ((struct s_140ad13a0_32 *)(((char *)((void *)a1)) + 1072));
    v4 = 0;
    v5 = (int64_t)v1 << 7;
    for (;;) {
        if (__builtin_expect(!!(v3->f0x75_8 == 1), 1)) {
            v6 = (struct s_140ad2190_33 *)v3->f0x60_64;
            if (__builtin_expect(!!(v6 != NULL), 1)) {
                v7 = (struct s_140ad2190_34 *)v6->f0x40_64;
                if (v7 != NULL) {
                    v8 = (uint64_t)v4 * 48;
                    v9 = sub_140ad2ad0(v3, a4);
                    v10 = ((char *)(v2)) + v8;
                    *(uint32_u *)(((char *)(v10)) + 4) = v9;
                    *(uint32_u *)(((char *)(v10)) + 40) = (uint32_t)sub_144f4c680(((struct s_140ad13a0_33 *)(v7)), a4->f0x4_32, ((void *)(a4->f0x8_64)));
                    v11 = (struct s_140ad2190_33 *)v3->f0x60_64;
                    v12 = v11 == NULL;
                    if (v12) {
                        v13 = 0xffffffff;
                        v14 = 255;
                    } else {
                        v15 = (struct s_140ad2190_34 *)v11->f0x40_64;
                        if (v15 == NULL) {
                            v13 = 0xffffffff;
                            v14 = 255;
                        } else {
                            v13 = v15->f0x8c_32;
                            v14 = 255;
                        }
                    }
                    if (v3->f0x76_8 == 1) {
                        v13 = v3->f0x70_32;
                    }
                    *(uint32_u *)v10 = (f32_to_i32_trunc(f32_fma(v7->f0x94_f32, 255.0f, 0.5f)) << 24) | (v13 & 0xffffff);
                    if (v12) {
                        v16 = v3->f0x6c_f32;
                    } else {
                        v17 = (struct s_140ad2190_34 *)v11->f0x40_64;
                        if (v17 == NULL) {
                            v16 = v3->f0x6c_f32;
                        } else if (v11->f0x5f_8 != 0 || v17->f0xac_8 != 0) {
                            v16 = 1.0f;
                        } else {
                            v16 = v3->f0x6c_f32;
                        }
                    }
                    v18 = f32_to_i32_trunc(f32_fma(255.0f, v16, 0.5f));
                    v19 = v18 >= v14 ? v14 : v18;
                    v20 = f32_to_i32_trunc(f32_fma(v7->f0x90_f32, 255.0f, 0.5f));
                    v21 = v20 >= v14 ? v14 : v20;
                    *(uint32_u *)(((char *)(v10)) + 12) = ((~(v19 >> 31) & v19) << 8) | (~(v21 >> 31) & v21);
                    v22 = *(uint128_t *)(((char *)((void *)v3)) + 64);
                    if (v12) {
                        v23 = v22;
                    } else {
                        v24 = *(uint128_t *)(((char *)((void *)v11)) + 32);
                        v25 = (struct s_140ad2190_34 *)v11->f0x40_64;
                        if (v25 != NULL) {
                            v24 = v_fadd32x4(v24, *(uint128_u *)(((char *)((void *)v25)) + 64));
                        }
                        v23 = v_fadd32x4(v24, v22);
                    }
                    *(uint64_u *)(((char *)(v10)) + 16) = v23;
                    v26 = *(uint128_t *)(((char *)((void *)v3)) + 48);
                    v27 = (struct s_140ad2190_33 *)v3->f0x60_64;
                    if (__builtin_expect(!!(v27 == NULL), 0)) {
                        v28 = v26;
                    } else {
                        v29 = *(uint128_t *)(((char *)((void *)v27)) + 16);
                        v30 = (struct s_140ad2190_34 *)v27->f0x40_64;
                        if (__builtin_expect(!!(v30 != NULL), 0)) {
                            v31 = v_select32x4(v_shl32x4(v_zext8to32x4(v27->f0x34_32), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v32 = v_select32x4(v_shl32x4(v_zext8to32x4(v30->f0x54_32), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v29 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v29, *(uint128_u *)(((char *)((void *)v30)) + 48)), v_shuffle32x4(v31, v31, 0, 1, 4, 4)), v_shuffle32x4(v32, v32, 0, 1, 4, 4));
                        }
                        v33 = v_select32x4(v_shl32x4(v_zext8to32x4(v3->f0x54_32), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v28 = v_fmul32x4(v29, v_fmul32x4(v26, v_shuffle32x4(v33, v33, 0, 1, 4, 4)));
                    }
                    *(uint64_u *)(((char *)(v10)) + 24) = v28;
                    v34 = v3->f0x50_f32;
                    v35 = (struct s_140ad2190_33 *)v3->f0x60_64;
                    if (v35 != NULL) {
                        v36 = v35->f0x30_f32;
                        v37 = (struct s_140ad2190_34 *)v35->f0x40_64;
                        if (v37 != NULL) {
                            v36 = v36 + v37->f0x50_f32;
                        }
                        v34 = v36 + v34;
                    }
                    v38 = v34 * 0.017453292f;
                    v39 = (uint128_t)as_u32(1.5707964f + v38);
                    v40 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v38), (uint128_t)as_u32(v38), 0, 0, 0, 0), v_shuffle32x4(v39, v39, 0, 0, 0, 0), 0, 4, 1, 5);
                    v41 = v_fround_rne32x4(v_fmul32x4(v40, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                    v42 = v_fmuladd32x4(v41, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v40);
                    v43 = v_fmul32x4(v42, v42);
                    v44 = v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    *(uint64_u *)(((char *)(v10)) + 32) = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v41) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v44, v42), v_fmuladd32x4(v_fneg32x4(v42), v44, u128(0x8000000080000000, 0x8000000080000000)));
                    v45 = (struct s_140ad2190_33 *)v3->f0x60_64;
                    if (__builtin_expect(!!(v45 == NULL), 0)) {
                        *(uint32_u *)(((char *)(v10)) + 8) = 0x3f800000;
                        v46 = 1.0f;
                    } else {
                        if (v45->f0x5f_8 != 0) {
                            v47 = v3->f0x6c_f32;
                        } else {
                            v47 = 1.0f;
                        }
                        *(float_u *)(((char *)(v10)) + 8) = v47 * v45->f0x50_f32;
                        v48 = (struct s_140ad2190_34 *)v45->f0x40_64;
                        if (v48 == NULL) {
                            v46 = 1.0f;
                        } else {
                            if (v48->f0xac_8 != 0) {
                                v49 = v3->f0x6c_f32;
                            } else {
                                v49 = 1.0f;
                            }
                            v46 = v49 * v48->f0x78_f32;
                        }
                    }
                    *(float_u *)(((char *)(v10)) + 44) = v46;
                    v4 = v4 + 1;
                }
            }
        }
        v3 = ((struct s_140ad13a0_32 *)(((char *)((void *)v3)) + 128));
        v50 = v5 - 128;
        if (v5 == 128) break;
        v5 = v50;
    }
    return;
}

void sub_140ad25d0(struct s_140ad25d0_0 *a1, void *a2, uint16_t a3, struct s_140ad25d0_3 *a4)
{
    int32_t v1;
    void *v2, *v8;
    struct s_140ad25d0_32 *v3;
    uint32_t v4, v22;
    uint64_t v5, v11, v12, v19, v25;
    struct s_140ad25d0_33 *v6, *v9, *v18, *v24, *v32;
    struct s_140ad25d0_34 *v7, *v13, *v20, *v27, *v34;
    float v10, v14, v15, v16, v31, v33, v35, v42;
    uint8_t v17;
    uint128_t v21, v23, v26, v28, v29, v30, v36, v37, v38, v39, v40, v41, v43;
    uint32_t local_104;
    uint64_t local_100;
    uint128_t local_f8;

    v1 = a1->f0x9d0_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)(a2)) + a3;
    v3 = ((struct s_140ad13a0_32 *)(((char *)((void *)a1)) + 2000));
    v4 = 0;
    v5 = (int64_t)v1 << 7;
    do {
        if (v3->f0x75_8 != 1) goto continue_b31;
        v6 = (struct s_140ad25d0_33 *)v3->f0x60_64;
        if (v6 == NULL) goto continue_b31;
        v7 = (struct s_140ad25d0_34 *)v6->f0x40_64;
        if (v7 != NULL) {
            local_104 = v4;
            v8 = ((char *)(v2)) + (uint64_t)v4 * 92;
            *(uint32_u *)(((char *)(v8)) + 72) = (uint32_t)sub_140ad2ad0(v3, a4);
            *(uint32_u *)(((char *)(v8)) + 76) = (uint32_t)sub_144f4c680(((struct s_140ad13a0_33 *)(v7)), a4->f0x4_32, ((void *)(a4->f0x8_64)));
            *(uint32_u *)(((char *)(v8)) + 80) = (uint32_t)sub_144f4c680(((struct s_140ad13a0_33 *)(((char *)((void *)v7)) + 16)), a4->f0x4_32, ((void *)(a4->f0x8_64)));
            *(uint32_u *)(((char *)(v8)) + 84) = (uint32_t)sub_144f4c680(((struct s_140ad13a0_33 *)(((char *)((void *)v7)) + 32)), a4->f0x4_32, ((void *)(a4->f0x8_64)));
            *(uint32_u *)(((char *)(v8)) + 88) = v7->f0xaa_8;
            *(uint64_u *)v8 = v7->f0x80_64;
            *(uint32_u *)(((char *)(v8)) + 8) = v7->f0x88_32;
            v9 = (struct s_140ad25d0_33 *)v3->f0x60_64;
            if (v9 == NULL) {
                *(uint32_u *)(((char *)(v8)) + 12) = 0x3f800000;
                v10 = 1.0f;
                v11 = (uint64_t)&local_f8;
                v12 = (uint64_t)&local_100;
            } else {
                v13 = (struct s_140ad25d0_34 *)v9->f0x40_64;
                if (v13 == NULL) {
                    v14 = 1.0f;
                } else {
                    if (v13->f0xac_8 != 0) {
                        v15 = v3->f0x6c_f32;
                    } else {
                        v15 = 1.0f;
                    }
                    v14 = v15 * v13->f0x78_f32;
                }
                *(float_u *)(((char *)(v8)) + 12) = v14;
                if (v9->f0x5f_8 != 0) {
                    v16 = v3->f0x6c_f32;
                } else {
                    v16 = 1.0f;
                }
                v10 = v16 * v9->f0x50_f32;
                v11 = (uint64_t)&local_f8;
                v12 = (uint64_t)&local_100;
            }
            *(float_u *)(((char *)(v8)) + 16) = v10;
            v17 = v6->f0x5e_8;
            local_f8 = v6->f0x54_64;
            sub_140ad2aa0(((void *)(v11)), v17, ((void *)(v12)));
            *(uint64_u *)(((char *)(v8)) + 28) = local_100;
            v18 = (struct s_140ad25d0_33 *)v3->f0x60_64;
            if (v18 == NULL) {
                *(uint32_u *)(((char *)(v8)) + 20) = v3->f0x6c_32;
                *(uint32_u *)(((char *)(v8)) + 24) = v7->f0x7c_32;
                v19 = *(uint128_t *)(((char *)((void *)v3)) + 64);
            } else {
                v20 = (struct s_140ad25d0_34 *)v18->f0x40_64;
                if (v20 == NULL) {
                    *(uint32_u *)(((char *)(v8)) + 20) = v3->f0x6c_32;
                    *(uint32_u *)(((char *)(v8)) + 24) = v7->f0x7c_32;
                    v21 = *(uint128_t *)(((char *)((void *)v18)) + 32);
                } else {
                    if (v18->f0x5f_8 != 0 || v20->f0xac_8 != 0) {
                        v22 = 0x3f800000;
                    } else {
                        v22 = v3->f0x6c_32;
                    }
                    *(uint32_u *)(((char *)(v8)) + 20) = v22;
                    *(uint32_u *)(((char *)(v8)) + 24) = v7->f0x7c_32;
                    v21 = v_fadd32x4(*(uint128_t *)(((char *)((void *)v20)) + 64), *(uint128_u *)(((char *)((void *)v18)) + 32));
                }
                v19 = v_fadd32x4(v21, *(uint128_u *)(((char *)((void *)v3)) + 64));
            }
            *(uint64_u *)(((char *)(v8)) + 36) = v19;
            v23 = *(uint128_t *)(((char *)((void *)v3)) + 48);
            v24 = (struct s_140ad25d0_33 *)v3->f0x60_64;
            if (v24 == NULL) {
                v25 = v23;
            } else {
                v26 = *(uint128_t *)(((char *)((void *)v24)) + 16);
                v27 = (struct s_140ad25d0_34 *)v24->f0x40_64;
                if (v27 != NULL) {
                    v28 = v_select32x4(v_shl32x4(v_zext8to32x4(v24->f0x34_32), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v29 = v_select32x4(v_shl32x4(v_zext8to32x4(v27->f0x54_32), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v26 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v26, *(uint128_u *)(((char *)((void *)v27)) + 48)), v_shuffle32x4(v28, v28, 0, 1, 4, 4)), v_shuffle32x4(v29, v29, 0, 1, 4, 4));
                }
                v30 = v_select32x4(v_shl32x4(v_zext8to32x4(v3->f0x54_32), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v25 = v_fmul32x4(v26, v_fmul32x4(v23, v_shuffle32x4(v30, v30, 0, 1, 4, 4)));
            }
            *(uint64_u *)(((char *)(v8)) + 44) = v25;
            v31 = v3->f0x50_f32;
            v32 = (struct s_140ad25d0_33 *)v3->f0x60_64;
            if (v32 != NULL) {
                v33 = v32->f0x30_f32;
                v34 = (struct s_140ad25d0_34 *)v32->f0x40_64;
                if (v34 != NULL) {
                    v33 = v33 + v34->f0x50_f32;
                }
                v31 = v33 + v31;
            }
            v35 = v31 * 0.017453292f;
            v4 = local_104 + 1;
            v36 = (uint128_t)as_u32(1.5707964f + v35);
            v37 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0), v_shuffle32x4(v36, v36, 0, 0, 0, 0), 0, 4, 1, 5);
            v38 = v_fround_rne32x4(v_fmul32x4(v37, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
            v39 = v_fmuladd32x4(v38, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v37);
            v40 = v_fmul32x4(v39, v39);
            v41 = v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(uint64_u *)(((char *)(v8)) + 52) = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v38) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v41, v39), v_fmuladd32x4(v_fneg32x4(v39), v41, u128(0x8000000080000000, 0x8000000080000000)));
            *(uint32_u *)(((char *)(v8)) + 60) = v7->f0x98_32;
            v42 = v7->f0x9c_f32;
            v43 = (uint128_t)as_u32(1.0f / (v7->f0xa0_f32 - v42));
            *(uint64_u *)(((char *)(v8)) + 64) = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v42) ^ u128(0x8000000080000000, 0x8000000080000000), u128(0x3f8000003f800000, 0x3f8000003f800000), 0, 5, 6, 7), v_shuffle32x4(v43, v43, 0, 0, 0, 0));
        }
    continue_b31:
        v3 = ((struct s_140ad13a0_32 *)(((char *)((void *)v3)) + 128));
        v5 = v5 - 128;
    } while (v5 != 0);
    return;
}

void sub_140ad2aa0(void *a1, uint8_t a2, void *a3)
{
    uint128_t v1;

    v1 = a2;
    *(uint64_u *)a3 = v_select32x4(v_shl32x4(v_shuffle8x16(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), *(uint128_u *)a1, 0xbf80000000000000);
    return;
}

uint64_t sub_140ad2ad0(struct s_140ad2ad0_0 *a1, struct s_140ad2ad0_1 *a2)
{
    uint64_t v1;
    struct s_144f4c6b0_0 *v2;

    v1 = sub_144f4c680(((struct s_140ad13a0_33 *)(((char *)((void *)a1)) + 24)), a2->f0x4_32, ((void *)(a2->f0x8_64)));
    if (__builtin_expect(!!((uint32_t)v1 == 0), 1)) {
        v2 = (struct s_144f4c6b0_0 *)a1->f0x60_64;
        if (v2 != NULL) {
            return sub_144f4c680(v2, a2->f0x4_32, ((void *)(a2->f0x8_64)));
        }
        v1 = 0;
    }
    return v1;
}

void sub_140ad2b20(struct s_140ad2b20_0 *a1, void *a2, uint16_t a3, struct s_140ad2b20_3 *a4)
{
    uint32_t v1, v12, v13, v14, v15;
    void *v2, *v18;
    struct s_140ad2b20_32 *v3, *v7, *v21, *v32, *v39, *v50, *v51, *v52;
    uint32_t v4, v16;
    uint64_t v5, v11, v17, v20, v30;
    struct s_140ad2b20_33 *v6, *v19, *v29, *v37, *v47, *v49;
    float v8, v9, v10, v23, v24, v25, v36, v38, v40;
    bool v22;
    uint128_t v26, v27, v28, v31, v33, v34, v35, v41, v42, v43, v44, v45, v46;
    uint8_t v48;
    uint32_t local_11c;
    uint8_t local_118[20];
    uint128_t local_f8;

    v1 = a1->f0xbe0_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)(a2)) + a3;
    v3 = ((struct s_140ad13a0_32 *)(((char *)((void *)a1)) + 2528));
    v4 = 0;
    v5 = (int64_t)v1 << 7;
    do {
        if (v3->f0x75_8 != 1) goto continue_b33;
        v6 = (struct s_140ad2b20_33 *)v3->f0x60_64;
        if (v6 == NULL) goto continue_b33;
        v7 = (struct s_140ad2b20_32 *)v6->f0x40_64;
        if (v7 == NULL) goto continue_b33;
        if (v6->f0x5f_8 != 0 || v7->f0xac_8 != 0) {
            v8 = 1.0f;
        } else {
            v8 = v3->f0x6c_f32;
        }
        v9 = f32_fma(v8 * 255.0f, v7->f0x94_f32, 0.5f);
        v10 = v7->f0x90_f32;
        local_11c = v4;
        v11 = (uint64_t)v4 * 224 + (uint64_t)v2;
        v12 = f32_to_i32_trunc(v9);
        v13 = f32_to_i32_trunc(f32_fma(v10, 255.0f, 0.5f));
        v14 = v12 > 254 ? 255 : v12;
        v15 = v13 > 254 ? 255 : v13;
        v16 = ((~(v14 >> 31) & v14) << 8) | (~(v15 >> 31) & v15);
        *(uint32_u *)v11 = (uint32_t)sub_140ad2ad0(v3, a4);
        *(uint32_u *)(v11 + 4) = (uint32_t)sub_144f4c680(((struct s_140ad13a0_33 *)(v7)), a4->f0x4_32, ((void *)(a4->f0x8_64)));
        *(uint32_u *)(v11 + 8) = (uint32_t)sub_144f4c680(((struct s_140ad13a0_33 *)(((char *)((void *)v7)) + 16)), a4->f0x4_32, ((void *)(a4->f0x8_64)));
        *(uint32_u *)(v11 + 12) = (uint32_t)sub_144f4c680(((struct s_140ad13a0_33 *)(((char *)((void *)v7)) + 32)), a4->f0x4_32, ((void *)(a4->f0x8_64)));
        v17 = v7->f0xaa_8 + ((uint64_t)v7->f0xab_8 << 2);
        v18 = (void *)(v11 + 76);
        *(uint32_u *)v18 = v17;
        v19 = (struct s_140ad2b20_33 *)v3->f0x60_64;
        if (v19 == NULL) {
            *(uint64_u *)(v11 + 16) = 0x3f8000003f800000;
            *(uint32_u *)(v11 + 24) = v16;
            *(uint32_u *)(v11 + 28) = v7->f0x7c_32;
            v20 = *(uint128_t *)(((char *)((void *)v3)) + 64);
        } else {
            v21 = (struct s_140ad2b20_32 *)v19->f0x40_64;
            v22 = v21 == NULL;
            if (v22) {
                v23 = 1.0f;
            } else {
                if (v21->f0xac_8 != 0) {
                    v24 = v3->f0x6c_f32;
                } else {
                    v24 = 1.0f;
                }
                v23 = v24 * v21->f0x78_f32;
            }
            *(float_u *)(v11 + 16) = v23;
            if (v19->f0x5f_8 != 0) {
                v25 = v3->f0x6c_f32;
            } else {
                v25 = 1.0f;
            }
            *(float_u *)(v11 + 20) = v25 * v19->f0x50_f32;
            *(uint32_u *)(v11 + 24) = v16;
            *(uint32_u *)(v11 + 28) = v7->f0x7c_32;
            v26 = *(uint128_t *)(((char *)((void *)v3)) + 64);
            v27 = *(uint128_t *)(((char *)((void *)v19)) + 32);
            if (!v22) {
                v27 = v_fadd32x4(v27, *(uint128_u *)(((char *)((void *)v21)) + 64));
            }
            v20 = v_fadd32x4(v27, v26);
        }
        *(uint64_u *)(v11 + 32) = v20;
        v28 = *(uint128_t *)(((char *)((void *)v3)) + 48);
        v29 = (struct s_140ad2b20_33 *)v3->f0x60_64;
        if (v29 == NULL) {
            v30 = v28;
        } else {
            v31 = *(uint128_t *)(((char *)((void *)v29)) + 16);
            v32 = (struct s_140ad2b20_32 *)v29->f0x40_64;
            if (v32 != NULL) {
                v33 = v_select32x4(v_shl32x4(v_zext8to32x4(v29->f0x34_32), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v34 = v_select32x4(v_shl32x4(v_zext8to32x4(v32->f0x54_32), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v31 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v31, *(uint128_u *)(((char *)((void *)v32)) + 48)), v_shuffle32x4(v33, v33, 0, 1, 4, 4)), v_shuffle32x4(v34, v34, 0, 1, 4, 4));
            }
            v35 = v_select32x4(v_shl32x4(v_zext8to32x4(v3->f0x54_32), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v30 = v_fmul32x4(v31, v_fmul32x4(v28, v_shuffle32x4(v35, v35, 0, 1, 4, 4)));
        }
        *(uint64_u *)(v11 + 40) = v30;
        v36 = v3->f0x50_f32;
        v37 = (struct s_140ad2b20_33 *)v3->f0x60_64;
        if (v37 != NULL) {
            v38 = v37->f0x30_f32;
            v39 = (struct s_140ad2b20_32 *)v37->f0x40_64;
            if (v39 != NULL) {
                v38 = v38 + v39->f0x50_f32;
            }
            v36 = v38 + v36;
        }
        v40 = v36 * 0.017453292f;
        v41 = (uint128_t)as_u32(v40 + 1.5707964f);
        v42 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v40), (uint128_t)as_u32(v40), 0, 0, 0, 0), v_shuffle32x4(v41, v41, 0, 0, 0, 0), 0, 4, 1, 5);
        v43 = v_fround_rne32x4(v_fmul32x4(v42, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v44 = v_fmuladd32x4(v43, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v42);
        v45 = v_fmul32x4(v44, v44);
        v46 = v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint64_u *)(v11 + 48) = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v43) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v46, v44), v_fmuladd32x4(v_fneg32x4(v44), v46, u128(0x8000000080000000, 0x8000000080000000)));
        v47 = (struct s_140ad2b20_33 *)v3->f0x60_64;
        v48 = v47->f0x5e_8;
        local_f8 = v47->f0x54_64;
        sub_140ad2aa0(&local_f8, v48, local_118);
        *(uint64_u *)(v11 + 56) = *(uint64_u *)local_118;
        *(uint32_u *)(v11 + 64) = v7->f0xa4_32;
        *(uint32_u *)v18 = v17 + ((uint64_t)v7->f0xa9_8 << 1);
        sub_1451a3230(((struct s_1402e3040_0 *)(local_118)));
        sub_1451a3260(((struct s_1402e3040_0 *)(local_118)));
        v49 = (struct s_140ad2b20_33 *)v3->f0x60_64;
        if (v49 == NULL) {
            v50 = NULL;
        } else {
            v51 = (struct s_140ad2b20_32 *)v49->f0x40_64;
            v50 = v51 == NULL ? v51 : ((struct s_140ad13a0_32 *)(((char *)((void *)v51)) + 96));
        }
        v52 = v3->f0x76_8 != 0 ? v3 : v50;
        if (v52 != NULL) {
            *(uint32_u *)&local_118[16] = v52->f0x10_32;
            *(uint128_t *)local_118 = *(uint128_u *)v52;
        }
        sub_140ad3020(((struct s_140ad3090_0 *)(v11 + 80)), ((struct s_14010ff10_33 *)(local_118)), 0);
        v4 = local_11c + 1;
    continue_b33:
        v3 = ((struct s_140ad13a0_32 *)(((char *)((void *)v3)) + 128));
        v5 = v5 - 128;
    } while (v5 != 0);
    return;
}

void sub_140ad3020(struct s_140ad3090_0 *a1, struct s_140ad3020_1 *a2, uint8_t a3)
{
    sub_140ad3090(a1, a2->f0x0_32, a2->f0xc_32, a2->f0x10_32, a3);
    sub_140ad3090(((struct s_140ad3090_0 *)(((char *)((void *)a1)) + 48)), a2->f0x4_32, a2->f0xc_32, a2->f0x10_32, a3);
    sub_140ad3090(((struct s_140ad3090_0 *)(((char *)((void *)a1)) + 96)), a2->f0x8_32, a2->f0xc_32, a2->f0x10_32, a3);
    return;
}

void sub_140ad3090(struct s_140ad3090_0 *a1, uint32_t a2, uint128_t a3, float a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a5;
    v2 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(a2)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v3 = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), a3, 0, 1, 4, 3);
    v4 = v_shuffle64x2(v2, v2, 1, 2);
    v5 = v_shuffle32x4(v2, v2, 1, 1, 3, 3);
    v6 = v_shuffle32x4(v2, v2, 0, 1, 6, 4);
    local_e8 = v6;
    local_108 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v2, insert128(v5, as_u32(as_f32((uint32_t)v5) * a4), 0, 32), 0, 4, 2, 3), insert128(v4, as_u32(f32_fma(a4, as_f32((uint32_t)v4) - 1.0f, 1.0f)), 0, 32), 0, 1, 4, 3), v2, 0, 1, 2, 4);
    local_f8 = v_fmul32x4(v6, v_shuffle32x4(v3, v3, 0, 1, 6, 4));
    sub_140ad3510(((struct s_14001b8c0_0 *)(&local_e8)));
    sub_140ad3510(((struct s_14001b8c0_0 *)(&local_f8)));
    sub_140ad3510(((struct s_14001b8c0_0 *)(&local_108)));
    v7 = local_e8;
    v8 = local_f8;
    v9 = local_108;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v10 = (v7 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
        v11 = (v8 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
        v12 = (v9 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
        v13 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v7, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v10), v_sitof32x4(v_add32x4(v_lshr32x4(v7, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x400ccccd400ccccd, 0x400ccccd400ccccd))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
        v14 = v_ftosi_rne32x4(v_fadd32x4(v13, u128(0xbf000000bf000000, 0xbf000000bf000000)));
        v15 = v_fsub32x4(v13, v_sitof32x4(v14));
        v16 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v8), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(u128(0x400ccccd400ccccd, 0x400ccccd400ccccd), v_fmuladd32x4(v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v11), v_sitof32x4(v_add32x4(v_lshr32x4(v8, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
        v17 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v9), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(u128(0x400ccccd400ccccd, 0x400ccccd400ccccd), v_fmuladd32x4(v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v12, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v9, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
        v18 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v16));
        v19 = v_fsub32x4(v16, v_sitof32x4(v18));
        v20 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v17));
        v21 = v_fmul32x4(v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v18, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v22 = v_fsub32x4(v17, v_sitof32x4(v20));
        v23 = v_fmul32x4(v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v14, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v24 = v_fmul32x4(v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v20, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v7 = v_shuffle32x4(v23, v23, 0, 1, 6, 4);
        v8 = v_shuffle32x4(v21, v21, 0, 1, 6, 4);
        v9 = v_shuffle32x4(v24, v24, 0, 1, 6, 4);
    }
    a1->f0x0_64 = v7;
    a1->f0x8_32 = (uint32_t)(v7 >> 64);
    a1->f0xc_f32 = (float)(int32_t)(a2 >> 24) * 0.003921569f;
    a1->f0x10_64 = v8;
    a1->f0x18_32 = (uint32_t)(v8 >> 64);
    a1->f0x20_64 = v9;
    a1->f0x28_32 = (uint32_t)(v9 >> 64);
    return;
}

void sub_140ad3510(struct s_140ad3510_0 *a1)
{
    float v1, v3, v4, v5, v7, v8, v9, v11;
    int32_t v2, v10;
    uint32_t v6;

    v1 = a1->f0x4_f32;
    if (__builtin_expect(!!(v1 == 0.0f), 0)) {
        v2 = a1->f0x8_32;
        a1->f0x4_32 = v2;
        a1->f0x0_32 = v2;
        return;
    }
    v3 = a1->f0x0_f32;
    v4 = a1->f0x8_f32;
    v5 = (v3 - f32_round_trunc(v3)) * 6.0f;
    v6 = f32_to_i32_trunc(v5);
    v7 = v5 - f32_round_trunc(v5);
    v8 = v4 * (1.0f - v1);
    v9 = f32_fma(v1, v7 - 1.0f, 1.0f) * v4;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v10 = v6 - 1;
        if (v10 > 4) {
            return;
        }
        v11 = f32_fma(-v7, v1, 1.0f) * v4;
        switch ((uint64_t)v10) {
        case 0:
            a1->f0x0_f32 = v11;
            a1->f0x8_f32 = v8;
            a1->f0x4_f32 = v4;
            return;
        case 1:
            a1->f0x0_f32 = v8;
            a1->f0x4_f32 = v4;
            a1->f0x8_f32 = v9;
            return;
        case 2:
            a1->f0x0_f32 = v8;
            a1->f0x4_f32 = v11;
            return;
        case 3:
            a1->f0x0_f32 = v9;
            a1->f0x4_f32 = v8;
            return;
        case 4:
            a1->f0x0_f32 = v4;
            a1->f0x4_f32 = v8;
            a1->f0x8_f32 = v11;
            break;
        default:
            __unreachable();
        }
        return;
    }
    a1->f0x0_f32 = v4;
    a1->f0x4_f32 = v9;
    a1->f0x8_f32 = v8;
    return;
}

void sub_140ad35f0(struct s_140ad35f0_0 *a1, void *a2, uint16_t a3, struct s_140ad35f0_3 *a4)
{
    int32_t v1, v12, v14, v15, v16;
    void *v2;
    struct s_140ad35f0_32 *v3;
    uint32_t v4, v17;
    uint64_t v5, v8, v11, v19, v29, v46;
    struct s_140ad35f0_33 *v6, *v18, *v28, *v36;
    struct s_140ad35f0_34 *v7, *v20, *v31, *v38;
    float v9, v10, v13, v22, v23, v24, v35, v37, v39;
    bool v21;
    uint128_t v25, v26, v27, v30, v32, v33, v34, v40, v41, v42, v43, v44, v45;

    v1 = a1->f0x420_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = ((char *)(a2)) + a3;
    v3 = ((struct s_140ad13a0_32 *)(((char *)((void *)a1)) + 544));
    v4 = 0;
    v5 = (int64_t)v1 << 7;
    for (;;) {
        if (v3->f0x75_8 == 1) {
            v6 = (struct s_140ad35f0_33 *)v3->f0x60_64;
            if (v6 != NULL) {
                v7 = (struct s_140ad35f0_34 *)v6->f0x40_64;
                if (__builtin_expect(!!(v7 != NULL), 0)) {
                    v8 = v3->f0x76_8 != 0 ? (uint64_t)v3 + 112 : (uint64_t)v7 + 140;
                    v9 = f32_fma(v7->f0x94_f32, 255.0f, 0.5f);
                    if (v6->f0x5f_8 != 0 || v7->f0xac_8 != 0) {
                        v10 = 1.0f;
                    } else {
                        v10 = v3->f0x6c_f32;
                    }
                    v11 = ((uint64_t)v4 << 6) + (uint64_t)v2;
                    v12 = f32_to_i32_trunc(f32_fma(255.0f, v10, 0.5f));
                    v13 = f32_fma(v7->f0x90_f32, 255.0f, 0.5f);
                    *(uint32_u *)(v11 + 12) = (f32_to_i32_trunc(v9) << 24) | (*(uint32_u *)v8 & 0xffffff);
                    v14 = v12 > 254 ? 255 : v12;
                    v15 = f32_to_i32_trunc(v13);
                    *(uint32_u *)(v11 + 56) = v7->f0xaa_8;
                    v16 = v15 > 254 ? 255 : v15;
                    v17 = ((~(v14 >> 31) & v14) << 8) | (~(v16 >> 31) & v16);
                    *(uint32_u *)v11 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_140ad2ad0)(v3, a4, (uint8_t)v16);
                    *(uint32_u *)(v11 + 4) = (uint32_t)sub_144f4c680(((struct s_140ad13a0_33 *)(v7)), a4->f0x4_32, ((void *)(a4->f0x8_64)));
                    *(uint32_u *)(v11 + 8) = (uint32_t)sub_144f4c680(((struct s_140ad13a0_33 *)(((char *)((void *)v7)) + 16)), a4->f0x4_32, ((void *)(a4->f0x8_64)));
                    v18 = (struct s_140ad35f0_33 *)v3->f0x60_64;
                    if (v18 == NULL) {
                        *(uint64_u *)(v11 + 16) = 0x3f8000003f800000;
                        *(uint32_u *)(v11 + 24) = v17;
                        *(uint32_u *)(v11 + 28) = v7->f0x7c_32;
                        v19 = *(uint128_t *)(((char *)((void *)v3)) + 64);
                    } else {
                        v20 = (struct s_140ad35f0_34 *)v18->f0x40_64;
                        v21 = v20 == NULL;
                        if (v21) {
                            v22 = 1.0f;
                        } else {
                            if (v20->f0xac_8 != 0) {
                                v23 = v3->f0x6c_f32;
                            } else {
                                v23 = 1.0f;
                            }
                            v22 = v23 * v20->f0x78_f32;
                        }
                        *(float_u *)(v11 + 16) = v22;
                        if (v18->f0x5f_8 != 0) {
                            v24 = v3->f0x6c_f32;
                        } else {
                            v24 = 1.0f;
                        }
                        *(float_u *)(v11 + 20) = v24 * v18->f0x50_f32;
                        *(uint32_u *)(v11 + 24) = v17;
                        *(uint32_u *)(v11 + 28) = v7->f0x7c_32;
                        v25 = *(uint128_t *)(((char *)((void *)v3)) + 64);
                        v26 = *(uint128_t *)(((char *)((void *)v18)) + 32);
                        if (!v21) {
                            v26 = v_fadd32x4(v26, *(uint128_u *)(((char *)((void *)v20)) + 64));
                        }
                        v19 = v_fadd32x4(v26, v25);
                    }
                    *(uint64_u *)(v11 + 32) = v19;
                    v27 = *(uint128_t *)(((char *)((void *)v3)) + 48);
                    v28 = (struct s_140ad35f0_33 *)v3->f0x60_64;
                    if (v28 == NULL) {
                        v29 = v27;
                    } else {
                        v30 = *(uint128_t *)(((char *)((void *)v28)) + 16);
                        v31 = (struct s_140ad35f0_34 *)v28->f0x40_64;
                        if (v31 != NULL) {
                            v32 = v_select32x4(v_shl32x4(v_zext8to32x4(v28->f0x34_32), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v33 = v_select32x4(v_shl32x4(v_zext8to32x4(v31->f0x54_32), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v30 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v30, *(uint128_u *)(((char *)((void *)v31)) + 48)), v_shuffle32x4(v32, v32, 0, 1, 4, 4)), v_shuffle32x4(v33, v33, 0, 1, 4, 4));
                        }
                        v34 = v_select32x4(v_shl32x4(v_zext8to32x4(v3->f0x54_32), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v29 = v_fmul32x4(v30, v_fmul32x4(v27, v_shuffle32x4(v34, v34, 0, 1, 4, 4)));
                    }
                    *(uint64_u *)(v11 + 40) = v29;
                    v35 = v3->f0x50_f32;
                    v36 = (struct s_140ad35f0_33 *)v3->f0x60_64;
                    if (v36 != NULL) {
                        v37 = v36->f0x30_f32;
                        v38 = (struct s_140ad35f0_34 *)v36->f0x40_64;
                        if (v38 != NULL) {
                            v37 = v37 + v38->f0x50_f32;
                        }
                        v35 = v37 + v35;
                    }
                    v39 = v35 * 0.017453292f;
                    v40 = (uint128_t)as_u32(v39 + 1.5707964f);
                    v41 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v39), (uint128_t)as_u32(v39), 0, 0, 0, 0), v_shuffle32x4(v40, v40, 0, 0, 0, 0), 0, 4, 1, 5);
                    v42 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v41));
                    v43 = v_fmuladd32x4(v42, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v41);
                    v44 = v_fmul32x4(v43, v43);
                    v45 = v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    *(uint64_u *)(v11 + 48) = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v42) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v45, v43), v_fmuladd32x4(v_fneg32x4(v43), v45, u128(0x8000000080000000, 0x8000000080000000)));
                    v4 = v4 + 1;
                }
            }
        }
        v3 = ((struct s_140ad13a0_32 *)(((char *)((void *)v3)) + 128));
        v46 = v5 - 128;
        if (v5 == 128) break;
        v5 = v46;
    }
    return;
}
