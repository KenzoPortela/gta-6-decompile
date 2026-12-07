#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424e2480.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140ee8a40.h"
#include "americas/src/sub_story/game/renderer/renderer_1424e2930.h"

int8_t class_1461f7650::vf99(void *a2, void *a3, void *a4)
{
    uint64_t v1, v4;
    uint128_t v2, v3, v6, v7, v8, v9;
    void *v5;

    v1 = ((uint64_t)(sub_1424e2930(this->f0x9c_32)));
    v2 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)(a2)) + 16), *(uint128_u *)(v1 + 304)), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = sub_140ee9540(v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    if ((uint8_t)v4 != 0) {
        v5 = ((char *)(a4)) + 48;
        v6 = *(uint128_t *)v5;
        v7 = *(uint128_t *)(((char *)(a3)) + 16);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v_fsub32x4(*(uint128_t *)(((char *)(a3)) + 48), v6)), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        *(uint128_t *)v5 = v_fmuladd32x4(v7, v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v6);
    }
    return v4;
}
