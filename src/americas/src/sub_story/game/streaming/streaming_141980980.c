#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141980980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

int32_t sub_141980980(struct s_141980980_0 *a1, struct s_141980980_1 *a2)
{
    uint64_t v1, v12, v18;
    uint8_t v2, v13;
    struct s_141980980_0 *v3;
    uint128_t v4, v5, v6, v7, v14, v15, v16, v19, v20, v21, v22, v23, v24, v25, v26;
    struct s_141980980_32 *v8;
    bool v9, v10, v17;
    struct s_141980980_33 *v11;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if (a1 == NULL || a2 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = a1->f0x30_8;
    v3 = v2 == 3 ? a1 : NULL;
    if (v3 != NULL) {
        a1 = (struct s_141980980_0 *)sub_144dd7510(v3->f0x9c_32);
        if (a1 == NULL) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    } else if (v2 != 2) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (sub_145234970(a1, 0, 1) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    sub_144faf080(a2, &local_88, 1);
    v4 = local_88;
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = (struct s_141980980_32 *)sub_144eb3750(a2->f0x9c_32);
    v9 = v8 == NULL;
    if (!v9) {
        v10 = 1.0f >= as_f32((uint32_t)v7);
        if ((uint8_t)sub_141980c50(v8, v10) != 0) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v11 = (struct s_141980980_33 *)sub_144da10f0(v8->f0x9c_32);
        if (v11 != NULL) {
            v12 = sub_145203960(v11->f0x650_64, v11->f0x660_64, 414, 1);
            v1 = v12 == 0;
            if (!v10 && v12 == 0) goto L_b10;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    if (1.0f >= as_f32((uint32_t)v7)) {
        v1 = 1;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
L_b10:
    v13 = a1->f0x30_8;
    if ((uint8_t)sub_144dd12a0(v13, a1->f0x9c_32, local_b8) == 0) {
        v14 = 0;
    } else {
        v14 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v13 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_b8 << 4));
    }
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = 1.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
    v18 = sub_141980c50(v3, v17);
    v1 = (uint32_t)v18;
    if (((uint8_t)v18 | v17) != 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    local_98 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_98, local_b8);
    v19 = v_fmuladd32x4(v_fneg32x4(v4), u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_t *)local_b8);
    local_a8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_a8, local_b8);
    v20 = v_fadd32x4(v_fmuladd32x4(v14, u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(*(uint128_u *)local_b8)), v19);
    v21 = v_shuffle32x4(v_fmul32x4(v20, v4), 0, 0, 1, 2, 7);
    v22 = v_shuffle32x4(v_fmul32x4(v20, v14), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    if (!(0.0f > as_f32((uint32_t)v25))) {
        if (as_f32((uint32_t)v26) > 0.0f) {
            v1 = (v1 & 0xffffffffffffff00) | 1;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    if (!v9) {
        if ((uint8_t)sub_144e238f0(v8->f0x9c_32) != 0) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    v1 = (uint32_t)(v_fcmp_olt32x4(v25, 0) & v_fcmp_olt32x4(0, v26));
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t sub_141980c50(struct s_141980c50_0 *a1, uint8_t a2)
{
    struct s_141980c50_32 *v1;
    struct s_141980c50_33 *v2;
    uint32_t v3;
    uint8_t v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_141980c50_32 *)sub_144da6540(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141980c50_33 *)v1->f0x10a0_64;
    if (v2 != NULL) {
        v3 = v2->f0x3b58_32;
        v4 = 1;
        if ((v3 & 0x85) != 1) {
            return v4;
        }
        if ((((uint8_t)v3 >> 5) & a2) != 0) {
            return v4;
        }
    }
    return 0;
}
