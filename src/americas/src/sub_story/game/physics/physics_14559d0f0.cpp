#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14559d0f0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_1421108f0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/task/ai_144f9e600.h"
#include "americas/src/sub_story/game/task/ai_144f9e620.h"
#include "americas/src/sub_story/game/task/ai_144f9e630.h"
#include "americas/src/sub_story/game/task/ai_144f9e650.h"
#include "americas/src/sub_story/game/task/ai_144f9e6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf5c0.h"
#include "americas/src/sub_story/game/audio/audio_1453a58f0.h"

void class_1466793d0::vf2(struct s_140004ce0_1 *a2)
{
    uint32_t v1, v4, v14;
    struct s_14559d0f0_33 *v2, *v12;
    uint64_t v3, v13, v22, v23;
    struct s_14559d0f0_34 *v5;
    struct s_14559d0f0_35 *v6, *v15;
    uint128_t v7, v10, v11, v16, v20, v21;
    float v8, v9, v18, v19;
    int32_t v17;

    v1 = a2->f0x8_32;
    if (__builtin_expect(!!(v1 == 0x10005), 0)) {
        v2 = (struct s_14559d0f0_33 *)this->f0x8_64;
        v3 = this->f0x30_64;
        v4 = this->f0x40_32;
        v5 = (struct s_14559d0f0_34 *)v2->f0x28_64;
        if (v3 == (uint64_t)sub_144f9e650) {
            v6 = (struct s_14559d0f0_35 *)v2->f0x40_64;
            if (v6 == NULL) {
                v7 = 0;
                sub_144f9e6d0(((struct s_140034d40_0 *)(v5->f0x10_64)), v4, v7);
            } else {
                v8 = v2->f0x78_f32;
                v9 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v6, 4))(v6));
                v10 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v9) & (uint128_t)as_u32(v8 / v9);
                sub_144f9e6d0(((struct s_140034d40_0 *)(v5->f0x10_64)), v4, v10);
            }
        } else if (v3 == (uint64_t)sub_144f9e600) {
            sub_144f9e620(((struct s_140034d40_0 *)(v5->f0x10_64)), v4, ((struct class_14667eb80 *)(v2->f0x40_64)));
        } else if (v3 != (uint64_t)sub_144f9e630) {
            ((fn_t)v3)(v5, v2, v4, this->f0x38_64);
        } else {
            v11 = v2->f0x98_32;
            sub_144f9e6d0(((struct s_140034d40_0 *)(v5->f0x10_64)), v4, v11);
        }
        v12 = (struct s_14559d0f0_33 *)this->f0x8_64;
        v13 = this->f0x48_64;
        v14 = this->f0x58_32;
        if (v13 == (uint64_t)sub_144f9e650) {
            v15 = (struct s_14559d0f0_35 *)v12->f0x40_64;
            if (__builtin_expect(!!(v15 == NULL), 0)) {
                v16 = 0;
                sub_144f9e6d0(((struct s_140034d40_0 *)(v5->f0x10_64)), v14, v16);
                v17 = a2->f0x8_32;
            } else {
                v18 = v12->f0x78_f32;
                v19 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v15, 4))(v15, v12));
                v20 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v19) & (uint128_t)as_u32(v18 / v19);
                sub_144f9e6d0(((struct s_140034d40_0 *)(v5->f0x10_64)), v14, v20);
                v17 = a2->f0x8_32;
            }
        } else if (v13 == (uint64_t)sub_144f9e600) {
            sub_144f9e620(((struct s_140034d40_0 *)(v5->f0x10_64)), v14, ((struct class_14667eb80 *)(v12->f0x40_64)));
            v17 = a2->f0x8_32;
        } else if (v13 != (uint64_t)sub_144f9e630) {
            ((fn_t)v13)(v5, v12, v14, this->f0x50_64);
            v17 = a2->f0x8_32;
        } else {
            v21 = v12->f0x98_32;
            sub_144f9e6d0(((struct s_140034d40_0 *)(v5->f0x10_64)), v14, v21);
            v17 = a2->f0x8_32;
        }
    } else {
        v17 = v1;
    }
    if (v17 > 851993) {
        if (v17 == 16777216 || v17 == 16777218) {
            sub_144ea36a0(((struct class_146675d60 *)(this))); return;
        }
        if (__builtin_expect(!!(v17 != 851994), 1)) {
            return;
        }
    } else if (v17 != 786458) {
        return;
    }
    v22 = this->f0x30_64;
    if (v22 == (uint64_t)sub_1453a5bc0 || v22 == (uint64_t)sub_144f9e650 || v22 == (uint64_t)sub_1451cf5c0) {
        ((fn_t)v22)(*(uint64_u *)(*(uint64_u *)a2->f0x0_64 + 40), this->f0x8_64, this->f0x40_32, this->f0x38_64);
    }
    v23 = this->f0x48_64;
    if (v23 == (uint64_t)sub_1453a5bc0 || v23 == (uint64_t)sub_144f9e650 || v23 == (uint64_t)sub_1451cf5c0) {
        ((fn_t)v23)(*(uint64_u *)(*(uint64_u *)a2->f0x0_64 + 40), this->f0x8_64, this->f0x58_32, this->f0x50_64); return;
    }
    return;
}
