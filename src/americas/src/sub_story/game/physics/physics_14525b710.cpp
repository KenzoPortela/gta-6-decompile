#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14525b710.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/physics/physics_14525b7d0.h"

void *class_14668c330::vf2(void *a2, uint32_t a3, void *a4)
{
    uint128_t xmm3;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint32_t local_5c;
    uint8_t local_58[48];

    if ((uint8_t)sub_14006feb0(((struct class_146699e40 *)(this->f0x28_64)), a3, &local_5c) == 0) {
        v1 = 0;
    } else {
        sub_14525b7d0(((struct s_1405668f0_0 *)(((char *)((void *)this)) + 32)), local_5c, local_58, xmm3);
        v2 = *(uint128_t *)local_58;
        v3 = v_fmul32x4(*(uint128_t *)&local_58[32], *(uint128_u *)a4);
        v4 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v5 = v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7));
        v6 = v_fmuladd32x4(v5, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v4, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
        v7 = v_fadd32x4(v6, v6);
        v8 = *(uint32_u *)&local_58[12];
        v1 = v_fadd32x4(v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fadd32x4(v3, *(uint128_u *)&local_58[16])), v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v4)));
    }
    *(uint128_t *)a2 = v1;
    return a2;
}
