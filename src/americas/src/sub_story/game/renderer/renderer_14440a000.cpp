#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14440a000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/renderer/renderer_144409f70.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d6b0.h"

uint64_t class_146611150::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14440a000_32 *v1;
    uint64_t v2, v6;
    struct s_14440a000_33 *v3;
    uint128_t v4, v7, v10, v11, v14;
    struct s_14440a000_34 *v5;
    uint32_t v8;
    uint8_t v9;
    float v12, v13;
    uint64_t local_50;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = (struct s_14440a000_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14440a000_33 *)sub_144e63d10(v1->f0x9c_32);
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = (struct s_14440a000_34 *)v3->f0x860_64;
            if (v5 == NULL) {
                sub_144fe4920(v3, local_48);
                v4 = v_fsub32x4(*(uint128_t *)local_48, *(uint128_u *)(((char *)((void *)v3)) + 2112));
            } else if ((v5->f0x1d_8 & 2) == 0) {
                sub_144fe4920(v3, local_48);
                v4 = v_fsub32x4(*(uint128_t *)local_48, *(uint128_u *)(((char *)((void *)v3)) + 2112));
            } else {
                v6 = v3->f0x688_64;
                local_50 = 0xffffffff00000000;
                *(uint64_u *)local_48 = v6;
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v7);
                v8 = (uint32_t)(uint16_t)v7 | 0x10000;
                if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v3))->vf47(local_48, &local_50, v8) == 0) {
                    sub_144fe4920(v3, local_48);
                    v4 = v_fsub32x4(*(uint128_t *)local_48, *(uint128_u *)(((char *)((void *)v3)) + 2112));
                } else {
                    sub_144fe4920(v3, local_48);
                    sub_14551d6b0(local_50, &local_38, v8);
                    v4 = v_fsub32x4(*(uint128_t *)local_48, local_38);
                }
            }
        }
        v9 = this->f0x1d_8;
        if (v9 > 3) {
            v4 = 0;
        } else {
            switch ((uint64_t)v9) {
            case 0:
                break;
            case 1:
                v4 = v_shuffle32x4(v4, v4, 1, 1, 3, 3);
                break;
            case 2:
                v4 = v_shuffle64x2(v4, v4, 1, 2);
                break;
            case 3:
                v10 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
                v13 = as_f32(rsqrtss(as_u32(v12)));
                v4 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32);
                break;
            default:
                __unreachable();
            }
        }
        if (this->f0x1c_8 != 0) {
            v14 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
            v4 = insert128(v14, as_u32(f32_max_x86(as_f32((uint32_t)v14), as_f32((uint32_t)v4))), 0, 32);
        }
        v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)this->f0x14_32, v4) & v_fcmp_ole32x4(v4, (uint128_t)this->f0x18_32));
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
