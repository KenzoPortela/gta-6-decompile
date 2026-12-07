#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1413b4d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7abb0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/animation/animation_1457570d0.h"
#include "americas/src/sub_story/game/animation/animation_145757100.h"

void sub_1413b4d80(struct class_146519000 *a1)
{
    uint64_t v1, v13;
    uint32_t v2, v6, v8, v9;
    struct s_1413b4d80_33 *v3;
    struct s_1413b4d80_34 *v4;
    float v5;
    struct s_1413b4d80_35 *v7;
    void *v10, *v11;
    struct s_144f01450_0 *v12;
    struct class_14620d2a0 *v14;

    if (__builtin_expect(!!((uint32_t)sub_144dc06c0(a1->f0x7d0_32) < 750), 1)) {
        return;
    }
    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    if ((uint8_t)sub_14506d5a0(v2) == 0) {
        return;
    }
    v3 = (struct s_1413b4d80_33 *)sub_144dd79f0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1413b4d80_34 *)v3->f0x11e8_64;
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_1413b4ed0(((struct s_1405aedd0_0 *)(((char *)((void *)v4)) + 704))) == 0) {
        return;
    }
    v5 = v4->f0x41c_f32;
    if (1.5f > v5 || v5 > 8.0f) {
        return;
    }
    v6 = v4->f0x418_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return;
    }
    if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return;
    }
    v10 = (void *)v7->f0x0_64;
    if (v10 == NULL) {
        return;
    }
    v11 = ((char *)(v10)) + v8 * v7->f0x8_32;
    v12 = (struct s_144f01450_0 *)sub_144f013e0(*(uint32_u *)(((char *)(v11)) + 156));
    if (v12 != NULL) {
        v13 = sub_1457570d0(v12);
        if (__builtin_expect(!!(v13 != 0), 1)) {
            v14 = (struct class_14620d2a0 *)sub_140871a00();
            if (v14 != NULL) {
                ((struct class_14620d2a0 *)(v14))->ctor(v13, v11);
                a1->f0x7d0_32 = *(uint32_u *)&g_14abbef40;
                sub_140871790(*(uint32_u *)v1, v14); return;
            }
        }
    }
    return;
}

int32_t sub_1413b4ed0(struct s_1413b4ed0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2;
    uint128_t v3;
    float v4, v5;
    uint32_t local_1c;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a1->f0x154_8 != 0), 1)) {
        return v1;
    }
    v2 = a1->f0x230_32;
    if (v2 == -1 || (a1->f0x300_8 == 0 && a1->f0x153_8 != 1)) {
        return 0;
    }
    if ((uint8_t)sub_140b7abb0(a1, &local_1c) != 0) {
        if (0.75f > as_f32(local_1c)) {
            return v1;
        }
    }
    v3 = sub_1409287d0(a1->f0x128_32, ((void *)(a1->f0x130_64)), v2);
    v4 = a1->f0x214_f32;
    v5 = (v4 - as_f32((uint32_t)v3)) / v4;
    if (!(0.0f > v5)) {
        if (f32_min_x86(1.0f, v5) > 0.8f) {
            return v1;
        }
    }
    return 0;
}
