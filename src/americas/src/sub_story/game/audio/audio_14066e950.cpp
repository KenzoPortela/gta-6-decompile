#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14066e950.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/system/system_1400fac80.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"

int8_t sub_14066e950(struct s_14066e950_0 *a1, struct s_14066e950_1 *a2)
{
    uint64_t v1;
    uint8_t v2;
    void *v3;
    uint32_t v4;
    uint128_t v5, v6;
    v256_t v7, v8;
    uint128_t local_38;

    if (a1 != NULL) {
        v1 = VCALL(a1, 10)(a1);
        v2 = (a2->f0x168_8 & 0xfe) | (uint8_t)v1;
        a2->f0x168_8 = v2;
        a2->f0x168_8 = (v2 & 0xfd) | ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x231_8) << 1);
        v3 = ((char *)((void *)a1)) + 64;
        *(uint128_t *)(((char *)((void *)a2)) + 320) = *(uint128_t *)v3;
        v4 = a1->f0x224_32;
        local_38 = *(uint128_t *)(((char *)((void *)a1)) + 544);
        a2->f0x150_32 = (uint32_t)sub_14066ea70(&local_38);
        a2->f0x154_32 = v4;
        a2->f0x158_32 = (uint32_t)sub_14066eb40(a1);
        a2->f0x15c_32 = (uint32_t)sub_14066eaf0(((struct s_14066eaa0_16 *)(a1)));
        ((void (*)(FD_ANYARGS))sub_14066eaa0)(a1, 0,   &v5);
        a2->f0x160_32 = v5;
        ((void (*)(FD_ANYARGS))sub_14066eaa0)(a1, 1,   &v6);
        a2->f0x164_32 = v6;
        v7 = *(v256_u *)(((char *)((void *)a1)) + 32);
        v8 = *(v256_u *)(((char *)((void *)a1)) + 80);
        *(v256_u *)(((char *)((void *)a2)) + 32) = *(v256_u *)v3;
        *(v256_u *)a2 = v7;
        *(v256_u *)(((char *)((void *)a2)) + 48) = v8;
        memcpy(((char *)((void *)a2)) + 80, ((char *)((void *)a1)) + 112, 240);
    }
    return a1 != NULL;
}

float sub_14066ea70(void *a1)
{
    return *(float_u *)a1;
}

int8_t class_1464015b0::vf10()
{
    bool v1;

    v1 = as_f32((uint32_t)sub_14066eb40(this)) > 0.0f;
    return v1;
}

void sub_14066eaa0(void *a1, uint32_t a2)
{
    uint64_t v1;
    float v2;
    bool v3;
    void *v4;

    v1 = a2 != 0 ? (uint64_t)a1 + 112 : (uint64_t)a1 + 56;
    v2 = *(float_u *)(v1 + 396);
    if (v2 == 1.0f) {
        return;
    }
    v3 = f32_unordered(v2, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v2, 0.0f) || v3), 0)) {
        v4 = (void *)(v1 + 368);
        if (*(uint8_t *)(v1 + 384) != 0 || *(uint8_t *)(v1 + 385) == 1) {
            sub_1400fac80(v4, v2); return;
        }
    }
    return;
}

uint128_t sub_14066eaf0(struct s_14066eaf0_0 *a1)
{
    float v1;
    bool v2;

    v1 = a1->f0x18c_f32;
    if (__builtin_expect(!!(v1 == 1.0f), 0)) {
        return (uint128_t)as_u32(v1);
    }
    v2 = f32_unordered(v1, 0.0f);
    if ((f32_lessgreater(v1, 0.0f) || v2) && (a1->f0x180_8 != 0 || a1->f0x181_8 == 1)) {
        return sub_1400fac80(((char *)((void *)a1)) + 368, v1);
    }
    return (uint128_t)as_u32(v1);
}

float sub_14066eb40(struct s_14066eb40_0 *a1)
{
    float v1, v4, v7;
    bool v2, v5, v8;
    void *v3, *v6;

    v1 = a1->f0x18c_f32;
    if (v1 != 1.0f) {
        v2 = f32_unordered(v1, 0.0f);
        if ((f32_lessgreater(v1, 0.0f) || v2) && (a1->f0x180_8 != 0 || a1->f0x181_8 == 1)) {
            v3 = ((char *)((void *)a1)) + 368;
            v1 = as_f32((uint32_t)sub_1400fac80(v3, v1));
        }
    }
    v4 = a1->f0x1c4_f32;
    if (v4 != 1.0f) {
        v5 = f32_unordered(v4, 0.0f);
        if ((f32_lessgreater(v4, 0.0f) || v5) && (a1->f0x1b8_8 != 0 || a1->f0x1b9_8 == 1)) {
            v6 = ((char *)((void *)a1)) + 424;
            v4 = as_f32((uint32_t)sub_1400fac80(v6, v4));
        }
    }
    v7 = a1->f0x1fc_f32;
    if (__builtin_expect(!!(v7 == 1.0f), 1)) {
        return f32_max_x86(f32_max_x86(f32_max_x86(0.0f, v1), v4), v7);
    }
    v8 = f32_unordered(v7, 0.0f);
    if ((f32_lessgreater(v7, 0.0f) || v8) && (a1->f0x1f0_8 != 0 || a1->f0x1f1_8 == 1)) {
        v7 = as_f32((uint32_t)sub_1400fac80(((char *)((void *)a1)) + 480, v7));
    }
    return f32_max_x86(f32_max_x86(f32_max_x86(0.0f, v1), v4), v7);
}
