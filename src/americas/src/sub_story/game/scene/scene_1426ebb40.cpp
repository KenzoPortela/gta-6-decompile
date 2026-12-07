#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426ebb40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/scene/scene_140be8f20.h"
#include "americas/src/sub_story/game/stats/stats_141f9a9d0.h"

void class_146216120::vf56(struct s_141f9a9d0_1 *a2, struct s_140886cc0_0 *a3, struct s_1400016d0_33 *a4)
{
    uint32_t v1, v5, v6, v7, v10;
    uint64_t v2, v4;
    struct s_1426ebb40_33 *v3;
    uint8_t v8;
    struct s_1426ebb40_32 *v9;
    uint8_t local_20[8];

    if (__builtin_expect(!!((uint8_t)sub_1426ebdd0(this, local_20) == 0), 1)) {
        return;
    }
    v1 = a2->f0x118_32;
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
    if (v4 != (uint64_t)a4) {
        if (__builtin_expect(!!(a4 == NULL), 0)) {
            v7 = 0x1ffff;
        } else {
            v8 = a4->f0x30_8;
            v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
            v10 = (uint32_t)(((uint64_t)a4 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
            v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
        }
        a2->f0x118_32 = v7;
    }
    a2->f0xe3_8 = a2->f0xe3_8 | 8;
    a2->f0x16c_8 = a2->f0x16c_8 | 7;
    a3->f0x0_32 = 9;
    if (a4 != NULL) {
        sub_140886cc0(a3, a4); return;
    }
    return;
}

uint64_t class_146216120::vf57()
{
    uint32_t v1, v3, v4;
    struct s_1426ebc70_32 *v2;

    v1 = this->f0x100_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            return v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    }
    return 0;
}

uint64_t class_146216120::vf58()
{
    uint32_t v1, v3, v4;
    struct s_1426ebcc0_32 *v2;

    v1 = this->f0x100_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            return v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    }
    return 0;
}

uint64_t class_146216120::vf94()
{
    uint64_t v1;
    uint64_t local_10;

    local_10 = 0;
    if ((uint8_t)sub_1426ebdd0(this, &local_10) == 0) {
        v1 = 0;
    } else {
        v1 = local_10;
    }
    return v1;
}

int32_t class_146216120::vf95(struct class_1462e6510 *a2)
{
    uint32_t v1;

    v1 = (this->f0xf0_32 & 1) | this->f0xc0_32;
    if (v1 != 0) {
        return sub_140332520(a2, ((struct s_1403315c0_1 *)(((char *)((void *)this)) + 184)));
    }
    return v1;
}

int8_t class_146216120::vf102()
{
    return this->f0xf9_8;
}

int8_t class_146216120::vf115(uint64_t a2, void *a3, void *a4)
{
    float v1;

    v1 = this->f0xa0_f32;
    if (__builtin_expect(!!(v1 > 0.0f), 0)) {
        if (this->f0xa4_f32 > 0.0f) {
            *(float_u *)a3 = v1;
            *(uint32_u *)a4 = this->f0xa4_32;
            return 1;
        }
    }
    return 0;
}

void class_146216120::vf141(uint64_t a2)
{
    this->f0x104_64 = a2;
    return;
}

int8_t sub_1426ebdd0(struct class_146216120 *a1, void *a2)
{
    struct s_1426ebdd0_32 *v1;
    struct s_1426ebdd0_33 *v2;
    uint32_t v3, v5, v6;
    struct s_1426ebdd0_34 *v4;
    uint64_t v7;

    *(uint64_u *)a2 = 0;
    v1 = (struct s_1426ebdd0_32 *)a1->f0xb0_64;
    if (v1 == NULL || (v1->f0xd0_32 & 0x7ff) != 348) {
        return 0;
    }
    v2 = (struct s_1426ebdd0_33 *)v1->f0x150_64;
    if (v2 == NULL || v2->f0x10_32 != 2 || (v1->f0x9a9_8 & 0x10) == 0) {
        return 0;
    }
    v3 = v1->f0x190_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
            v7 = v5 * v4->f0x8_32 + v4->f0x0_64;
            *(uint64_u *)a2 = v7;
            return 1;
        }
    }
    v7 = 0;
    *(uint64_u *)a2 = v7;
    return 1;
}
