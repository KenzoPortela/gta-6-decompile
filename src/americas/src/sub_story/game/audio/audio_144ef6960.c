#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ef6960.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400be110.h"
#include "americas/src/sub_story/game/audio/audio_14093a7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df950.h"
#include "americas/src/sub_story/game/vfx/vfx_144ef6cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ef6cc0.h"
#include "americas/src/sub_story/game/task/ai_144ef6d00.h"
#include "americas/src/sub_story/game/task/ai_144ef6d30.h"
#include "americas/src/sub_story/game/task/ai_144ef6ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e520.h"

int32_t sub_144ef6960(uint8_t a1, uint32_t a2, uint32_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    float v1, v2, v3, v11, v19, v29;
    struct s_144ef6960_32 *v4;
    int32_t v5;
    uint64_t v6, v15, v25;
    uint32_t v7, v14, v22, v24, v32, v34;
    struct s_144ef6960_36 *v8;
    uint128_t v9, v10, v17, v18, v27, v28;
    bool v12, v20, v30;
    struct s_144ef6960_37 *v13;
    struct s_144ef6960_38 *v16;
    struct s_144ef6960_39 *v21;
    struct s_144ef6960_40 *v23;
    struct s_144ef6960_33 *v26;
    struct s_144ef6960_34 *v31;
    struct s_144ef6960_35 *v33;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    v3 = as_f32(a7);
    if (a1 == 255) {
        return 0;
    }
    v4 = *(ptr_u *)(g_14aaf4228 + ((uint64_t)a1 << 3));
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x1414_32;
    if (v5 < 1) {
        return 0;
    }
    if (((uint8_t)a2 & 2) == 0) {
        v6 = 0;
        v7 = 0;
        for (;;) {
            v8 = (struct s_144ef6960_36 *)sub_144ef6cc0(*(uint16_u *)((void *)v4 + (v6 << 1) + 5144));
            if (v8 == NULL) goto continue_b23;
            if (v3 > 0.0f) {
                if ((uint8_t)sub_144f4e770(v8, v3) == 0) goto continue_b23;
            } else {
                if ((uint8_t)sub_144ef6d00(v8) != 0) goto continue_b23;
                if ((uint8_t)sub_144ef6d30(v8, 1) != 0) goto continue_b23;
            }
            v9 = *(uint128_t *)v8;
            v10 = v_shuffle32x4(v9, v9, 3, 3, 7, 7);
            v11 = as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2));
            v12 = !(v2 >= v11);
            if (v12 || !(v11 >= v1) || !(as_f32((uint32_t)v10) >= a4)) {
                if (v12 || !(v11 >= v1)) goto continue_b23;
                if (!(as_f32((uint32_t)v10) >= a4)) goto continue_b23;
            }
            v13 = (struct s_144ef6960_37 *)sub_144ef6cb0(v8->f0x270_32);
            if (v13 == NULL) goto continue_b23;
            v14 = v13->f0xc_32;
            if ((~v14 & a2) == 0) {
                v7 = v7 + ((v14 & a3) == 0);
            }
        continue_b23:
            v6 = v6 + 1;
            if ((uint64_t)v5 == v6) {
                return v7;
            }
        }
    }
    if (!(v3 > 0.0f)) {
        v15 = 0;
        v7 = 0;
        for (;;) {
            v16 = (struct s_144ef6960_38 *)sub_144ef6cc0(*(uint16_u *)((void *)v4 + (v15 << 1) + 5144));
            if (v16 == NULL) goto continue_b41;
            if ((uint8_t)sub_144ef6d00(v16) != 0) goto continue_b41;
            if ((uint8_t)sub_144ef6d30(v16, 1) != 0) goto continue_b41;
            v17 = *(uint128_t *)v16;
            v18 = v_shuffle32x4(v17, v17, 3, 3, 7, 7);
            v19 = as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2));
            v20 = !(v2 >= v19);
            if (v20 || !(v19 >= v1) || !(as_f32((uint32_t)v18) >= a4)) {
                if (v20 || !(v19 >= v1)) goto continue_b41;
                if (!(as_f32((uint32_t)v18) >= a4)) goto continue_b41;
            }
            v21 = (struct s_144ef6960_39 *)sub_144ef6cb0(v16->f0x270_32);
            if (v21 == NULL) goto continue_b41;
            v22 = v16->f0x84_32;
            if (v22 != 0) {
                v23 = (struct s_144ef6960_40 *)sub_144ef6ea0(v22);
                if (v23 != NULL && (v23->f0x4_8 & 4) != 0) goto continue_b41;
            }
            v24 = v21->f0xc_32;
            if ((~v24 & a2) == 0) {
                v7 = v7 + ((v24 & a3) == 0);
            }
        continue_b41:
            v15 = v15 + 1;
            if ((uint64_t)v5 == v15) {
                return v7;
            }
        }
    } else {
        v25 = 0;
        v7 = 0;
    }
    do {
        v26 = (struct s_144ef6960_33 *)sub_144ef6cc0(*(uint16_u *)((void *)v4 + (v25 << 1) + 5144));
        if (v26 == NULL) goto continue_b16;
        if ((uint8_t)sub_144f4e770(v26, v3) == 0) goto continue_b16;
        v27 = *(uint128_t *)v26;
        v28 = v_shuffle32x4(v27, v27, 3, 3, 7, 7);
        v29 = as_f32((uint32_t)v_shuffle64x2(v27, v27, 1, 2));
        v30 = !(v2 >= v29);
        if (v30 || !(v29 >= v1) || !(as_f32((uint32_t)v28) >= a4)) {
            if (v30 || !(v29 >= v1)) goto continue_b16;
            if (!(as_f32((uint32_t)v28) >= a4)) goto continue_b16;
        }
        v31 = (struct s_144ef6960_34 *)sub_144ef6cb0(v26->f0x270_32);
        if (v31 == NULL) goto continue_b16;
        v32 = v26->f0x84_32;
        if (v32 != 0) {
            v33 = (struct s_144ef6960_35 *)sub_144ef6ea0(v32);
            if (v33 != NULL && (v33->f0x4_8 & 4) != 0) goto continue_b16;
        }
        v34 = v31->f0xc_32;
        if ((~v34 & a2) == 0) {
            v7 = v7 + ((v34 & a3) == 0);
        }
    continue_b16:
        v25 = v25 + 1;
    } while ((uint64_t)v5 != v25);
    return v7;
}
