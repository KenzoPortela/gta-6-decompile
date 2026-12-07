#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141af1350.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14198d5d0.h"
#include "americas/src/sub_story/game/task/ai_1449d4940.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/task/ai_1452eb880.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/network_14553f3e0.h"
#include "americas/src/sub_story/game/vfx/vfx_145835a30.h"
#include "americas/src/sub_story/game/vfx/vfx_145835ac0.h"
#include "americas/src/sub_story/game/vfx/vfx_145835b60.h"

int32_t class_1466bde30::vf27(int32_t a2, uint32_t a3)
{
    if (a2 >= 0) {
        if (a2 == 1) {
            if (a3 == 1) {
                sub_141af1410(this);
                return 0;
            }
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_145835b60(this);
            return 0;
        }
        if (a2 != 0) {
            if (a2 == 2) {
                if (a3 == 2) {
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return 0;
                }
                if (a3 == 1) {
                    sub_1449e00a0(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_1449dfe10(this);
                return 0;
            }
            if (a2 != 3) {
                return 1;
            }
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                return a3;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449e0270(((struct s_140001440_32 *)(this->f0x10_64)), this->f0x254_8);
            return 0;
        }
        if (a3 == 1) {
            sub_145835ac0(this);
            return 0;
        }
    }
    if ((a3 & 0xfffffffd) == 0) {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return 0;
    }
    return 0;
}

void sub_141af1410(struct class_1466bde30 *a1)
{
    uint64_t v1;
    struct s_141af1410_32 *v2;
    uint8_t v3;

    if (a1->f0x68_32 == 0) {
        v1 = 3;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    v2 = (struct s_141af1410_32 *)a1->f0x20_64;
    if (v2 == NULL) {
        v1 = 3;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    if ((a1->f0xca_8 & 1) != 0) {
        v1 = 3;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    v3 = a1->f0x254_8;
    if ((v3 & 2) == 0) {
        a1->f0x254_8 = ((v2->f0x268_8 >> 1) & 8) | (v3 & 0xf5);
        if ((uint8_t)sub_145835a30(((void *)(a1->f0x10_64)), a1->f0x1f0_32) != 0) {
            *(uint32_u *)(a1->f0x20_64 + 608) = 0;
            a1->f0x254_8 = a1->f0x254_8 | 2;
        }
    } else if ((uint8_t)sub_141af14b0(((void *)(a1->f0x10_64)), a1->f0x1f0_32) != 0) {
        v1 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    return;
}

int8_t sub_141af14b0(void *a1, uint32_t a2)
{
    struct s_141af14b0_32 *v1;
    uint128_t v2, v3, v4, v5, v6;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_141af14b0_32 *)sub_14198efc0(a2);
    sub_14553f3e0(((struct s_14002cd70_0 *)(sub_1452eb880(((struct s_140104bc0_38 *)(sub_14515d910(v1->f0x9c_32))), 33))), &local_38);
    VCALL(a1, 138)(a1, &local_48, 0);
    VCALL(v1, 138)(v1, &local_58, 1);
    VCALL(v1, 142)(v1, local_68, 0);
    v2 = local_58;
    v3 = v_fmul32x4(v_fsub32x4(local_38, v2), (uint128_t)*(uint64_u *)local_68);
    v4 = *(uint128_t *)local_68;
    v5 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))), 1.0f));
    v6 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v4), v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fneg32x4(v2)), local_48), v4);
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) >= 0.0f;
}
