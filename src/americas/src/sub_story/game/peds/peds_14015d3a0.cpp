#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14015d3a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/peds/peds_140151770.h"
#include "americas/src/sub_story/game/renderer/renderer_14015d1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015d4d0.h"
#include "americas/src/sub_story/game/audio/audio_1411c3d80.h"
#include "americas/src/sub_story/game/peds/peds_143cb2460.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"

int32_t sub_14015d3a0(struct s_14015d3a0_0 *a1, struct s_14015d3a0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    v4 = ((struct class_1465a8e40 *)((struct class_1465a8e40 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return v4;
}

void sub_14015d3f0(struct s_14015d3f0_0 *a1, uint64_t a2)
{
    struct s_14015d3f0_33 *v1;
    struct s_14015d3f0_34 *v2;
    uint32_t v3;

    if ((int32_t)a1->f0x4_32 >= 63) {
        v1 = ((struct s_140151770_33 *)(*(ptr_u *)(a1->f0x8_64 + 496)));
        if (__builtin_expect(!!(v1 != NULL && v1->f0x10_64 != 0), 0)) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab7a8));
            v3 = (a2 - v2->f0x0_64) / v2->f0x8_32;
            sub_143cb2580(v1, v3); return;
        }
    }
    return;
}

int32_t class_1465a8e40::vf2()
{
    uint64_t v1, v8;
    uint8_t v2;
    struct s_14015d430_32 *v3;
    struct s_14015d430_33 *v4;
    struct s_14015d430_34 *v5;
    uint32_t v6;
    void *v7;
    struct s_14015d430_35 *v9;

    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint8_t *)(v1 + 48);
    if (v2 == 2) {
        v3 = (struct s_14015d430_32 *)sub_1411c4190(*(uint32_u *)(v1 + 156));
        v3->f0x1_8 = this->f0x1c1_8;
    }
    v4 = (struct s_14015d430_33 *)this->f0x40_64;
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return sub_14015d4d0(this);
    }
    v5 = (struct s_14015d430_34 *)sub_144e4f2e0(v4->f0x9c_32);
    if (((v1 == 0) | (v5 == NULL)) != 0 || !(((uint32_t)28 >> ((uint32_t)v2 & 0x1f)) & 1)) {
        return sub_14015d4d0(this);
    }
    v6 = v5->f0x114_32;
    if (v6 == 0) {
        return sub_14015d4d0(this);
    }
    v7 = (void *)v5->f0x118_64;
    v8 = 0;
    do {
        v9 = ((struct s_14015d430_35 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3))));
        if (v9->f0x48_64 == v1) {
            v9->f0x51_8 = 1;
        }
        v8 = v8 + 1;
    } while (v6 != v8);
    return sub_14015d4d0(this);
}
