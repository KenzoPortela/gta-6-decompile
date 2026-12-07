#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141401180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/animation/animation_14136d220.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

int8_t sub_141401180(struct s_141401180_0 *a1, float a2)
{
    uint32_t v1;
    struct s_141401180_32 *v2;
    struct s_141401180_33 *v3;
    void *v4;
    uint64_t v5;
    struct s_144f48620_0 *v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint8_t local_b8[64];
    uint8_t local_78[48];

    v1 = a1->f0x9c_32;
    v2 = (struct s_141401180_32 *)sub_1450ed6c0(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x14c_8 == 0) {
        return 0;
    }
    v3 = (struct s_141401180_33 *)sub_144e58940(v1);
    if (v3 == NULL || v2->f0x10_64 != (uint64_t)v3) {
        return 0;
    }
    v4 = (void *)sub_144db62b0(v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = sub_1450e1ce0(v3->f0x9c_32, a1, 1, 1, 0);
    if ((uint32_t)v5 == -1) {
        return 0;
    }
    *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    v6 = (struct s_144f48620_0 *)sub_140970080(local_b8, v3, v4, (uint32_t)v5);
    if ((uint8_t)(uint64_t)v6 == 0) {
        return 0;
    }
    v7 = *(uint128_t *)((void *)v2 + 80);
    if (v2->f0x148_16 != 0xffff) {
        v6 = (struct s_144f48620_0 *)VCALL(v3, 18)(v3);
        if (v6 != NULL) {
            ((uint64_t (*)(FD_ANYARGS))sub_144f48620)(v6, (uint32_t)(int16_t)v2->f0x148_16, local_78, __noarg,   &v6);
            v8 = v_fmul32x4(v7, *(uint128_u *)&local_78[32]);
            v9 = *(uint128_t *)local_78;
            v10 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
            v11 = v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7));
            v12 = v_fmuladd32x4(v11, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v10, v_shuffle32x4(v8, v8, 2, 0, 5, 7)));
            v13 = v_fadd32x4(v12, v12);
            v14 = *(uint32_u *)&local_78[12];
            v7 = v_fadd32x4(v_fmuladd32x4(v13, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fadd32x4(v8, *(uint128_u *)&local_78[16])), v_fmuladd32x4(v11, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v10)));
        }
    }
    v15 = v_fsub32x4(v7, *(uint128_u *)&local_b8[48]);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    return a2 * a2 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
}
