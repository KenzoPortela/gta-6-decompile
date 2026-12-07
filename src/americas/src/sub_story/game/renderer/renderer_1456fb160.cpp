#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fb160.h"
#include "americas/src/sub_story/game/audio/audio_140007f80.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/peds/peds_140225460.h"
#include "americas/src/sub_story/game/audio/audio_1407fb6a0.h"
#include "americas/src/sub_story/game/control/control_140a16500.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/peds/peds_140ca6fc0.h"
#include "americas/src/sub_story/game/stats/stats_140d9b320.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/scene/scene_145047900.h"
#include "americas/src/sub_story/game/stats/stats_1450a0bf0.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"

uint64_t class_1465c02c0::vf5()
{
    uint64_t v1;

    v1 = this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        v1 = sub_1456fb1f0(this);
        this->f0x44_8 = 1;
    }
    return v1;
}

void sub_1456fb1a0(struct s_1456fb1a0_0 *a1)
{
    struct s_140d9b480_1 *v1;
    void *v2;

    v1 = (struct s_140d9b480_1 *)sub_140d9b3b0(*(uint32_u *)(a1->f0x48_64 + 12));
    v2 = (void *)a1->f0x58_64;
    if (__builtin_expect(!!(v2 != NULL && v2 != v1), 0)) {
        sub_141484dd0(a1);
    }
    sub_140d9b480(((struct s_140d9b480_0 *)(((char *)((void *)a1)) + 80)), v1); return;
}

uint64_t sub_1456fb1f0(struct class_1465c02c0 *a1)
{
    struct class_146648120 *v1, *v5;
    void *v2, *v3, *v6;
    struct s_1456fb1f0_32 *v4;
    bool v7;
    uint8_t v8, v9;
    uint32_t v10, v11;

    v1 = (struct class_146648120 *)a1->f0x48_64;
    if (v1->f0xc_32 != 1) {
        return (uint64_t)v1;
    }
    v1 = (struct class_146648120 *)sub_1456fb380(a1);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 == 0), 0)) {
        return (uint64_t)v1;
    }
    v2 = (void *)a1->f0x178_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    sub_1456fb3b0(a1);
    v3 = (void *)sub_1407fe1f0(((struct class_1465bdf50 *)(a1)), v2);
    v4 = (struct s_1456fb1f0_32 *)a1->f0x58_64;
    sub_140bd14b0(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 73, ((char *)((void *)a1)) + 96, ((uint64_t)(v3)));
    v5 = (struct class_146648120 *)a1->f0x48_64;
    if (__builtin_expect(!!((uint8_t)sub_140ca7130(((struct s_140ca7070_32 *)(v5))) == 0), 0)) {
        a1->f0x1b1_16 = 0;
    } else {
        v6 = ((char *)((void *)a1)) + 272;
        v7 = a1->f0x30_32 != 2;
        sub_1456fb360(((struct class_1465bdc50 *)(v6)), *(uint32_u *)(v5->f0x48_64 + 12));
        ((struct class_1465bdc50 *)((struct class_1465bdc50 *)v6))->vf3(*(uint32_u *)(*(uint64_u *)(a1->f0x48_64 + 72) + 16));
        v8 = a1->f0x1b1_8;
        v9 = (uint8_t)sub_1407fbdd0(a1->f0x20_32, ((void *)(a1->f0x28_64)), *(uint32_u *)(*(uint64_u *)(a1->f0x48_64 + 72) + 8));
        a1->f0x1b1_8 = v9;
        a1->f0x1b2_8 = ~a1->f0x1b2_8 & v8 & v7 & (v9 ^ 1);
    }
    v10 = *(uint32_u *)(((char *)(sub_145162240(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408))))) + 20);
    a1->f0xe8_32 = v10;
    v11 = a1->f0x104_32;
    a1->f0xe0_32 = v10;
    a1->f0xe4_32 = a1->f0xec_32;
    a1->f0x100_32 = 0x3f800000;
    a1->f0xf8_32 = 0x3f800000;
    a1->f0xfc_32 = v11;
    a1->f0x30_32 = 0;
    return 0x3f800000;
}

void sub_1456fb360(struct s_1456fb360_0 *a1, float a2)
{
    a1->f0x50_32 = as_u32(a2);
    return;
}

float class_1465bdc50::vf3(float a2)
{
    float v1;

    v1 = f32_max_x86(0.0f, a2);
    this->f0x54_f32 = v1;
    return v1;
}

int32_t sub_1456fb380(struct class_1465c02c0 *a1)
{
    uint32_t v1;

    if (a1->f0x180_64 == 0 || a1->f0x190_64 == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x1a0_64 != 0;
    }
    return v1;
}

void sub_1456fb3b0(struct class_1465c02c0 *a1)
{
    uint8_t v1;
    struct s_1456fb3b0_34 *v2;
    struct class_146648120 *v3;
    uint128_t local_38;

    if (*(uint64_u *)(sub_144ea4d00() + 200) != 0) {
        v1 = 1;
    } else {
        v1 = *(int32_u *)(sub_144ea4d00() + 152) > 0;
    }
    v2 = (struct s_1456fb3b0_34 *)sub_145047900();
    a1->f0x174_32 = (uint32_t)sub_1450a0bf0(((struct class_1465b7d70 *)(v2)));
    v3 = (struct class_146648120 *)a1->f0x48_64;
    if (__builtin_expect(!!(v1 != 0 && v3->f0x50_8 == 1), 0)) {
        a1->f0x174_32 = (uint32_t)sub_140a166f0(v2->f0xbc_32);
    }
    a1->f0x1b0_8 = 0;
    a1->f0x68_32 = v3->f0x10_32;
    *(uint64_u *)(((char *)((void *)a1)) + 176) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 184) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 144) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 152) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 160) = *(uint128_t *)(((char *)((void *)a1)) + 192);
    *(uint64_u *)(((char *)((void *)a1)) + 128) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 136) = 0x3f8000003f800000;
    local_38 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_140ca7470(((char *)((void *)a1)) + 272, &local_38);
    return;
}
