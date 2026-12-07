#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140874810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/scene/scene_1401c0190.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/animation/animation_1408bb230.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/network/network_140d662a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd3110.h"
#include "americas/src/sub_story/game/frontend/frontend_14205e470.h"
#include "americas/src/sub_story/game/frontend/frontend_14205e4d0.h"
#include "americas/src/sub_story/game/camera/camera_14383f8d0.h"
#include "americas/src/sub_story/game/camera/camera_1438488b0.h"
#include "americas/src/sub_story/game/camera/camera_143885100.h"
#include "americas/src/sub_story/game/camera/camera_14388a120.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

void sub_140874810(struct s_140874810_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    if (sub_144db7a10(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) != 0) {
        sub_140874930(a1);
        a3 = __clobbered_r8;
        a4 = __clobbered_r9;
    }
    sub_140874850(a1, __noarg, a3, a4); return;
}

void sub_140874850(struct s_140874850_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_140874850_32 *v1;
    void *v2;
    uint64_t v3;
    struct s_145234970_0 *v4;
    struct s_145224ba0_1 *v5;
    uint8_t local_68[64];

    v1 = (struct s_140874850_32 *)a1->f0xb0_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xd00_32 == 0) {
        sub_140874a00(a1->f0x8_64, v1, a3, a4);
        return;
    }
    v2 = (void *)v1 + 136;
    v3 = 0;
    do {
        v4 = *(ptr_u *)v2;
        if (v4 == NULL) goto continue_b7;
        v5 = (struct s_145224ba0_1 *)sub_145234970(v4, 0, 0);
        if (v5 == NULL || (uint64_t)v5 != *(uint64_u *)&g_14ab56e38) {
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
            goto continue_b7;
        }
        if (v1->f0xa98_8 == 1) {
            if ((uint8_t)sub_1438488b0(a1->f0x8_64 & 0xfffffffffffffff0, v1) == 0) {
                a3 = __clobbered_r8;
                a4 = __clobbered_r9;
                goto continue_b7;
            }
        }
        sub_145224aa0(local_68, v5);
        sub_140417e80(*(uint64_u *)&g_14a9b3e18, 0x17493a6f, local_68);
        a3 = __clobbered_r8;
        a4 = __clobbered_r9;
    continue_b7:
        v3 = v3 + 1;
        v2 = v2 + 144;
    } while (v3 < v1->f0xd00_32);
    sub_140874a00(a1->f0x8_64, v1, a3, a4);
    return;
}

void sub_140874930(struct s_140874930_0 *a1)
{
    struct s_145224ba0_1 *v1;
    uint32_t v2, v5, v8;
    uint64_t v3, v4, v9;
    struct s_144f9fed0_0 *v6;
    struct s_140874930_32 *v7;
    uint8_t local_58[64];

    if (*(uint8_t *)&g_14a49ec90 != 0) {
        return;
    }
    v1 = (struct s_145224ba0_1 *)sub_145234970(a1->f0x8_64 & 0xfffffffffffffff0, 0, 0);
    if (v1 == NULL || (uint64_t)v1 != *(uint64_u *)&g_14ab56e38) {
        return;
    }
    sub_145224aa0(local_58, v1);
    v2 = a1->f0x114_32;
    if (v2 == 0) {
        v3 = 0;
        *(uint8_t *)&g_148fef110 = v3;
        return;
    }
    v4 = 0;
    v5 = v2;
    v6 = NULL;
    do {
        v7 = *(ptr_u *)(a1->f0x118_64 + (v4 << 3));
        v8 = v7->f0x70_32;
        if (v8 == 0) {
            v9 = 0xfc42ea3e;
        } else {
            if (v8 != 1) goto continue_b12;
            v9 = 0x19201a49;
        }
        if (v7->f0x48_64 != 0) {
            v6 = (struct s_144f9fed0_0 *)sub_140417e80(*(uint64_u *)&g_14a9b3e18, v9, local_58);
            v5 = a1->f0x114_32;
        }
    continue_b12:
        v4 = v4 + 1;
    } while (v4 < v5);
    if (v6 != NULL) {
        v3 = sub_144f9fed0(v6);
        *(uint8_t *)&g_148fef110 = v3;
        return;
    }
    v3 = 0;
    *(uint8_t *)&g_148fef110 = v3;
    return;
}

void sub_140874a00(uint64_t a1, struct s_140874a00_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2, *v5, *v14;
    uint32_t v3, v6, v13;
    uint64_t v4;
    struct s_140874a00_32 *v7;
    struct s_14026a8d0_0 *v8;
    uint128_t v9, v10, v11;
    struct s_140874a00_33 *v12;
    struct s_140874a00_34 *v15;
    struct s_144e43940_1 *v16;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint64_t local_100;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = v1 + 156;
    if ((uint8_t)sub_140874cd0(*(uint32_u *)v2) == 0) {
        return;
    }
    v3 = a2->f0xd00_32;
    if (v3 == 0) {
        return;
    }
    v4 = 0;
    v5 = (void *)a2 + 136;
    v6 = v3;
    do {
        v7 = (struct s_140874a00_32 *)sub_1401c0190(*(uint32_u *)v2, (uint32_t)v4);
        if (v7 == NULL) goto continue_b10;
        if (v7->f0x30_8 != 2) {
            return;
        }
        v8 = *(ptr_u *)&g_14ab56e38;
        if (sub_14026a8d0(v8, 0, 0, (a4 & 0xffffffffffffff00) | 1) != (uint64_t)v1) {
            local_128 = *(uint128_t *)(*(uint64_u *)v5 + 112);
            sub_144dc3790(&local_128, &local_a8);
            local_138 = *(uint128_t *)((void *)v8 + 112);
            sub_144dc3790(&local_138, &local_118);
            v9 = v_fsub32x4(local_a8, local_118);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if (!(2.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))))) {
                v6 = a2->f0xd00_32;
                a4 = __clobbered_r9;
                goto continue_b10;
            }
        }
        if ((uint8_t)sub_140d662a0(v8, v1, 0) != 0) {
            return;
        }
        if ((uint8_t)sub_143848320(v8, v1) != 0) {
            return;
        }
        if ((uint8_t)sub_14205e470(v8, v1) != 0) {
            return;
        }
        if ((uint8_t)sub_14205e4d0(v8, v1) != 0) {
            return;
        }
        v12 = (struct s_140874a00_33 *)sub_144eb3780(v7->f0x9c_32);
        if (v12 == NULL) {
            v13 = 0xffffffff;
        } else {
            v14 = (void *)sub_144db62a0(v12->f0x8_64);
            if (v14 == NULL) {
                v13 = 0xffffffff;
            } else {
                v13 = (uint32_t)sub_140970550(v14, 0);
            }
        }
        local_b8 = 0;
        sub_141fd3110(&local_a8, v7, v13, &local_b8);
        sub_140417e80(*(uint64_u *)&g_14a9b3e18, 0x87c2c509, &local_a8);
        v15 = *(ptr_u *)&g_14a9b3e18;
        if ((uint8_t)sub_14014c9a0(v15->f0xe94_32, v15->f0xe98_64, 0x87c2c509) == 0) {
            return;
        }
        v16 = (struct s_144e43940_1 *)v7->f0x38_64;
        if (v16 != NULL) {
            local_c8 = u128(0x3f80000041f00000, 0x3f8000003f800000);
            local_d8 = u128(0x4248000040000000, 0x4248000042480000);
            local_f8 = *(uint128_t *)((void *)v7 + 112);
            ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_f8, local_e8, 9);
            ((struct s_1408bb230_0 * (*)(FD_ANYARGS))sub_1408bb230)(&local_100, v16, 9);
            sub_14388a120(v7->f0x9c_32, v7->f0x38_64, local_100, local_e8, &local_d8, &local_c8);
        }
        sub_143885100(*(uint32_u *)v2, (uint32_t)v4);
        return;
    continue_b10:
        v4 = v4 + 1;
        v5 = v5 + 144;
    } while (v4 < v6);
    return;
}

int32_t sub_140874cd0(uint32_t a1)
{
    struct s_140874cd0_32 *v1;
    uint32_t v2;
    struct s_140874cd0_33 *v3;

    v1 = (struct s_140874cd0_32 *)sub_144e4f2e0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else if ((v1->f0x121_8 & 0x10) == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_140874cd0_33 *)v1->f0xb0_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0xa38_32 == 10;
        }
    }
    return v2;
}
