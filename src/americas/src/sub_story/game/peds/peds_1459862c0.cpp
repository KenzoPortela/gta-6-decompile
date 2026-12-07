#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459862c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/task/ai_1419f18e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/text/text_14554ada0.h"

void sub_1459862c0(struct class_146660a50 *a1, struct s_1459862c0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[112];

    v1 = a2->f0x9c_32;
    v2 = ((uint64_t)(sub_144d9f7c0(v1)));
    sub_140906d10(((struct s_140906d10_0 *)(local_98)));
    sub_145986380(((struct s_145986380_0 *)(local_98)), v1);
    if ((uint8_t)sub_14501bbd0(a1->f0x240_32, a1->f0x290_8) != 0 && v2 != 0 && (a1->f0x33c_8 & 0x40) != 0) {
        sub_141159b80(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 480)), ((struct s_140005a50_0 *)(&local_a8)));
        local_b8 = local_a8;
        sub_145986410(local_98, a2, &local_b8);
    }
    sub_1459864c0(a1, a2, ((struct s_140007b80_0 *)(local_98)));
    sub_140906cd0(((struct class_1465f5630 *)(a1)), ((struct s_140906eb0_1 *)(local_98)));
    return;
}

void sub_145986380(struct s_145986380_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_145986380_32 *v2;
    void *v3, *v5;
    struct s_145986380_33 *v4;
    struct s_145986380_34 *v6;

    v1 = ((uint64_t)(sub_144d9f7c0(a2)));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_145986380_32 *)sub_145033e90(((void *)(v1)));
    v3 = ((char *)((void *)a1)) + 16;
    if (v3 != v2) {
        *(uint128_t *)v3 = *(uint128_t *)v2;
        a1->f0x20_64 = v2->f0x10_64;
        a1->f0x28_8 = v2->f0x18_8;
    }
    v4 = (struct s_145986380_33 *)sub_144e2c880(((void *)(v1)));
    v5 = ((char *)((void *)a1)) + 48;
    if (v5 != v4) {
        *(uint128_t *)v5 = *(uint128_t *)v4;
        a1->f0x40_64 = v4->f0x10_64;
        a1->f0x48_8 = v4->f0x18_8;
    }
    v6 = (struct s_145986380_34 *)sub_144edcaf0(((void *)(v1)));
    if ((void *)v6 != a1) {
        a1->f0x0_64 = v6->f0x0_64;
        a1->f0x8_64 = v6->f0x8_64;
    }
    return;
}

void sub_145986410(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a3;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        local_48 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_48, &local_38);
        v2 = v_fsub32x4(v1, local_38);
        v3 = v_fmul32x4(v2, v2);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 1e-12f) {
            sub_144e2d0f0(((char *)(a1)) + 16, atan2f(v2 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v2, v2, 1, 1, 3, 3))); return;
        }
    }
    return;
}

void sub_1459864c0(struct class_146660a50 *a1, struct s_1459864c0_1 *a2, struct s_1459864c0_2 *a3)
{
    struct s_1459864c0_32 *v1;
    struct s_14529f360_0 *v2;
    struct s_14554ada0_0 *v3;
    void *v4;
    uint8_t local_b0[92];

    v1 = (struct s_1459864c0_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        if ((a1->f0xd0_32 & 0x1fc0000) == 0x80000 && (v1->f0xd0_32 & 0x7ff) == 238) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b0))->ctor(((struct class_1461bf888 *)(((char *)((void *)v1)) + 312)));
            v2 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
            if (v2 != NULL) {
                if ((uint8_t)sub_1451565c0(*(uint32_u *)&local_b0[64], *(uint32_u *)&local_b0[88]) != 0) {
                    sub_1419f18e0(v2, ((struct class_1461bf888 *)(local_b0)));
                }
            }
        }
    }
    if ((void *)a3 != &g_14aaf3f98) {
        a3->f0x0_64 = *(uint64_u *)&g_14aaf3f98;
        a3->f0x8_64 = *(uint64_u *)&g_14aaf3fa0;
    }
    v3 = (struct s_14554ada0_0 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v3 != NULL) {
        sub_14554ada0(v3, ((struct s_140341340_1 *)(&g_14aaf3f98)));
    }
    v4 = ((char *)((void *)a1)) + 264;
    if ((uint64_t)a1 != 0x14aaf3e90) {
        *(uint64_u *)v4 = *(uint64_u *)&g_14aaf3f98;
        a1->f0x110_64 = *(uint64_u *)&g_14aaf3fa0;
    }
    return;
}
