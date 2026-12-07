#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140acb060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/peds/peds_14019bd30.h"
#include "americas/src/sub_story/game/network/network_1402898c0.h"
#include "americas/src/sub_story/game/system/system_14028caa0.h"
#include "americas/src/sub_story/game/scene/scene_140acb390.h"
#include "americas/src/sub_story/game/scene/scene_140acb400.h"
#include "americas/src/sub_story/game/scene/scene_140acb490.h"
#include "americas/src/sub_story/game/scene/scene_140acb6b0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/task/ai_14524fbe0.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"

int32_t class_1466c42c0::vf27(int32_t a2, uint32_t a3)
{
    if (a2 >= 0) {
        if (a2 != 0) {
            if (a2 != 1 || a3 == 1) {
                return 1;
            }
        } else if (a3 == 1) {
            this->sub_140acb0b0(((struct s_1400016d0_33 *)(this->f0x10_64)));
            return 0;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void class_1466c42c0::sub_140acb0b0(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v10, v12;
    struct s_140acb0b0_32 *v2;
    uint8_t v3;
    uint128_t v4, v5, v15;
    float v6, v7, v14, v16, v17;
    struct s_145299ca0_0 *v8, *v9, *v11;
    struct s_140acb0b0_34 *v13;
    uint128_t local_b8;
    uint8_t local_a0[8];
    uint8_t local_98[8];
    uint8_t local_90[8];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = a2->f0x9c_32;
    v2 = (struct s_140acb0b0_32 *)sub_144fe39f0(v1);
    if (sub_1451a56d0(((struct class_146628a10 *)(v2->f0x78_64))) == 0) {
        v3 = 0;
    } else if (sub_14019bd30(((struct class_146628a10 *)(v2->f0x80_64))) != 0) {
        v3 = sub_14019bd30(((struct class_146628a10 *)(v2->f0x88_64))) != 0;
    } else {
        v3 = 0;
    }
    sub_144eb3690(&local_b8, v1);
    if (v3 == 0) {
        v4 = local_b8;
        v5 = v_fmul32x4(v4, v4);
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v7 = as_f32(rsqrtss(as_u32(v6)));
        if (0.1f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32)))) {
            sub_14524fbe0(((struct s_140188910_0 *)(v2)), 1);
        }
    }
    if ((uint8_t)sub_140acb400(((struct s_140acb0b0_0 *)(this))) != 0) {
        sub_144ecf9b0(); return;
    }
    v8 = (struct s_145299ca0_0 *)this->f0x260_64;
    if (v8 == NULL) {
        sub_144ecf9b0(); return;
    }
    *(uint32_u *)local_90 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_90)), 0.0f);
    local_68 = *(uint64_u *)local_90;
    sub_145299a50(v8, 0x281e61a500000000, &local_68, 0, 0);
    v9 = (struct s_145299ca0_0 *)this->f0x260_64;
    *(uint32_u *)local_98 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_98)), 0.0f);
    local_78 = *(uint64_u *)local_98;
    sub_145299a50(v9, 0xea0151dc00000000, &local_78, 0, 0);
    v10 = this->f0x280_32;
    v11 = (struct s_145299ca0_0 *)this->f0x260_64;
    *(uint32_u *)local_a0 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_a0)), v10);
    local_88 = *(uint64_u *)local_a0;
    sub_145299a50(v11, 0xe83633c00000000, &local_88, 0, 0);
    if ((this->f0x284_8 & 1) != 0) {
        sub_140acb490(((struct s_140acb0b0_0 *)(this)), 0.0);
    }
    sub_140acb6b0(*(uint32_u *)(this->f0x10_64 + 156));
    v12 = a2->f0x9c_32;
    v13 = (struct s_140acb0b0_34 *)sub_144e24670(v12);
    if (v13 != NULL) {
        if (a2->f0xfa_8 == 1) {
            v14 = f32_sqrt(v13->f0x10a0_f32);
            v15 = sub_14028e4a0(((struct s_140001440_32 *)(sub_144eb3750(v12))), a2, 0);
            v16 = *(float_u *)&g_14abbef4c;
            if ((*(uint8_t *)(((char *)(sub_144da0df0(a2->f0x9c_32))) + 40) & 0x10) != 0) {
                v16 = f32_max_x86(0.8f, *(float_u *)&g_14a4a77a0);
            }
            v17 = f32_max_x86(0.0f, f32_fma(-(v16 * as_f32((uint32_t)v15)), this->f0x280_f32, v14));
        } else {
            v17 = 0.0f;
        }
        v13->f0x10b4_32 = as_u32(v17);
        v13->f0x10b9_8 = 1;
    }
    if ((this->f0x284_8 & 2) == 0) {
        sub_140acb390(((struct s_140acb390_0 *)(sub_144eb3550(a2->f0x9c_32))));
    }
    sub_144ecf9b0(); return;
}
