#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452ae150.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061b410.h"
#include "americas/src/sub_story/game/renderer/renderer_1424e2930.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74b90.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/audio/audio_144eb75a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14501d380.h"
#include "americas/src/sub_story/game/scene/scene_1452ae3f0.h"
#include "americas/src/sub_story/game/physics/physics_1453f82d0.h"

void class_1462e6510::vf47(void *a2, uint64_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v11, v12, v13, v15;
    bool v5;
    struct s_1452ae150_32 *v6;
    uint32_t v7, v8, v9;
    uint64_t v10, v14, v16;
    struct s_1453f8460_0 *v17;
    struct s_1452ae150_33 *v18;
    struct s_1452ae150_34 *v19;
    uint64_t local_78;
    uint8_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a5;
    if ((((this->f0xee_8 & 0x40) == 0) | (v1 ^ 1)) == 0) {
        a3 = (uint32_t)a3;
        local_68 = *(uint128_t *)(((char *)((void *)this)) + 112);
        sub_144dc3790(&local_68, &local_58);
        v2 = v_fsub32x4(*(uint128_t *)a2, local_58);
        v3 = v_fmul32x4(v2, v2);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (as_f32((uint32_t)v4) > 1.0f) {
            this->vt->vf102(this, v4, 1);
        }
    }
    v5 = v1 != 0;
    if (v5) {
        a3 = (uint32_t)a3;
        v6 = (struct s_1452ae150_32 *)sub_144d9fa40(this->f0x9c_32);
        if (v6 != NULL) {
            v6->f0x42c_32 = *(uint32_u *)&g_14abbef44;
            v7 = v6->f0x430_32;
            v8 = *(uint32_u *)&g_14ab5d014;
            local_70 = 2;
            local_78 = v7 != v8;
            v9 = v6->f0x190_32;
            if (v9 != 0) {
                v10 = 0;
                do {
                    if ((*(uint8_t *)(((char *)((void *)v6)) + (v10 << 2) + 446) & 1) != 0) {
                        sub_144e74b90(((void *)(*(uint64_u *)(((char *)((void *)v6)) + (v10 << 3) + 160))), (__clobbered_rdx & 0xffffffffffffff00) | 16, (a3 & 0xffffffffffffff00) | 255);
                    }
                    v10 = v10 + 1;
                } while (v9 != v10);
            }
        }
    }
    v11 = *(uint128_t *)a2;
    v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v13 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12), v11));
    v14 = v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
    v15 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), ((uint128_t)v14 << 64) | v14, 0, 1, 2, 4);
    *(uint128_t *)(((char *)((void *)this)) + 112) = v15;
    if ((uint8_t)a3 != 0) {
        v16 = (uint64_t)this->vt->vf52;
        if (v16 != (uint64_t)class_1462e68f0__vf52) {
            ((fn_t)v16)(this, v15);
        } else {
            class_1462e68f0__vf52((struct class_1462e68f0 *)this);
        }
    }
    sub_144eb75a0(this->f0x9c_32);
    if (a4 != 0) {
        this->vt->vf56(this, v1, 1);
    }
    sub_1452ae3f0(this->f0x9c_32);
    if (v5) {
        if ((uint8_t)sub_14501d380(this->f0x9c_32) != 0) {
            sub_14049c1f0(this);
        }
        if (a4 == 0) {
            return;
        }
        if (this->f0x20_64 == 0) {
            return;
        }
        v17 = (struct s_1453f8460_0 *)sub_144dd1230(this->f0x9c_32);
        if (v17 != NULL) {
            sub_1453f8460(v17);
            if (this->f0x30_8 == 3) {
                v18 = (struct s_1452ae150_33 *)sub_144e63d10(this->f0x9c_32);
                if (v18 != NULL) {
                    v18->f0x23a_8 = v18->f0x23a_8 | 2;
                }
            }
        }
    } else if (((a4 ^ 1) | ((this->f0xee_8 & 0x40) == 0)) == 0) {
        v19 = (struct s_1452ae150_34 *)sub_1424e2930(this->f0x9c_32);
        if (v19->f0x11d_8 == 0) {
            *(uint128_t *)(((char *)((void *)v19)) + 144) = *(uint128_t *)a2;
        }
    }
    return;
}
