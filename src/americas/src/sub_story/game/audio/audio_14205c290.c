#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14205c290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_140560460.h"
#include "americas/src/sub_story/game/audio/audio_1411bc020.h"
#include "americas/src/sub_story/game/peds/peds_142dbbd40.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void sub_14205c290(struct s_14205c290_0 *a1, struct s_14205c290_1 *a2, void *a3)
{
    bool v1;
    uint32_t v2, v10, v12, v13, v15;
    uint128_t v3, v4, v5, v6, v7;
    float v8;
    struct s_14205c290_32 *v9;
    struct s_14205c290_33 *v11;
    struct s_14205c290_34 *v14;

    v1 = a2 == NULL;
    if (v1 || !(0.0f > a1->f0x68_f32)) {
        if (v1) goto L_b5;
    } else {
        v2 = a2->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v2) == 0) {
            if ((uint8_t)sub_144e3fa30(v2) == 0) {
                if ((uint8_t)sub_1405607d0(a2, ((uint64_t)a2 & 0xffffffffffffff00) | 1) == 0) {
                    sub_142dbc480(*(uint64_u *)(sub_144dd7540(a2->f0x9c_32) + 8), 1, 0.0, 2000);
                }
            }
        }
    }
    if ((uint8_t)sub_144e3fa30(a2->f0x9c_32) == 0) {
        return;
    }
L_b5:
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_u *)((void *)a1 + 96);
    v5 = v_shuffle64x2(v4, v4, 1, 0);
    v6 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    if (!(v8 > 169.0f)) {
        if (!(0.707f > as_f32((uint32_t)v5))) {
            return;
        }
    }
    v9 = (struct s_14205c290_32 *)sub_144eb3780(a1->f0x9c_32);
    if (0.707f > as_f32((uint32_t)v5)) {
        v10 = 0;
        for (;;) {
            if (v10 >= (uint32_t)sub_144db6280(v9->f0x8_64)) {
                return;
            }
            v11 = (struct s_14205c290_33 *)sub_144db6390((void *)v9 + 64, v10);
            if (v11 == NULL || v10 == (uint32_t)(int8_t)v9->f0x40_8) goto continue_b11;
            v12 = v11->f0x9c_32;
            if ((uint8_t)sub_144e3fa30(v12) == 0) {
                sub_142dbc480(*(uint64_u *)(sub_144dd7540(v12) + 8), 0, 0.0, 2000);
            }
        continue_b11:
            v10 = v10 + 1;
        }
    }
    if (!(v8 > 169.0f)) {
        return;
    }
    v13 = 0;
    for (;;) {
        if (v13 >= (uint32_t)sub_144db6280(v9->f0x8_64)) {
            return;
        }
        v14 = (struct s_14205c290_34 *)sub_144db6390((void *)v9 + 64, v13);
        if (v14 == NULL || v13 == (uint32_t)(int8_t)v9->f0x40_8) goto continue_b16;
        v15 = v14->f0x9c_32;
        if ((uint8_t)sub_144e3fa30(v15) != 0) goto continue_b16;
        if ((uint8_t)sub_144e238f0(v15) == 0) goto continue_b16;
        if ((uint8_t)sub_1411bc300(v15) == 0) {
            sub_142dbc480(*(uint64_u *)(sub_144dd7540(v15) + 8), 0, 0.0, 2000);
        }
    continue_b16:
        v13 = v13 + 1;
    }
}
