#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141f9dc50.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/audio/audio_1411d4710.h"
#include "americas/src/sub_story/game/audio/audio_14123c490.h"
#include "americas/src/sub_story/game/scene/scene_14159bf20.h"

int8_t class_14625c640::vf164(void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    float v16;
    uint128_t local_68;
    uint128_t local_58;

    ((struct s_14060d320_16 * (*)(FD_ANYARGS))sub_14060d320)(this,   &v1);
    v2 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)this)) + 192), v1, 0, 1, 2, 4);
    v3 = VCALL(a2, 120)(a2, 0);
    VCALL(a2, 72)(a2, &local_58);
    v4 = v_shuffle32x4(local_58, v3, 0, 1, 2, 4);
    v5 = v_fsub32x4(v2, v4);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9);
    v11 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v4, v2), v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v8) & v_fmul32x4(v10, v5), v_shuffle32x4(v5, v5, 3, 3, 7, 7)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v10, v8), 0, 1, 2, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v12 = v_fcmp_olt32x4(v11, v2);
    v13 = v_select32x4(v_shuffle32x4(v12, v12, 3, 3, 7, 7), v2, v11);
    v14 = v_fcmp_olt32x4(v13, v4);
    v15 = v_select32x4(v_shuffle32x4(v14, v14, 3, 3, 7, 7), v4, v13);
    local_68 = v15;
    sub_1411d4710(this, &local_68);
    v16 = as_f32((uint32_t)v_shuffle32x4(v15, v15, 3, 3, 7, 7));
    if (30.0f >= v16) {
        this->f0x50_f32 = v16;
    }
    sub_14123cd20(((struct class_1467149b0 *)(this)), *(uint32_u *)&g_1477b1cb8);
    this->f0x110_16 = this->f0x110_16 + 1;
    *(uint8_t *)a3 = 1;
    return 1;
}
