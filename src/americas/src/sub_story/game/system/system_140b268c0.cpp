#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b268c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/system/system_143d6a920.h"
#include "americas/src/sub_story/game/system/system_1443c04d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void class_146669e00::vf31(uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_140b268c0_32 *v1;
    struct s_140b268c0_33 *v2;

    v1 = (struct s_140b268c0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_140b26900(this, v1, 0, (a4 & 0xffffffffffffff00) | (uint8_t)((this->f0x145_8 & 1) == 0));
        v2 = (struct s_140b268c0_33 *)sub_144ef6280(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x28_8 = v2->f0x28_8 & 0xdf;
        }
    }
    return;
}

void sub_140b26900(struct class_146669e00 *a1, struct s_140b26900_1 *a2, struct s_140b26900_2 *a3, uint32_t a4)
{
    struct s_140b26900_32 *v1;
    struct s_140b26900_33 *v2;
    struct s_140b26c20_0 *v3;
    struct s_140b26900_2 *v4;
    uint64_t v5;
    struct s_140b26c80_1 *v6;
    struct s_140b26900_34 *v7;
    int32_t v8, v10;
    int64_t v9;
    struct s_140b26c80_1 *v11;

    if ((uint8_t)sub_140b26a10(a2->f0x9c_32) == 0) {
        return;
    }
    v1 = (struct s_140b26900_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 == NULL || (v1->f0x10_8 & 0x20) == 0) {
        return;
    }
    v2 = (struct s_140b26900_33 *)v1->f0x898_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140b26c20_0 *)sub_14518cf10(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    if (a3 == NULL) {
        v4 = NULL;
    } else {
        v4 = ((uint32_t)28 >> (a3->f0x30_32 & 0x1f)) & 1 ? a3 : NULL;
    }
    v5 = ((uint64_t)a4 & 0xffffffffffffff00) | ((uint8_t)a4 & (a1->f0x1d0_32 != 1));
    v6 = (struct s_140b26c80_1 *)sub_140b26c20(v3);
    if (v6 != NULL) {
        sub_140b26c80(a1, v6, v5, ((struct s_14003d350_38 *)(v4))); return;
    }
    v7 = (struct s_140b26900_34 *)sub_143d6a920(v3);
    if (v7 == NULL) {
        return;
    }
    v8 = v7->f0x78_32;
    if (v8 < 1) {
        return;
    }
    v9 = 0;
    v10 = v8;
    do {
        v11 = ((struct s_140b26c80_1 *)(*(ptr_u *)(((char *)((void *)v7)) + (v9 << 3) + 64)));
        if (v11 != NULL) {
            sub_140b26c80(a1, v11, v5, ((struct s_14003d350_38 *)(v4)));
            v10 = v7->f0x78_32;
        }
        v9 = v9 + 1;
    } while (v9 < v10);
    return;
}

int8_t sub_140b26a10(uint32_t a1)
{
    struct s_140b26a10_32 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct s_140b26a10_32 *)sub_144f3a1d0(a1);
    if (v1 != NULL) {
        v2 = (void *)sub_140b26a60(((struct s_1400016d0_33 *)(v1->f0x1420_64)), v1->f0x14c0_32);
        if (v2 != NULL) {
            v3 = VCALL(v2, 28)(v2);
            if ((uint32_t)v3 == 1) {
                return 1;
            }
        }
    }
    return 0;
}

uint64_t sub_140b26a60(struct s_140b26a70_0 *a1, int32_t a2)
{
    return ((uint64_t)(sub_140b26a70(a1, (uint32_t)a2)));
}

void *sub_140b26a70(struct s_140b26a70_0 *a1, int32_t a2)
{
    uint32_t v1, v4;
    struct s_140b26a70_32 *v2;
    struct s_140b26a70_33 *v3;
    uint64_t v5, v7;
    void *v6;
    uint8_t local_88[32];
    uint8_t local_68[60];

    if (__builtin_expect(!!(a2 <= -1), 1)) {
        return NULL;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e72530(v1) != 0) {
        return NULL;
    }
    v2 = (struct s_140b26a70_32 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        return NULL;
    }
    if ((v2->f0x10_8 & 0x20) == 0) {
        return NULL;
    }
    v3 = (struct s_140b26a70_33 *)v2->f0x898_64;
    if (v3 == NULL) {
        return NULL;
    }
    v4 = v3->f0x9c_32;
    v5 = ((uint64_t)(sub_14518cf10(v4)));
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v5 = sub_1443c04d0(v4, a1);
        if (__builtin_expect(!!(v5 == 0), 1)) {
            return NULL;
        }
    }
    v6 = (void *)(v5 + 24);
    v7 = sub_1450e1d80(((struct s_1404e0980_0 *)(sub_144eb3780(v4) + 64)), a1);
    if ((int32_t)sub_140b26bc0(((struct s_140749930_0 *)(v6)), (uint32_t)v7) > a2) {
        *(uint32_u *)&local_68[56] = 0;
        sub_140b26b50(((struct s_140749930_0 *)(v6)), (uint32_t)v7, ((struct s_140060340_1 *)(local_68)));
        if (*(int32_u *)&local_68[56] > a2) {
            return *(ptr_u *)(local_88 + ((uint64_t)(uint32_t)a2 << 3) + 32);
        }
    }
    return NULL;
}

void sub_140b26b50(struct s_140b26b50_0 *a1, uint32_t a2, struct s_140b26b50_2 *a3)
{
    int32_t v1, v3;
    uint64_t v2, v4, v5, v8;
    uint32_t v6, v9;
    void *v7;

    v1 = a1->f0xac_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = a3->f0x38_32;
    do {
        v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 64);
        if (v4 == 0) goto continue_b7;
        v5 = a1->f0x90_64 + (v2 << 4);
        v6 = *(uint32_u *)(v5 + 4);
        if (v6 == 0) goto continue_b7;
        v7 = *(ptr_u *)(v5 + 8);
        v8 = 0;
        do {
            if (*(uint8_t *)(((char *)(v7)) + v8) == a2) {
                v9 = v3 + 1;
                a3->f0x38_32 = v9;
                *(uint64_u *)(((char *)((void *)a3)) + ((int64_t)v3 << 3)) = v4;
                v3 = v9;
                goto continue_b7;
            }
            v8 = v8 + 1;
        } while (v6 != v8);
    continue_b7:
        v2 = v2 + 1;
    } while (v2 != (uint64_t)v1);
    return;
}

int32_t sub_140b26bc0(struct s_140b26bc0_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v4, v7;
    uint32_t v3, v5;
    void *v6;

    v1 = a1->f0xac_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = 0;
        for (;;) {
            if (*(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 64) == 0) goto continue_b9;
            v4 = a1->f0x90_64 + (v2 << 4);
            v5 = *(uint32_u *)(v4 + 4);
            if (v5 == 0) goto continue_b9;
            v6 = *(ptr_u *)(v4 + 8);
            v7 = 0;
            while (*(uint8_t *)(((char *)(v6)) + v7) != a2) {
                v7 = v7 + 1;
                if (v5 == v7) goto continue_b9;
            }
            v3 = v3 + 1;
        continue_b9:
            v2 = v2 + 1;
            if (v2 == (uint64_t)v1) {
                return v3;
            }
        }
    }
    return 0;
}

void *sub_140b26c20(struct s_140b26c20_0 *a1)
{
    int32_t v1, v4;
    void *v2;
    int64_t v3;

    v1 = a1->f0xc4_32;
    if (v1 < 1) {
        v2 = NULL;
    } else {
        v3 = 0;
        v4 = v1;
        do {
            v2 = *(ptr_u *)(((char *)((void *)a1)) + (v3 << 3) + 88);
            if (v2 == NULL) goto continue_b7;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 8))(v2)   == 1) {
                return v2;
            }
            v4 = a1->f0xc4_32;
        continue_b7:
            v3 = v3 + 1;
        } while (v3 < v4);
        v2 = NULL;
    }
    return v2;
}

void sub_140b26c80(struct class_146669e00 *a1, struct s_140b26c80_1 *a2, uint64_t a3, struct s_140b26dc0_1 *a4)
{
    uint32_t v1;
    float v2, v3, v4;

    if (a1->f0x1d0_32 != 0) {
        if (__builtin_expect(!!(a2->f0xe6_8 != 0), 0)) {
            v1 = 0;
        } else {
            v1 = (a3 & 0xffffffffffffff00) | ((uint8_t)a3 | a2->f0xe5_8);
        }
        sub_140b26d30(*(uint32_u *)(a2->f0x10_64 + 156), v1);
    }
    sub_140b26dc0(((struct s_14008e140_35 *)(a2)), a4);
    if (__builtin_expect(!!(a1->f0x1d0_32 != 5), 1)) {
        return;
    }
    v2 = f32_fma(*(float_u *)&g_14abbef4c, 30.0f, a2->f0xe0_f32);
    v3 = v2;
    if (v2 > 360.0f) {
        do {
            v4 = v3 + -360.0f;
            v3 = v4;
        } while (v4 > 360.0f);
    }
    a2->f0xe0_f32 = v3;
    return;
}

void sub_140b26d30(uint32_t a1, uint8_t a2)
{
    struct s_14006c4f0_0 *v1;
    struct s_140b26d30_32 *v2;
    uint64_t v3, v4;
    uint8_t local_80[104];

    v1 = (struct s_14006c4f0_0 *)sub_144e9dbe0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140b26d30_32 *)sub_144eb3750(a1);
    *(uint64_u *)&local_80[96] = 0;
    *(uint128_u *)&local_80[80] = 0;
    if (v2 == NULL) {
        v3 = (__clobbered_r8 & 0xffffffffffffff00) | 5;
    } else {
        v4 = sub_144e238f0(v2->f0x9c_32);
        v3 = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | (uint8_t)((((uint8_t)v4 ^ 1) << 1) + 3);
    }
    sub_14006be10(v1, ((void *)(&g_146544b98)), v3, a2, 0, 0, ((uint64_t)(local_80)));
    return;
}

void sub_140b26dc0(struct s_140b26dc0_0 *a1, struct s_140b26dc0_1 *a2)
{
    uint32_t v1, v5, v6, v7, v10;
    uint64_t v2, v4;
    struct s_140b26dc0_33 *v3;
    uint8_t v8;
    struct s_140b26dc0_32 *v9;

    v1 = a1->f0xf8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = v3->f0x30_32;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v4 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
        }
    } else {
        v4 = 0;
    }
    if (v4 == (uint64_t)a2) {
        return;
    }
    if (a2 == NULL) {
        v7 = 0x1ffff;
    } else {
        v8 = a2->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)a2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    a1->f0xf8_32 = v7;
    return;
}
