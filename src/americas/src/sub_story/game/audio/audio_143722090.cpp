#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143722090.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14006abe0.h"
#include "americas/src/sub_story/game/task/ai_1402bbcf0.h"
#include "americas/src/sub_story/game/text/text_1410fe9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142742750.h"
#include "americas/src/sub_story/game/task/ai_142cc4fa0.h"
#include "americas/src/sub_story/game/task/ai_142cc52d0.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"
#include "americas/src/sub_story/game/scene/scene_142e04bc0.h"
#include "americas/src/sub_story/game/scene/scene_142e04c10.h"
#include "americas/src/sub_story/game/audio/audio_143722020.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

int32_t class_1464f4430::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rbp;
    struct s_143722090_32 *v1;
    uint32_t v2;
    struct s_143722090_33 *v3;
    struct s_143722090_34 *v4;
    struct s_143722090_35 *v5;
    uint8_t v6;
    uint64_t v7, v8;
    uint128_t v9, v10, v11, v13;
    float v12, v14;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_143722090_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (this->f0x14_8 != 1) {
        v2 = 0xffffffff;
    } else {
        v3 = (struct s_143722090_33 *)sub_144fe0500(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0xffffffff;
        } else {
            v4 = (struct s_143722090_34 *)sub_1410fe9d0(v3);
            v2 = (int8_t)v3->f0x118_8;
            if (v4 != NULL) goto L_b6;
        }
    }
    v5 = (struct s_143722090_35 *)sub_144efb210(v1->f0x9c_32);
    if (v5 == NULL) {
        return 0;
    }
    v4 = (struct s_143722090_34 *)sub_142dfd340(((void *)(v5->f0x120_64)), v5->f0x128_16, v1, this->f0x18_8, this->f0x19_8, 0, this->f0x1a_8, this->f0x1b_8, 0);
    if (v4 == NULL) {
        return 0;
    }
    rbp = 0;
L_b6:
    local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_38, &local_48);
    VCALL(v4, 15)(v4, &local_68);
    v6 = this->f0x15_8;
    if (v6 == 0 && this->f0x17_8 == 0 && this->f0x16_8 != 1) {
        return (rbp & 0xffffffffffffff00) | 1;
    }
    if (v2 == -1) {
        if ((int32_t)v4->f0xf4_32 >= 2) {
            if (v6 == 0) {
                if (this->f0x16_8 == 0) {
                    return (rbp & 0xffffffffffffff00) | 1;
                }
                return 0;
            }
            return 0;
        }
        v7 = (uint64_t)local_58;
        v8 = 0xffffffff;
        v2 = 0xffffffff;
    } else {
        v7 = (uint64_t)local_58;
        v8 = v2;
    }
    sub_142e04bc0(v4, ((void *)(v7)), v8);
    local_68 = *(uint128_t *)v7;
    v9 = sub_142e04c10(v4, v2);
    v10 = local_68;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) != 0) {
        v11 = v_fsub32x4(local_48, v10);
        v12 = as_f32((uint32_t)v9) + 0.5f;
        v13 = v_fmul32x4(v11, v11);
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        if (!(v14 > v12 * v12)) {
            if (!(v14 > as_f32((uint32_t)v9) * as_f32((uint32_t)v9))) {
                if (this->f0x17_8 != 0) {
                    return 0;
                }
                return (rbp & 0xffffffffffffff00) | 1;
            }
            if (this->f0x15_8 != 0) {
                return 0;
            }
            return (rbp & 0xffffffffffffff00) | 1;
        }
    }
    if (this->f0x15_8 != 0) {
        return 0;
    }
    if (this->f0x16_8 != 0) {
        return 0;
    }
    return (rbp & 0xffffffffffffff00) | 1;
}
