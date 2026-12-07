#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d93f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/peds/peds_143794560.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"

int8_t class_14650d260::vf5(struct s_140086830_43 *a2)
{
    uint8_t v1;
    struct s_140a21e10_0 *v2;
    struct s_145d93f00_32 *v3;
    uint32_t v4, v16;
    struct s_145d93f00_33 *v5, *v8;
    uint128_t v6, v7, v9, v10, v15;
    float v11, v12;
    struct s_145d93f00_34 *v13;
    uint64_t v14, v17;
    uint8_t local_98[16];
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a2->f0x8_8;
    v2 = ((struct s_1406d3150_0 *)(*(ptr_u *)a2->f0x0_64));
    v3 = (struct s_145d93f00_32 *)sub_140a22d30(v2, v1);
    if (v3 == NULL) {
        v4 = *(uint32_u *)(((char *)(sub_140a21e10(v2, v1))) + 156);
        v5 = (struct s_145d93f00_33 *)sub_1450bb780(v4);
        if (v5 == NULL) {
            return 2 - (this->f0x10_f32 > 0.0f);
        }
        sub_144e40a00(v5, local_98);
        v6 = *(uint128_t *)local_98;
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    } else {
        v8 = (struct s_145d93f00_33 *)sub_144e63d10(v3->f0x9c_32);
        if (v8 == NULL) {
            v9 = 0;
            v7 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
            v12 = as_f32(rsqrtss(as_u32(v11)));
            return 2 - (this->f0x10_f32 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32))));
        }
        v13 = (struct s_145d93f00_34 *)v8->f0x860_64;
        if (v13 != NULL) {
            if ((v13->f0x1d_8 & 2) != 0) {
                v14 = v8->f0x688_64;
                local_80 = 0xffffffff00000000;
                *(uint64_u *)local_98 = v14;
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v15);
                v16 = (uint32_t)(uint16_t)v15 | 0x10000;
                if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v8))->vf47(local_98, &local_80, v16) != 0) {
                    sub_144e40a00(v8, local_98);
                    local_68 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                    sub_144dc3790(&local_68, &local_58);
                    v17 = local_80;
                    local_78 = local_58;
                    sub_14551dd20(v17, &local_48, &local_78, v16);
                    v9 = v_fsub32x4(*(uint128_t *)local_98, local_48);
                    v7 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                    v10 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
                    v12 = as_f32(rsqrtss(as_u32(v11)));
                    return 2 - (this->f0x10_f32 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32))));
                }
            }
        }
        sub_144e40a00(v8, local_98);
        v9 = v_fsub32x4(*(uint128_t *)local_98, *(uint128_u *)(((char *)((void *)v8)) + 2096));
        v7 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    }
    v10 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v12 = as_f32(rsqrtss(as_u32(v11)));
    return 2 - (this->f0x10_f32 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32))));
}
