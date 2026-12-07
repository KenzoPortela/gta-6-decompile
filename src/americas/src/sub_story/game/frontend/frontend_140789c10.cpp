#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140789c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/task/ai_1430ef160.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_14524fbe0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/physics/physics_1453c4270.h"

int32_t class_1466b03a0::vf28()
{
    struct s_140789c10_32 *v1, *v6;
    uint32_t v2;
    float v3, v10, v11, v13;
    struct s_140789c10_34 *v4;
    struct s_140789c10_35 *v5, *v7;
    uint128_t v8, v9;
    uint64_t v12;
    uint128_t local_58;
    uint128_t local_48;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_140789c10_32 *)this->f0x10_64;
    if (v1 == NULL) {
        sub_144ecf9b0();
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = *(float_u *)(((char *)(sub_144da0df0(v2))) + 104);
    v4 = (struct s_140789c10_34 *)sub_144dc4490(v2);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        this->f0x280_64 = 0;
    } else {
        v5 = (struct s_140789c10_35 *)v4->f0x3e80_64;
        this->f0x280_64 = (uint64_t)v5;
        if (v5 != NULL) {
            if (__builtin_expect(!!(v4->f0x3de0_32 == 8), 0)) {
                sub_1430ef160(((struct s_1430ef160_0 *)(v5)), 0);
                v6 = (struct s_140789c10_32 *)this->f0x10_64;
            } else {
                v6 = v1;
            }
            VCALL(v6, 138)(v6, &local_48, (this->f0x140_32 >> 10) & 1);
            sub_1452fe1d0(((struct class_1463ca1c0 *)(this)), &local_58);
            v7 = (struct s_140789c10_35 *)this->f0x280_64;
            v8 = v_fsub32x4(local_58, local_48);
            v9 = v_fmul32x4(v8, v8);
            v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
            v11 = as_f32(rsqrtss(as_u32(v10)));
            v7->f0x304_f32 = f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10)) * 1.5f, 2.0f);
            v12 = sub_140789dd0(((struct s_140050480_35 *)(v7)));
            sub_1453c4270(((struct s_1417a9360_37 *)(((char *)((void *)this)) + 784)), (uint8_t)v12, *(uint32_u *)&g_14abbef4c);
            if (__builtin_expect(!!((~this->f0x31c_8 & 0xa) == 0), 0)) {
                sub_140520fa0(v1, 0x128d4135, 0, 0);
            }
            if ((uint8_t)v12 != 0) {
                v13 = v3 + this->f0x250_f32;
            } else {
                v13 = 0.0f;
            }
            this->f0x250_f32 = v13;
        }
    }
    this->f0x254_f32 = this->f0x254_f32 - v3;
    sub_14524fbe0(((struct s_140188910_0 *)(sub_144fe39f0(v1->f0x9c_32))), 1);
    sub_144ecf9b0();
    return 0;
}

int8_t sub_140789dd0(struct s_140789dd0_0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3, v5;
    void *v4;

    v1 = a1->f0x14_32;
    if (v1 < 2) {
        v2 = 1;
    } else {
        v3 = 1 - (uint64_t)v1;
        v4 = ((char *)((void *)a1)) + 219;
        v5 = 2;
        v2 = 0;
        for (;;) {
            if (*(uint8_t *)(((char *)(v4)) - 1) == 1 && *(uint8_t *)(((char *)(v4)) - 2) == 1 && *(uint8_t *)v4 != 0) {
                return v2 & 1;
            }
            v2 = v5 >= v1;
            if (v3 + v5 != 1) {
                v4 = ((char *)(v4)) + 96;
                v5 = v5 + 1;
            } else {
                break;
            }
        }
    }
    return v2 & 1;
}
