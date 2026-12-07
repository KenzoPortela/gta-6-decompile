#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431b83a0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3f20.h"
#include "americas/src/sub_story/game/streaming/streaming_140311360.h"
#include "americas/src/sub_story/game/renderer/renderer_140643050.h"
#include "americas/src/sub_story/game/script/script_141b45f30.h"
#include "americas/src/sub_story/game/animation/animation_1431a51b0.h"
#include "americas/src/sub_story/game/animation/animation_1431a62a0.h"
#include "americas/src/sub_story/game/animation/animation_1431b82c0.h"
#include "americas/src/sub_story/game/audio/audio_1451a42b0.h"

void sub_1431b83a0(struct s_1431b83a0_0 *a1, struct s_1431b83a0_1 *a2, uint128_t a3, uint128_t a4, uint8_t a5, uint32_t a6)
{
    uint8_t v1;
    uint32_t v2;
    struct s_1431b83a0_1 *v3;
    void *v4, *v5;
    float v6, v8, v11, v12;
    bool v7, v9, v13;
    struct s_1431a5fd0_0 *v10;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_1431b83a0_1 *)a1->f0x28_64;
    if (((v3 != NULL) & (v3 != a2)) != 0) {
        return;
    }
    v4 = (void *)a1 + (uint64_t)v2 * 12;
    v5 = v4 + 16;
    v6 = *(float_u *)v5;
    v7 = f32_unordered(v6, as_f32((uint32_t)a3));
    if (__builtin_expect(!!(!f32_lessgreater(v6, as_f32((uint32_t)a3)) && !v7), 1)) {
        v8 = *(float_u *)(v4 + 20);
        v9 = f32_unordered(v8, as_f32((uint32_t)a4));
        if (!f32_lessgreater(v8, as_f32((uint32_t)a4)) && !v9 && *(uint8_t *)(v4 + 24) == v1) {
            if (as_f32((uint32_t)a3) > as_f32((uint32_t)a4)) goto L_b14;
            return;
        }
    }
    v10 = (struct s_1431a5fd0_0 *)sub_1431b84c0(a1);
    if (v10 != NULL) {
        if (as_f32((uint32_t)a4) >= as_f32((uint32_t)a3)) {
            sub_1431a5fd0(v10, a2->f0x48_64, a3, a4, v1);
        }
        v11 = *(float_u *)v5;
        v12 = *(float_u *)(v4 + 20);
        if (v12 >= v11) {
            sub_1431a6200(v10, *(uint64_u *)(a1->f0x28_64 + 72), v11, v12, *(uint8_t *)(v4 + 24));
        }
    }
    *(uint32_u *)v5 = a3;
    *(uint32_u *)(v4 + 20) = a4;
    v13 = !(as_f32((uint32_t)a3) > as_f32((uint32_t)a4));
    *(uint8_t *)(v4 + 24) = v13 & v1;
    if (v13) {
        a1->f0x28_64 = (uint64_t)a2;
        return;
    }
L_b14:
    if ((uint8_t)sub_1431b8500(a1) == 0) {
        a2 = NULL;
        a1->f0x28_64 = (uint64_t)a2;
    }
    return;
}

void *sub_1431b84c0(struct s_1431b84c0_0 *a1)
{
    struct s_1431b84c0_32 *v1;
    void *v2;

    if (a1->f0x38_8 != 1) {
        v1 = *(ptr_u *)&g_14983c0e8;
        v2 = (void *)sub_140643430(v1->f0x8_64, v1->f0x10_32, a1->f0xc_32);
        a1->f0x30_64 = (uint64_t)v2;
        a1->f0x38_8 = 1;
    } else {
        v2 = (void *)a1->f0x30_64;
    }
    return v2;
}

int8_t sub_1431b8500(struct s_1431b8500_0 *a1)
{
    uint8_t v1;

    v1 = 1;
    if (!(a1->f0x14_f32 >= a1->f0x10_f32)) {
        if (!(a1->f0x20_f32 >= a1->f0x1c_f32)) {
            v1 = 0;
        }
    }
    return v1;
}

struct s_1431b8520_0 *sub_1431b8520(struct s_1431b8520_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 0;
    a1->f0x8_64 = 0x3fffff00000000;
    a1->f0x10_64 = 0xff7fffff7f7fffff;
    a1->f0x18_8 = 0;
    a1->f0x30_8 = 0;
    *(uint128_u *)((void *)a1 + 32) = 0;
    return a1;
}

void sub_1431b8560(struct s_1431b8560_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2, v3, v5, v7, v8, v9;
    void *v4, *v6;
    uint32_t local_24;

    if (a1->f0x8_32 == a2) {
        return;
    }
    v1 = a3;
    sub_1431b82c0(a1);
    a1->f0x8_32 = a2;
    sub_140311360(&local_24, a2);
    v2 = local_24;
    v3 = *(uint32_u *)(*(uint64_u *)&g_14ab3ce88 + ((uint64_t)(v2 % *(uint32_u *)&g_14ab3ce90) << 2));
    if (v3 == -1) {
        return;
    }
    v4 = *(ptr_u *)&g_14ab3ce78;
    v5 = v3;
    for (;;) {
        v6 = v4 + (uint64_t)v5 * 12;
        if (*(uint32_u *)v6 == v2) break;
        v7 = *(uint32_u *)(v6 + 8);
        if (v7 == -1) {
            return;
        }
        v5 = v7;
    }
    v8 = *(uint32_u *)(v6 + 4);
    if (v8 != -1) {
        v9 = v8 & 0x3fffff;
        if (v9 != 0x3fffff) {
            a1->f0xc_32 = ((*(uint32_u *)&g_14ab3ce04 & 0x3f) << 22) | v9;
            sub_1402e3f60(a1, a2, 1, v1);
        }
    }
    return;
}

uint64_t sub_1431b8610(struct s_1431b84c0_0 *a1, struct s_1431b8610_1 *a2, uint128_t a3, uint128_t a4)
{
    uint64_t v1;
    struct s_1431a62a0_0 *v2;

    if ((uint8_t)sub_1451a42b0(a1) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_1431a62a0_0 *)sub_1431b84c0(a1);
        if (v2 != NULL) {
            return sub_1431a62a0(v2, a2->f0x48_64, a3, a4);
        }
        v1 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    return v1;
}

int8_t sub_1431b8690(struct s_1431b8690_0 *a1)
{
    uint64_t rax;
    struct s_1431b8610_1 *v1;
    float v2, v3, v4, v5;

    v1 = (struct s_1431b8610_1 *)a1->f0x28_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x10_f32;
    v3 = a1->f0x14_f32;
    if (v3 >= v2) {
        rax = sub_1431b8610(a1, v1, v2, v3);
        if ((uint8_t)rax == 0) {
            return 0;
        }
    }
    v4 = a1->f0x1c_f32;
    v5 = a1->f0x20_f32;
    if (v5 >= v4) {
        rax = sub_1431b8610(a1, a1->f0x28_64, v4, v5);
        if ((uint8_t)rax == 0) {
            return 0;
        }
    }
    return 1;
}
