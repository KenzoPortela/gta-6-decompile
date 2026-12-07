#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145da4110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/streaming/streaming_142f21da0.h"
#include "americas/src/sub_story/game/peds/peds_142f482d0.h"
#include "americas/src/sub_story/game/physics/physics_142f52410.h"
#include "americas/src/sub_story/game/frontend/frontend_143b90d60.h"
#include "americas/src/sub_story/game/renderer/renderer_14472ec70.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14593f7b0.h"

uint64_t class_14652e6b0::vf15(struct s_145da4110_1 *a2, struct s_140001440_32 *a3, uint8_t a4)
{
    struct s_145da4110_32 *v1, *v3;
    struct s_145da4110_33 *v2;
    struct s_145da4110_35 *v4;
    uint64_t v5, v6;
    uint32_t v7;
    uint128_t v8, v9, v10, v11;
    struct s_145da4110_36 *v12;
    uint128_t local_58;

    v1 = (struct s_145da4110_32 *)((struct class_14652e780 *)((struct class_14652e780 *)this))->vf15(((struct s_14593f860_1 *)(a2)), a3, a4);
    if (a2 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_145da4110_32 *)this->f0xf8_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_145da4110_33 *)a2->f0x6140_64;
    v3 = v1->f0x30_8 == 3 ? v1 : NULL;
    if (v2 != NULL && v2->f0x2b58_32 == 1) {
        v1 = (struct s_145da4110_32 *)sub_142f52410(((struct s_140f4b760_0 *)(v2)), v3);
        if (v3 == NULL) {
            return (uint64_t)v1;
        }
        v4 = (struct s_145da4110_35 *)VCALL(v2, 40)(v2);
        if (v4 != NULL) {
            v5 = sub_142f22560(((struct s_142f22540_0 *)(v4->f0x1408_64)), (uint8_t)v4->f0x15b0_16);
            if (a3 != NULL) {
                if ((uint8_t)v5 == 0 && a2->f0x6138_64 == 0) {
                    if ((a2->f0x6169_8 & 4) == 0) {
                        if (sub_142f48f90(v3, 0, 0) != 0) {
                            a2->f0x6169_8 = a2->f0x6169_8 | 4;
                        }
                    }
                    sub_142d4b7f0(a3, v3);
                }
            }
        }
        v6 = sub_144fd53c0();
        v7 = v2->f0xb158_32;
        if ((uint32_t)sub_144dc06d0(v7, (uint32_t)v6) <= 0x240c83ff) {
            if ((uint8_t)sub_144e3f250(v7, v2->f0x2c4c_32) == 0) goto L_b4;
        }
        v8 = *(uint128_t *)(((char *)((void *)a2)) + 7808);
        sub_144fa06a0(((struct s_1401013c0_1 *)(this->vt->vf5(this))), &local_58);
        v9 = v_fsub32x4(v8, local_58);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 625.0f) {
            v12 = (struct s_145da4110_36 *)sub_141460980(a3->f0x9c_32);
            if (v12 != NULL) {
                sub_14195f600(v12->f0x14_32, 99, 0);
            }
        }
    } else if (v3 == NULL) {
        return (uint64_t)v1;
    }
L_b4:
    v1 = (struct s_145da4110_32 *)sub_144fa1860(v3->f0x9c_32);
    if (v1 != NULL) {
        *(uint8_t *)(((char *)((void *)v1)) + 3659) = *(uint8_t *)(((char *)((void *)v1)) + 3659) | 2;
    }
    if (a2->f0x6128_32 != 0) {
        return sub_140ae2200(v3, 0);
    }
    return (uint64_t)v1;
}
