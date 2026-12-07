#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14121ac60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/system/system_1409aec40.h"
#include "americas/src/sub_story/game/audio/audio_14153d8a0.h"
#include "americas/src/sub_story/game/scene/scene_142c16750.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae2610.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/streaming/streaming_14501d380.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

void sub_14121ac60(struct s_14121ac60_0 *a1)
{
    struct s_14121ac60_32 *v1, *v12;
    uint32_t v2;
    uint8_t v3;
    uint128_t v4, v6, v8, v14, v15, v16, v17, v19, v20, v21, v22, v23;
    uint16_t v5, v13, v18;
    struct s_14121ac60_33 *v7;
    float v9;
    void *v10, *v11;

    v1 = (struct s_14121ac60_32 *)a1->f0x40_64;
    v2 = v1->f0x34_32;
    v3 = (v1->f0x102_8 & 2) >> 1;
    v4 = v1->f0xf0_16;
    v5 = v1->f0xea_16;
    __unknown("unlifted vcvtph2ps",   v4,   &v6);
    if ((uint8_t)sub_142c17f30(v2, v5, v6, v3) == 0) {
        return;
    }
    v7 = (struct s_14121ac60_33 *)sub_145310cd0(a1->f0x8_64);
    if ((uint8_t)sub_14501d380(v7->f0x9c_32) == 0) {
        a1->f0x96_8 = a1->f0x96_8 | 8;
    }
    __unknown("unlifted vcvtph2ps",   v4,   &v8);
    if (0.0f > as_f32((uint32_t)v8)) {
        v9 = as_f32((uint32_t)(v6 ^ u128(0x8000000080000000, 0x8000000080000000)));
    } else {
        v9 = as_f32((uint32_t)v6);
    }
    if (1e-6f > v9 && v1->f0x107_8 == 3) {
        sub_143ae25d0(v1, a1->f0x50_64);
        v1 = (struct s_14121ac60_32 *)a1->f0x40_64;
    }
    v10 = (void *)sub_144fbe030(a1->f0x7e_8);
    v11 = *(ptr_u *)v10;
    VTCALL(v11, 28)(v10, v7, a1, v11, (v1->f0x102_8 & 2) >> 1);
    v12 = (struct s_14121ac60_32 *)a1->f0x40_64;
    if ((v12->f0x102_8 & 2) != 0) {
        a1->f0x65_8 = a1->f0x65_8 | 4;
        v13 = v12->f0xea_16;
        __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v6, 4, 1, 2, 3),   &v14);
        v12->f0xe6_16 = v13;
        v15 = insert128(v14, v13, 16, 16);
        v12->f0xea_16 = v14;
        __unknown("unlifted vcvtph2ps",   v14,   &v16);
        __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v15, v15, 1, 1, 1, 1, 4, 5, 6, 7),   &v17);
        v18 = 0.0f > as_f32((uint32_t)v17) ? (uint32_t)0xffff : 0;
        __unknown("unlifted vcvtph2ps",   v15,   &v19);
        v20 = insert128((uint128_t)(0.0f > as_f32((uint32_t)v16) ? (uint32_t)0xffff : 0), v18, 16, 16);
        v21 = v_fcmp_olt32x4(v_select32x4(v_shuffle16x8(v20, v20, 0, 8, 1, 9, 2, 10, 3, 11), v19 ^ u128(0x8000000080000000, 0x8000000080000000), v19), u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a));
        if (!parity8((uint8_t)movemask64x2(v_shuffle32x4(v21, v21, 0, 0, 5, 5)))) {
            sub_1409aec40(a1, 0);
        }
    } else {
        __unknown("unlifted vcvtph2ps",   v12->f0xe4_16,   &v22);
        __unknown("unlifted vcvtps2ph",   v22,   &v23);
        v12->f0xe8_16 = v23;
        sub_14153d8b0(a1, 1, 0);
    }
    sub_143ae2610(a1); return;
}
