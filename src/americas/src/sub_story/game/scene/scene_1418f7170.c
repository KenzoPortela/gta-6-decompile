#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418f7170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404c8390.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e480.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033e20.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b00.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7910.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d1a50.h"

__regs_t sub_1418f7170(struct s_1418f7170_0 *a1, uint128_t a2)
{
    uint32_t v1, v7, v9, v10, v12, v13, v16, v17, v19, v23, v32, v33, v35;
    struct s_1418f7170_32 *v2;
    struct s_1418f7170_33 *v3;
    uint64_t v4, v18, v20, v21, v28;
    struct s_1418f7170_0 *v5, *v6;
    struct s_1418f7170_35 *v8;
    void *v11, *v14, *v24;
    struct s_1418f7170_34 *v15;
    int32_t v22;
    struct s_1418f7170_36 *v25;
    uint128_t v26, v27;
    float v29, v34, v36, v37;
    uint8_t v30, v31;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1418f7170_32 *)sub_144db7b80(v1);
    if (v2 == NULL) {
        return __regs(  (uint64_t)v2,   a2);
    }
    v3 = (struct s_1418f7170_33 *)sub_14062dba0(v1);
    if (v3 == NULL) {
        return __regs(  (uint64_t)v3,   a2);
    }
    v4 = sub_141033f30(a1, a2);
    if ((uint8_t)sub_1451ed070() == 0 || *(uint32_u *)&g_1476d4a40 != 3) {
        v5 = a1;
    } else {
        v6 = *(ptr_u *)&g_14ab56e38;
        if (v6 == a1) {
            v7 = *(uint32_u *)&g_1476d4be0;
            if (v7 == 0x1ffff) {
                v5 = a1;
            } else {
                v8 = *(ptr_u *)&g_14abb6918;
                v9 = v7 & 0x1ffff;
                v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                if ((~v10 & v8->f0x30_32) != 0) {
                    v5 = a1;
                } else if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                    v5 = a1;
                } else {
                    v11 = (void *)v8->f0x0_64;
                    v12 = v8->f0x8_32;
                    if (v9 * v12 + (uint64_t)v11 != (uint64_t)a1) {
                        v5 = a1;
                    } else {
                        v5 = v11 + v12 * (*(uint32_u *)&g_1476d4be4 & 0x1ffff);
                    }
                }
            }
        } else {
            v13 = *(uint32_u *)&g_1476d4be4;
            if (v13 == 0x1ffff) {
                v14 = NULL;
                v5 = v14 != a1 ? a1 : v6;
            } else {
                v15 = *(ptr_u *)&g_14abb6918;
                v16 = v13 & 0x1ffff;
                v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                if ((~v17 & v15->f0x30_32) != 0) {
                    v18 = 0;
                } else if ((v17 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                    v18 = 0;
                } else {
                    v18 = v16 * v15->f0x8_32 + v15->f0x0_64;
                }
                v5 = v18 != (uint64_t)a1 ? a1 : v6;
            }
        }
    }
    v19 = v5->f0x9c_32;
    v20 = sub_1414fd870(v19);
    v21 = sub_141fc7910(v19);
    v22 = (int32_t)v4 < (int32_t)v21 ? (uint32_t)v21 : ((int32_t)v4 < (int32_t)v20 ? (uint32_t)v4 : (uint32_t)v20);
    if ((uint32_t)v22 == (uint32_t)v4) {
        return __regs(  v21,   a2);
    }
    v23 = v3->f0x4_32;
    v24 = (void *)v3->f0x8_64;
    v25 = (struct s_1418f7170_36 *)sub_1453d1a50(v23, v24, (uint32_t)v22);
    if (v25 == NULL) {
        if (v22 == 4) {
            return __tailcall(sub_1418d8b00(a1));
        }
        v2 = (struct s_1418f7170_32 *)v25;
    } else {
        ((void (*)(FD_ANYARGS))sub_1450dbef0)(v2->f0x20_64,   &v26);
        ((float (*)(FD_ANYARGS))sub_14534c990)(v23, v24, v25->f0x0_32,   &v27,   &v28);
        v29 = as_f32((uint32_t)v26) - as_f32((uint32_t)v27);
        v30 = rol8(v25->f0x3f_8, 1);
        v31 = rol8(v25->f0x3e_8 ^ v30, (uint8_t)((v30 & 3) + 1));
        v32 = ror32(v25->f0x10_32, 18);
        v33 = ror32(v25->f0x20_32, 17);
        v34 = as_f32(~ror32(rol32(v25->f0x1c_32 ^ v33, (uint8_t)(((uint8_t)v33 & 0xf) + 5)), 16)) * as_f32(~ror32(rol32(v25->f0xc_32 ^ v32, (uint8_t)(((uint8_t)v32 & 0xf) + 3)), 16));
        if ((v31 & 0x10) != 0) {
            v2 = (struct s_1418f7170_32 *)((v28 & 0xffffffffffffff00) | v31);
        } else {
            v35 = ror32(v25->f0x18_32, 17);
            v36 = as_f32(~rol32(ror32(v25->f0x14_32 ^ v35, 16), (uint8_t)(((uint8_t)v35 & 0xf) + 4)));
            v34 = f32_min_x86(v34, v36);
            v2 = (struct s_1418f7170_32 *)(uint64_t)as_u32(v36);
        }
        v37 = v29 - v34 + 0.1f;
        a2 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < v37), 0, 32), insert128(v26, as_u32(v37), 0, 32), insert128(v26, as_u32(f32_min_x86(v29 + -0.1f, as_f32((uint32_t)a2))), 0, 32));
    }
    return __regs(  (uint64_t)v2,   a2);
}
