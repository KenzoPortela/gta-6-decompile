#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1411f93e0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/scene/scene_1403460b0.h"
#include "americas/src/sub_story/game/audio/audio_140677470.h"
#include "americas/src/sub_story/game/task/ai_140677700.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"

void sub_1411f93e0(void)
{
    uint64_t v1;
    void *v2;
    struct s_1411f93e0_32 *v3;
    float v4, v7;
    uint128_t v5;
    uint32_t v6;
    int32_t v8;
    uint128_t local_38;

    v1 = 0;
    v2 = (void *)&g_14aa4bdd5;
    do {
        if (!((*(uint32_u *)&g_14aa4cb70 >> ((uint32_t)v1 & 0x1f)) & 1)) goto continue_b2;
        v3 = ((struct s_1411f93e0_32 *)(*(ptr_u *)(((char *)(v2)) - 469)));
        if (v3 == NULL || (v3->f0x4_32 & 0xc) != 4) goto continue_b2;
        if (!(0.0f >= *(float_u *)(((char *)(v2)) - 17))) goto continue_b2;
        v4 = v3->f0x18_f32;
        if (!(v4 > 0.0f)) goto continue_b2;
        v5 = (uint128_t)as_u32(*(float_u *)(g_14759a008 + ((uint64_t)*(uint8_t *)&g_14759a014 << 2)) * *(float_u *)(((char *)(v2)) - 453));
        if (*(uint8_t *)v2 == 0) {
            v6 = *(uint32_u *)(((char *)(v2)) - 461);
            v7 = v3->f0x14_f32 / v4;
            local_38 = *(uint128_t *)(((char *)(v2)) - 485);
            v8 = (uint32_t)sub_1411f9580(&local_38, v7, v6, v5);
            *(uint32_u *)(((char *)(v2)) - 5) = v8;
            if (v8 >= 0) {
                *(uint8_t *)v2 = 1;
            }
        } else {
            sub_1411f94c0(*(uint32_u *)(((char *)(v2)) - 5), *(uint32_u *)(((char *)(v2)) - 461), v5);
        }
    continue_b2:
        v1 = v1 + 1;
        v2 = ((char *)(v2)) + 496;
    } while (v1 != 8);
    return;
}

void sub_1411f94c0(uint32_t a1, uint128_t a2, uint128_t a3)
{
    ((struct class_146674a90 *)(*(uint64_u *)&g_149e44f08))->sub_1411f94e0(a1, a2, a3); return;
}

void class_146674a90::sub_1411f94e0(uint32_t a2, uint128_t a3, uint128_t a4)
{
    void *v1;
    uint64_t local_40;

    v1 = ((char *)((void *)this)) + 0x20b98;
    local_40 = (uint64_t)v1;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(v1)));
    sub_1411f9550(((void *)(this->f0x280_64)), a2, a3, a4);
    sub_14098cf70(&local_40);
    return;
}

uint64_t sub_1411f9550(void *a1, int32_t a2, uint128_t a3, uint128_t a4)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1411f9570)(((struct s_140189130_33 *)(((char *)(a1)) + (int64_t)a2 * 80)), a3, a4)));
}

void sub_1411f9570(struct s_1411f9570_0 *a1, float a2, float a3)
{
    a1->f0x40_32 = as_u32(a2);
    a1->f0x44_32 = as_u32(a3);
    return;
}

int32_t sub_1411f9580(void *a1, uint128_t a2, float a3, float a4)
{
    uint8_t local_24[12];
    uint128_t local_18;

    *(float_u *)local_24 = a3;
    *(float_u *)&local_24[4] = a4;
    *(uint32_u *)&local_24[8] = 0;
    local_18 = *(uint128_t *)a1;
    return sub_1411f95c0(&local_18, a2, ((struct s_1402150f0_33 *)(local_24)));
}

int32_t sub_1411f95c0(void *a1, float a2, struct s_1411f9630_3 *a3)
{
    float v1;
    void *v2;
    uint128_t local_78;
    uint8_t local_68[88];

    v1 = a2 * *(float_u *)&g_146df5b80;
    local_78 = *(uint128_t *)a1;
    ((struct class_1462f8c70 *)((struct class_1462f8c70 *)local_68))->ctor_2(&local_78, v1, a3);
    v2 = *(ptr_u *)&g_149e44f08;
    return sub_140f70750(v2, sub_1411f9620(((struct class_146674a90 *)(v2))), ((struct class_146188928 *)(local_68)));
}

void *sub_1411f9620(struct class_146674a90 *a1)
{
    return ((char *)((void *)a1)) + 608;
}

struct class_1462f8c70 *class_1462f8c70::ctor_2(void *a2, float a3, struct s_1402150f0_33 *a4)
{
    void *v1;
    uint128_t v2, v4;
    uint64_t v3;

    this->f0x13_32 = 0;
    this->f0x10_32 = 0;
    v1 = ((char *)((void *)this)) + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->vt = ((struct class_1462f8c70_vtbl *)((void *)&g_1462f8c70));
    *(uint128_t *)v1 = *(uint128_t *)a2;
    v2 = (uint128_t)as_u32(a3);
    this->f0x10_32 = 1;
    *(uint128_t *)(((char *)((void *)this)) + 48) = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v3 = a4->f0x4_64;
    v4 = a4->f0x0_32;
    *(uint128_t *)(((char *)((void *)this)) + 64) = v_shuffle32x4(v_shuffle32x4(insert128(v4, v3, 64, 64), (uint128_t)v3, 0, 2, 5, 7), v4, 0, 1, 2, 4);
    this->f0x16_8 = 0;
    return this;
}
