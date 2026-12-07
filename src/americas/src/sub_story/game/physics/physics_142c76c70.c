#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c76c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1425571c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142c76c70(struct s_142c76c70_0 *a1, struct s_142c76c70_1 *a2, struct s_142c76c70_2 *a3, struct s_142c76c70_3 *a4, uint64_t a5)
{
    void *v1, *v11, *v12, *v13;
    struct s_142c76c70_32 *v2;
    uint8_t v3, v8;
    struct s_142c76c70_33 *v4;
    uint32_t v5, v7, v10, v20;
    struct s_142c76c70_34 *v6;
    struct s_142c76c70_35 *v9;
    v256_t v14, v18;
    struct s_142c76c70_36 *v15;
    uint128_t v16, v17;
    struct s_142c76c70_37 *v19;
    struct s_142c76c70_38 *v21;

    v1 = (void *)a5;
    v2 = (struct s_142c76c70_32 *)sub_142c76e50(a1);
    sub_142c76f10(v2);
    v3 = a2->f0x30_8;
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
    v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    v2->f0x0_32 = ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000) | ((((uint32_t)v3 & 0x1f) << 17) | v5);
    if (a4 != NULL) {
        v6 = (struct s_142c76c70_34 *)a4->f0xa8_64;
        if (v6 == NULL) {
            v7 = 0x1ffff;
        } else {
            v8 = v6->f0x30_8;
            v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
            v10 = (uint32_t)(((uint64_t)v6 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
            v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
        }
        v2->f0x4_32 = v7;
        v2->f0x90_32 = a4->f0xd8_32;
        v2->f0x94_32 = a4->f0xfc_32;
        v11 = (void *)a4->f0x70_64;
        if (v11 != NULL) {
            *(uint128_t *)((void *)v2 + 80) = *(uint128_t *)v11;
        }
        v12 = (void *)a4->f0x78_64;
        if (v12 != NULL) {
            *(uint128_t *)((void *)v2 + 96) = *(uint128_t *)v12;
        }
        v13 = (void *)a4->f0x68_64;
        if (v13 != NULL) {
            v14 = *(v256_u *)v13;
            *(v256_u *)&v2->f0x30_64 = *(v256_u *)(v13 + 32);
            *(v256_u *)((void *)v2 + 16) = v14;
            goto L_b12;
        }
    }
    v15 = (struct s_142c76c70_36 *)a3->f0x340_64;
    if (v15 != NULL) {
        v16 = *(uint128_t *)((void *)v15 + 112);
        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v18 = *(v256_u *)((void *)v15 + 64);
        v2->f0x30_64 = v15->f0x60_64;
        v2->f0x38_64 = v15->f0x68_64;
        *(v256_u *)((void *)v2 + 16) = v18;
        *(uint128_t *)((void *)v2 + 64) = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v16);
    }
L_b12:
    v19 = *(ptr_u *)&g_14abbe940;
    v20 = (uint32_t)(((uint64_t)a3 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
    v2->f0x8_32 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
    if (v1 != NULL) {
        *(v256_u *)((void *)v2 + 112) = *(v256_u *)v1;
    }
    v21 = (struct s_142c76c70_38 *)sub_141096880(a1->f0x20_64, a1->f0x68_32);
    if (v21 != NULL) {
        v21->f0x283_8 = 1;
    }
    return;
}

void *sub_142c76e50(struct s_142c76e50_0 *a1)
{
    struct s_142c76e50_32 *v1, *v2;

    v1 = (struct s_142c76e50_32 *)a1->f0x570_64;
    if (v1 != NULL) {
        return (void *)v1;
    }
    v1 = (struct s_142c76e50_32 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 16);
    if (v1 == NULL) {
        v2 = (struct s_142c76e50_32 *)a1->f0x570_64;
        a1->f0x570_64 = 0;
    } else {
        v1->f0x0_64 = 0x1ffff0001ffff;
        v1->f0x8_32 = 0x1ffff;
        v1->f0x90_32 = 0;
        *(uint128_t *)((void *)v1 + 112) = 0;
        v1->f0x7d_64 = 0;
        sub_142c76f10(v1);
        v2 = (struct s_142c76e50_32 *)a1->f0x570_64;
        if (v2 == v1) {
            v2 = v1;
        } else {
            a1->f0x570_64 = (uint64_t)v1;
            if (v2 == NULL) {
                return (void *)v1;
            }
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 160);
    return (void *)a1->f0x570_64;
}

void sub_142c76f10(struct s_142c76f10_0 *a1)
{
    a1->f0x0_64 = 0x1ffff0001ffff;
    a1->f0x8_32 = 0x1ffff;
    *(uint64_u *)((void *)a1 + 16) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 24) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 32) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 40) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 48) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 56) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 64) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 72) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 80) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 88) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 96) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 104) = 0x7f8000007f800000;
    a1->f0x90_64 = 0xbf80000000000000;
    *(uint128_t *)((void *)a1 + 112) = 0;
    a1->f0x7d_64 = 0;
    return;
}
