#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/system/system_141662b70.h"
#include "americas/src/sub_story/game/physics/physics_143ba6b30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"

void sub_1415f5560(struct s_1415f5560_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(((uint8_t)((a2 >> 19) & 1) & (uint8_t)sub_144e37190(a1->f0x9c_32)) == 1), 0)) {
        sub_1415f55a0(a1); return;
    }
    return;
}

void sub_1415f55a0(struct s_1415f55a0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1406b8d70_0 *v3;
    struct s_1404ae1a0_0 *v4;
    struct s_1415f55a0_32 *v5;
    struct s_1415f55a0_33 *v6;
    struct s_1415f55a0_34 *v7;
    struct s_1415f55a0_35 *v8;
    float v9, v19;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x9c_32;
    v2 = sub_144f20050(v1);
    v3 = (struct s_1406b8d70_0 *)sub_144fab120(v1);
    v4 = (struct s_1404ae1a0_0 *)sub_144fdf400(v1);
    if (__builtin_expect(!!(v2 == 0 || v3 == NULL || v4 == NULL), 0)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1404ae1a0(v4, 16) == 0), 1)) {
        return;
    }
    v5 = (struct s_1415f55a0_32 *)sub_1415f5790(v2 + 1040);
    if (v5 == NULL || (uint8_t)(v5->f0xfa_8 - 12) > 2) {
        return;
    }
    v6 = (struct s_1415f55a0_33 *)sub_144e63d10(v1);
    if ((v6->f0xb79_8 & 8) != 0) {
        if ((uint64_t)v5 == sub_1450021b0(v6->f0x688_64)) {
            return;
        }
    }
    v7 = (struct s_1415f55a0_34 *)sub_1408309c0(v5);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_1415f55a0_35 *)sub_144e24670(v7->f0x9c_32);
    if (v8 == NULL) {
        return;
    }
    if (!(v8->f0x10a8_f32 > 0.5f)) {
        return;
    }
    v9 = *(float_u *)(sub_1406b8d70(v3) + 220);
    local_68 = *(uint128_t *)((void *)v5 + 112);
    sub_144dc3790(&local_68, &local_48);
    local_78 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_78, &local_88);
    v10 = local_88;
    v11 = (uint128_t)as_u32(v9 * v9);
    v12 = v_fsub32x4(local_48, v10);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), v_shuffle32x4(v11, v11, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v15 = local_88;
        local_a0 = (uint64_t)v5;
        local_58 = v15;
        if ((uint8_t)sub_141662c80(&local_58, &local_98) != 0) {
            v16 = v_fsub32x4(local_98, v10);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = *(float_u *)(sub_1406b8d70(v3) + 224);
            if (v19 * v19 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))) {
                sub_143ba81c0(a1, &local_a0);
            }
        }
    }
    return;
}

void *sub_1415f5790(void *a1)
{
    int32_t v1;
    uint64_t v2, v4;
    uint32_t v3, v6, v7;
    struct s_1415f5790_32 *v5;
    void *v8, *v9;

    v1 = *(uint32_u *)(a1 + 104);
    if (v1 < 1) {
        return NULL;
    }
    v2 = 0;
    do {
        v3 = *(uint32_u *)(a1 + (v2 << 2) + 8);
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) goto continue_1415f5810;
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) goto continue_1415f5810;
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        if (((v6 >> 17) & 0x3ff) != v3 >> 22 || (v7 = v5->f0x30_32, (v6 & v7) != v7)) goto continue_1415f5810;
        v8 = (void *)v5->f0x0_64;
        if (v8 == NULL) goto continue_1415f5810;
        v9 = v8 + (uint32_t)v4 * v5->f0x8_32;
        if ((uint8_t)(*(uint8_t *)(v9 + 250) - 12) < 3) {
            return v9;
        }
    continue_1415f5810:
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    return NULL;
}
