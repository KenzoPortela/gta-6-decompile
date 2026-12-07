#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141281a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/scene/scene_14003a520.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_140140e40.h"
#include "americas/src/sub_story/game/audio/audio_1403e0520.h"
#include "americas/src/sub_story/game/audio/audio_1404f9e40.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"

struct s_141281a30_0 *sub_141281a30(struct s_141281a30_0 *a1, struct class_14633bd40 *a2)
{
    uint32_t v1;

    *(v256_u *)(((char *)((void *)a1)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0xc0_64 = (uint64_t)a2;
    *(uint128_u *)(((char *)((void *)a1)) + 200) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 212) = 0;
    a1->f0xf0_64 = 127;
    a1->f0xe8_64 = 0xffffffff00000000;
    a1->f0xf8_32 = 0;
    a1->f0x104_32 = 1000;
    a1->f0x110_64 = 127;
    a1->f0x108_64 = 0xffffffff00000000;
    a1->f0x118_32 = 0;
    a1->f0x124_32 = 1000;
    a1->f0x130_64 = 127;
    a1->f0x128_64 = 0xffffffff00000000;
    a1->f0x138_32 = 0;
    a1->f0x144_32 = 1000;
    a1->f0x150_64 = 127;
    a1->f0x148_64 = 0xffffffff00000000;
    a1->f0x158_32 = 0;
    a1->f0x164_32 = 1000;
    a1->f0x170_64 = 127;
    a1->f0x168_64 = 0xffffffff00000000;
    a1->f0x178_32 = 0;
    a1->f0x184_32 = 1000;
    a1->f0x190_64 = 127;
    a1->f0x188_64 = 0xffffffff00000000;
    a1->f0x198_32 = 0;
    a1->f0x1a4_32 = 1000;
    *(v256_u *)(((char *)((void *)a1)) + 424) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 456) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 488) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 520) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 552) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 584) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 624) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 632) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 640) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 648) = 0xff7fffffff7fffff;
    a1->f0x290_32 = *(uint32_u *)&g_14abbef44 - 255;
    a1->f0x296_16 = 0;
    a1->f0x298_8 = a1->f0x298_8 & 0xfe;
    sub_141281bf0(a1);
    v1 = a2->f0x1e4_32;
    if (v1 <= 3) {
        a1->f0x295_8 = *(uint8_t *)(g_149a9d454 + v1);
    }
    return a1;
}

void sub_141281bf0(struct s_141281bf0_0 *a1)
{
    uint64_t r9;
    uint128_t xmm1;
    uint128_t xmm2;
    uint128_t xmm3;
    void *v1, *v2, *v4;
    struct s_141281bf0_32 *v3;
    uint64_t v5, v11, v12;
    uint8_t v6, v9;
    struct s_141281bf0_33 *v7;
    struct s_141281bf0_34 *v8;
    struct s_141281bf0_35 *v10;
    uint32_t v13, v14;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v23;
    uint8_t local_58[16];
    uint8_t local_48[32];

    v1 = ((char *)((void *)a1)) + 624;
    *(uint64_u *)v1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x7f7fffff7f7fffff;
    v2 = ((char *)((void *)a1)) + 640;
    *(uint64_u *)v2 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v2)) + 8) = 0xff7fffffff7fffff;
    v3 = (struct s_141281bf0_32 *)a1->f0xc0_64;
    if (0.0f >= v3->f0x1e8_f32) {
        return;
    }
    v4 = (void *)v3->f0x8_64;
    v5 = sub_144db7870(v4);
    v6 = *(uint8_t *)(v5 + *(uint8_t *)&g_14a95df40 + 192);
    if (v6 == 255) {
        return;
    }
    v7 = ((struct s_140005d90_0 *)(*(ptr_u *)(v5 + ((uint64_t)v6 << 3) + 16)));
    if (v7 == NULL) {
        return;
    }
    if (v7->f0x9c_32 == 0) {
        v8 = ((struct s_14003d350_38 *)(*(ptr_u *)v4));
        v9 = v8->f0x30_8;
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
        v11 = (uint64_t)v8 - v10->f0x0_64;
        v12 = v10->f0x8_32;
        v13 = (uint32_t)(v11 / v12) & 0x1ffff;
        v14 = (((uint32_t)v9 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
        ((uint64_t (*)(FD_ANYARGS))sub_144db7870)(v4, v11 % v12, v12, r9);
        ((uint64_t (*)(FD_ANYARGS))sub_1404f9e40)(v14, r9, xmm1, xmm2, xmm3);
    }
    ((struct class_146681060 *)((struct class_146681060 *)local_48))->ctor();
    if ((uint8_t)sub_14003a520(v7, local_58, local_48, 0xaed3d209, 0) != 0) {
        v15 = *(uint128_t *)&local_48[16];
        v16 = *(uint32_u *)(a1->f0xc0_64 + 488);
        v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        v21 = v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19), v_shuffle32x4(v16, v16, 0, 0, 0, 0));
        v22 = v_shuffle32x4(0, v21, 0, 1, 2, 7);
        v23 = v_shuffle32x4(v21, v21, 3, 3, 7, 7);
        *(uint128_t *)v1 = v_fsub32x4(v22, v23);
        *(uint128_t *)v2 = v_fadd32x4(v22, v23);
    }
    return;
}
