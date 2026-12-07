#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145037ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1401807e0.h"
#include "americas/src/sub_story/game/physics/physics_140180850.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410307e0.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/audio/audio_144f205d0.h"
#include "americas/src/sub_story/game/audio/audio_144f205e0.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"
#include "americas/src/sub_story/game/scene/scene_145007090.h"

void sub_145037ec0(uint64_t a1)
{
    void *v1;
    uint32_t v2;

    if ((uint8_t)sub_144f205e0(a1) != 0) {
        v1 = (void *)(a1 & 0xfffffffffffffff0);
        if (sub_144f54fa0(*(uint32_u *)(*(uint64_u *)(v1 + 32) + 648)) != 0) {
            v2 = *(uint32_u *)(v1 + 156);
            if (sub_144e63d10(v2) != 0) {
                sub_145037f70(v1, sub_145037f20(v2)); return;
            }
        }
    }
    return;
}

uint64_t sub_145037f20(uint32_t a1)
{
    uint64_t v1, v2;
    void *v3;

    v1 = sub_145007090(a1);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = sub_144e63d10(a1);
        if (v2 == 0) {
            v3 = (void *)(*(uint64_u *)&g_14a9b33c0 + 40);
        } else {
            v3 = (void *)(v2 + 1664);
        }
    } else {
        v3 = (void *)(v1 + 944);
    }
    return *(uint64_u *)v3;
}

void sub_145037f70(struct s_145037f70_0 *a1, uint64_t a2)
{
    struct s_145037f70_32 *v1;
    uint64_t v2, v7;
    uint32_t v3, v4;
    struct s_145037f70_33 *v5;
    bool v6, v25;
    struct s_145037f70_35 *v8;
    struct s_145037f70_36 *v9;
    struct s_145037f70_37 *v10;
    uint128_t v11, v12, v13, v14, v18, v20;
    float v15, v16, v19, v24;
    void *v17;
    struct s_145037f70_38 *v21;
    struct s_1406e5a30_0 *v22, *v23;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = *(ptr_u *)&g_14a9b33c0;
    v2 = v1->f0x10_64 & a2;
    if (__builtin_expect(!!(v2 >= v1->f0x18_32), 0)) {
        v2 = 0;
    }
    v3 = a1->f0x9c_32;
    v4 = *(uint32_u *)(v1->f0x20_64 + v1->f0x1c_32 * v2 + 64);
    if (sub_144de6230(v3) != 0) {
        return;
    }
    v5 = (struct s_145037f70_33 *)sub_144e63d10(v3);
    v6 = v5 == NULL;
    if (!v6) {
        if ((uint8_t)sub_144fc6390(v5) == 0) {
            return;
        }
    }
    v7 = sub_144f54fa0(*(uint32_u *)(a1->f0x20_64 + 648));
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_145037f70_35 *)sub_144f205d0(*(uint32_u *)v7);
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_145037f70_36 *)sub_1450381f0(v8->f0x8_32);
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_145037f70_37 *)sub_145038200(v9->f0x8_64, v9->f0x10_16, v4);
    if (v10 == NULL || v10->f0x0_8 != 1) {
        return;
    }
    if (v6) {
        v11 = 0;
    } else {
        sub_144e40a00(v5, &local_58);
        v12 = local_58;
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        v16 = as_f32(rsqrtss(as_u32(v15)));
        v11 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32);
    }
    if (v10->f0x10_f32 > as_f32((uint32_t)v11)) {
        return;
    }
    v17 = (void *)a1 + 112;
    local_88 = *(uint128_t *)v17;
    sub_144dc3790(&local_88, local_68);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_68, 0,   &v18);
    v19 = v10->f0xc_f32;
    if (as_f32((uint32_t)v18) > v19 * v19) {
        return;
    }
    if (v6) {
        v20 = u128(0xc9742400, 0x0);
    } else {
        v21 = (struct s_145037f70_38 *)v5->f0x928_64;
        if (v21 == NULL || v21->f0xc_8 != 4) {
            if (!(v5->f0x6cc_f32 > 0.0f)) {
                v22 = (void *)v5 + 1600;
                sub_1406e5a30(v22, &local_a8);
                v20 = local_a8;
            } else {
                v20 = *(uint128_t *)((void *)v5 + 1712);
            }
        } else if (!(v5->f0x76c_f32 > 0.0f)) {
            v23 = (void *)v5 + 1760;
            sub_1406e5a30(v23, &local_a8);
            v20 = local_a8;
        } else {
            v20 = *(uint128_t *)((void *)v5 + 1872);
        }
    }
    v24 = as_f32((uint32_t)v_shuffle64x2(v20, v20, 1, 2));
    v25 = f32_unordered(v24, -1000000.0f);
    if (!f32_lessgreater(v24, -1000000.0f) && !v25) {
        local_98 = *(uint128_t *)v17;
        sub_144dc3790(&local_98, &local_a8);
        v20 = local_a8;
    }
    local_78 = v20;
    sub_143388ed0(a1, v10, &local_78, v11, a2);
    return;
}

uint64_t sub_1450381f0(uint32_t a1)
{
    if (a1 != 0) {
        return sub_1401807e0(a1);
    }
    return 0;
}

uint64_t sub_145038200(struct s_145038240_0 *a1, uint16_t a2, int32_t a3)
{
    struct s_145038200_32 *v1;

    v1 = (struct s_145038200_32 *)sub_145038240(a1, a2, (uint32_t)a3);
    if (v1 == NULL) {
        return 0;
    }
    return sub_145038230(v1->f0x8_32);
}

uint64_t sub_145038230(uint32_t a1)
{
    return sub_140180850(a1);
}

void *sub_145038240(struct s_145038240_0 *a1, uint16_t a2, int32_t a3)
{
    uint64_t v1, v2, v4, v7;
    struct s_145038240_0 *v3;
    void *v5, *v9;
    bool v6;
    int64_t v8;

    if (a2 == 0) {
        return NULL;
    }
    v1 = a2;
    v2 = v1;
    v3 = a1;
    do {
        v4 = v2 >> 1;
        v5 = (void *)v3 + (v4 << 4);
        v6 = *(int32_u *)v5 >= a3;
        v2 = v6 ? v4 : ~v4 + v2;
        v3 = (struct s_145038240_0 *)(v6 ? (uint64_t)v3 : (uint64_t)v5 + 16);
    } while ((int64_t)v2 > 0);
    v7 = ((uint32_t)a2 << 4) + (uint64_t)a1;
    if ((uint64_t)v3 != v7 && v3->f0x0_32 == (uint32_t)a3) {
        return (void *)v3->f0x8_64;
    }
    v8 = v1;
    do {
        v1 = v1 >> 1;
        v9 = (void *)a1 + (v1 << 4);
        if (__builtin_expect(!!(*(int32_u *)v9 < 0), 0)) {
            v1 = ~v1 + v8;
            a1 = v9 + 16;
        }
        v8 = v1;
    } while (v8 > 0);
    if ((uint64_t)a1 == v7 || a1->f0x0_32 != 0) {
        return NULL;
    }
    v3 = a1;
    return (void *)v3->f0x8_64;
}
