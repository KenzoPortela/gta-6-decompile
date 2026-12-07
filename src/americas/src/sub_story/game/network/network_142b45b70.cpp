#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142b45b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14044be70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"

struct s_142b45d40_1 *class_14632f570::vf94()
{
    float v1;
    uint32_t v2, v7, v8, v9;
    uint8_t v3;
    void *v4, *v5;
    struct s_142b45d40_1 *v6;
    struct s_142b45d40_1 *v10;
    struct s_142b45d40_1 *v11;
    struct s_142b45d40_1 *v12;

    v1 = this->f0x35c_f32;
    if (v1 >= 0.0f) {
        this->f0x374_f32 = v1;
    }
    v2 = this->f0x3b4_32;
    v3 = (uint8_t)sub_140cebac0(this);
    if (v2 < v3) {
        v4 = (void *)this->f0x380_64;
        if (v3 == 0) {
            VTCALL(v4, 2)(((char *)((void *)this)) + 896, v3);
        } else {
            VTCALL(v4, 1)(((char *)((void *)this)) + 896, v3);
        }
    }
    v5 = ((char *)((void *)this)) + 952;
    v6 = (struct s_142b45d40_1 *)sub_140cebb50(this, 0);
    v7 = this->f0x3b4_32;
    if (__builtin_expect(!!(((v7 > 0) & (v6 != NULL)) != 1), 0)) {
        v8 = v7;
        v9 = 0;
    } else {
        sub_142b45d40(((struct s_142b45d40_0 *)(v5)), v6);
        v8 = this->f0x3b4_32;
        v9 = 1;
    }
    v10 = (struct s_142b45d40_1 *)sub_140cebb50(this, 1);
    if (((v8 > v9) & (v10 != NULL)) == 1) {
        sub_142b45d40(((struct s_142b45d40_0 *)(((char *)(v5)) + (uint32_t)(v9 * 144))), v10);
        v8 = this->f0x3b4_32;
        v9 = v9 + 1;
    }
    v11 = (struct s_142b45d40_1 *)sub_140cebb50(this, 2);
    if (v11 != NULL) {
        if (v8 > v9) {
            sub_142b45d40(((struct s_142b45d40_0 *)(((char *)(v5)) + (uint32_t)(v9 * 144))), v11);
            v8 = this->f0x3b4_32;
            v9 = v9 + 1;
        }
    }
    v12 = (struct s_142b45d40_1 *)sub_140cebb50(this, 3);
    if (v12 != NULL) {
        if (v8 > v9) {
            return ((struct s_142b45d40_1 *)(sub_142b45d40(((struct s_142b45d40_0 *)(((char *)(v5)) + (uint32_t)(v9 * 144))), v12)));
        }
    }
    return v12;
}

int8_t sub_142b45cb0(struct s_142b45cb0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    if ((a1->f0xc0_8 & 4) != 0) {
        v1 = VCALL(a1, 97)(a1);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}

uint64_t sub_142b45ce0(void *a1)
{
    return VCALL(a1, 159)(a1);
}

uint64_t class_14632f570::vf117()
{
    return sub_140ecd880(((struct class_1463ca1c0 *)(this)), 3);
}

int32_t class_14632f570::vf118(int32_t a2, uint32_t a3)
{
    return this->vf27((uint32_t)a2, a3);
}

void sub_142b45d10(struct s_142b45d10_0 *a1)
{
    a1->f0xc4_8 = a1->f0xc4_8 | 4;
    return;
}

float sub_142b45d20(void)
{
    return 90.0f;
}

float sub_142b45d30(void)
{
    return 0.7f;
}

int32_t sub_142b45d40(struct s_142b45d40_0 *a1, struct s_142b45d40_1 *a2)
{
    uint32_t v1, v2, v7, v8, v9, v12, v15, v16;
    struct s_142b45d40_32 *v3;
    uint64_t v4, v6;
    struct s_142b45d40_34 *v5;
    uint8_t v10, v13, v14, v17;
    struct s_142b45d40_33 *v11;
    uint32_t local_1c;

    sub_14120a580(&local_1c, ((struct s_1403c5e10_32 *)(a2->f0x888_64)));
    v1 = local_1c;
    if (a1->f0x70_32 != v1) {
        a1->f0x70_32 = v1;
    }
    v2 = a1->f0x58_32;
    v3 = (struct s_142b45d40_32 *)a2->f0x238_64;
    v4 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v7 = v5->f0x30_32;
            v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v6 = (((v2 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
        }
    } else {
        v6 = 0;
    }
    if (v6 != (uint64_t)v3) {
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v9 = 0x1ffff;
        } else {
            v10 = v3->f0x30_8;
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
            v12 = (uint32_t)(((uint64_t)v3 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
        }
        a1->f0x58_32 = v9;
    }
    v13 = a2->f0x8d0_8;
    if (a1->f0x88_8 != v13) {
        a1->f0x88_8 = v13;
    }
    v14 = a1->f0x40_8;
    v15 = (uint32_t)a2->f0x230_64 & 0x100;
    if ((uint8_t)(v15 >> 8) == (v14 & 1)) {
        v16 = v15;
    } else {
        v17 = (uint8_t)(v15 >> 8) | (v14 & 0xfe);
        a1->f0x40_8 = v17;
        v16 = ((uint64_t)(v15 >> 8) & 0xffffffffffffff00) | v17;
    }
    return v16;
}
