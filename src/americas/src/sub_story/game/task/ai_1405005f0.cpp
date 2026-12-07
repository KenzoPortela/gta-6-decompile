#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405005f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/system/system_1414a76d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/renderer/renderer_1452df890.h"

void *class_1463c3be0::vf137(void *a2, void *a3, uint128_t a4)
{
    if ((*(uint8_t *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(this->f0x10_64 + 156)) + 1408) + 202) & 4) != 0) {
        sub_1414a76d0(((struct class_1466503a0 *)(this)), a2, a3, a4);
    } else {
        ((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->vf137(a2);
    }
    return a2;
}

void *class_1463c2af0::vf137(void *a2)
{
    struct s_140500660_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = (struct s_140500660_32 *)this->f0x10_64;
    sub_1452df890(v1->f0x9c_32, local_58);
    v2 = v1->f0x9c_32;
    v3 = ((uint64_t)(sub_144d9f7c0(v2)));
    if ((uint8_t)sub_144f874e0(v2) == 0) {
        v4 = ((int8_t (*)(FD_ANYARGS))sub_144ead890)(v1,   &v5);
        if ((uint8_t)v4 == 0) {
            v6 = v_shuffle32x4(v5, (uint128_t)*(uint32_u *)&local_58[8], -1, -1, 4, -1);
            *(uint128_t *)a2 = v6;
            return a2;
        }
    }
    v7 = *(uint128_t *)local_58;
    sub_144fb8210(((struct s_140030e40_0 *)(sub_144ecfea0(((void *)(v3))))), local_48, 1);
    v8 = *(uint128_t *)local_48;
    v9 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v10 = v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7));
    v11 = v_fmuladd32x4(v10, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v9, v_shuffle32x4(v7, v7, 2, 0, 5, 7)));
    v12 = v_fadd32x4(v11, v11);
    v13 = *(uint32_u *)&local_48[12];
    v6 = v_fadd32x4(v_fmuladd32x4(v12, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v7), v_fmuladd32x4(v10, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v9)));
    *(uint128_t *)a2 = v6;
    return a2;
}
