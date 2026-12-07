#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141970f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"

__regs_t sub_141970f80(struct s_141970f80_0 *a1, uint8_t a2)
{
    struct s_141970f80_32 *v1;
    uint128_t v2, v6, v10, v11, v14;
    struct s_141970f80_34 *v3;
    struct s_141970f80_33 *v4;
    uint64_t v5, v8;
    uint32_t v7;
    float v9, v12, v13, v15;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_141970f80_32 *)sub_144e63d10(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
        v3 = (struct s_141970f80_34 *)v1;
    } else {
        v4 = (struct s_141970f80_33 *)v1->f0x860_64;
        if (v4 == NULL) {
            ((void (*)(FD_ANYARGS))sub_144e40a00)(v1, local_98,   &v3);
            v2 = v_fsub32x4(*(uint128_t *)local_98, *(uint128_u *)(((char *)((void *)v1)) + 2096));
        } else if ((v4->f0x1d_8 & 2) != 0) {
            v5 = v1->f0x688_64;
            local_a0 = 0xffffffff00000000;
            *(uint64_u *)local_98 = v5;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v6);
            v7 = (uint32_t)(uint16_t)v6 | 0x10000;
            if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v1))->vf47(local_98, &local_a0, v7) == 0) {
                ((void (*)(FD_ANYARGS))sub_144e40a00)(v1, local_98,   &v3);
                v2 = v_fsub32x4(*(uint128_t *)local_98, *(uint128_u *)(((char *)((void *)v1)) + 2096));
            } else {
                sub_144e40a00(v1, local_98);
                local_78 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                sub_144dc3790(&local_78, &local_68);
                v8 = local_a0;
                local_88 = local_68;
                ((void (*)(FD_ANYARGS))sub_14551dd20)(v8, &local_58, &local_88, v7,   &v3);
                v2 = v_fsub32x4(*(uint128_t *)local_98, local_58);
            }
        } else {
            ((void (*)(FD_ANYARGS))sub_144e40a00)(v1, local_98,   &v3);
            v2 = v_fsub32x4(*(uint128_t *)local_98, *(uint128_u *)(((char *)((void *)v1)) + 2096));
        }
    }
    if (a2 == 0) {
        v9 = 0.01f;
        v10 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        v13 = as_f32(rsqrtss(as_u32(v12)));
        v14 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32);
        return __regs(  (uint64_t)v3,   ~insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < v9), 0, 32) & v14);
    }
    v3 = (struct s_141970f80_34 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v3 == NULL) {
        v9 = 0.01f;
        v10 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        v13 = as_f32(rsqrtss(as_u32(v12)));
        v14 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32);
        return __regs(  (uint64_t)v3,   ~insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < v9), 0, 32) & v14);
    }
    if (v3->f0x148c_8 != 0 || v3->f0x1476_8 == 1) {
        sub_14002fc40(v3);
    }
    if (v3->f0x1474_8 != 0) {
        v15 = v3->f0x1424_f32;
    } else {
        v15 = 0.0f;
    }
    v9 = f32_max_x86(v15, 0.01f);
    v10 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    v13 = as_f32(rsqrtss(as_u32(v12)));
    v14 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32);
    return __regs(  (uint64_t)v3,   ~insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < v9), 0, 32) & v14);
}
