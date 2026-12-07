#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14166a800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/scene/scene_14166aa10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"

int32_t class_14666a240::vf28()
{
    struct s_14166a800_32 *v1;
    int32_t v2, v4, v7;
    uint64_t v3, v5, v8, v9, v20;
    struct s_14166a800_33 *v6;
    uint32_t v10, v12, v16;
    struct s_14166a800_34 *v11;
    struct s_14166a800_35 *v13;
    uint16_t v14;
    float v15;
    uint128_t v17, v18, v19;
    struct s_140264ac0_0 *v21;
    uint8_t local_198[32];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_14166a800_32 *)this->f0x10_64;
    sub_14166aa10(v1);
    v2 = this->f0x68_32;
    if (v2 >= 1) {
        v3 = (int64_t)v2 + 1;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)((void *)this)) + (v3 << 3) + 16);
            if (v5 != 0) {
                *(uint64_u *)(local_198 + ((int64_t)v4 << 3) + 80) = v5;
                v4 = v4 + 1;
            }
            v3 = v3 - 1;
        } while (v3 > 1);
        while (v4 != 0) {
            v6 = ((struct class_1463ca1c0 *)(*(ptr_u *)(local_198 + ((int64_t)v4 << 3) + 72)));
            if ((v6->f0xd0_32 & 0x7ff) == 18) {
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140a3f350)(v6, 255)   != 0) goto L_b14;
                goto L_b9;
            }
            v7 = v6->f0x68_32;
            v4 = v4 - 1;
            if (v7 < 1) continue;
            v8 = (int64_t)v7 + 1;
            do {
                v9 = *(uint64_u *)(((char *)((void *)v6)) + (v8 << 3) + 16);
                if (v9 != 0) {
                    *(uint64_u *)(local_198 + ((int64_t)v4 << 3) + 80) = v9;
                    v4 = v4 + 1;
                }
                v8 = v8 - 1;
            } while (v8 > 1);
        }
    }
L_b9:
    if ((this->f0xd0_32 & 0x1fc0000) != 0xc0000) {
        v10 = v1->f0x9c_32;
        v11 = (struct s_14166a800_34 *)sub_144dd7540(v10);
        if (v11 == NULL) {
            v12 = 1;
            sub_144ecf9b0();
            return v12;
        }
        v13 = (struct s_14166a800_35 *)sub_144eda820(v10);
        if (v13 == NULL) {
            v12 = 1;
            sub_144ecf9b0();
            return v12;
        }
        v14 = v11->f0x10_32;
        if ((((uint8_t)v14 & 0x20) == 0 || v11->f0x898_64 == 0) && (!((v14 >> 11) & 1) || v11->f0x8e8_64 == 0) && (v13->f0x15_8 & 0xc0) == 0) {
            v12 = 1;
            sub_144ecf9b0();
            return v12;
        }
    }
L_b14:
    v15 = this->f0x1d0_f32;
    if (v15 > 0.0f) {
        v16 = this->f0x158_32;
        if (sub_144dd0bd0(v16) != 0) {
            local_168 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_168, local_148);
            local_178 = *(uint128_t *)(sub_144dd0bd0(v16) + 112);
            sub_144dc3790(&local_178, &local_158);
            v17 = v_fsub32x4(*(uint128_t *)local_148, local_158);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > v15 * v15) {
                sub_141098200(((struct class_1463bd850 *)(this)));
                v12 = 0;
                sub_144ecf9b0();
                return v12;
            }
        }
    }
    v20 = sub_144e6ea40(v1->f0x9c_32);
    if (v20 == 0) {
        v12 = 0;
        sub_144ecf9b0();
        return v12;
    }
    v21 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v20)));
    *(uint8_t *)local_148 = 1;
    sub_140264ac0(v21, 0x88f5d200, local_148, 1);
    v12 = 0;
    sub_144ecf9b0();
    return v12;
}
