#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142111af0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_144daa460.h"

void *class_1466753e0::vf4(void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    uint8_t local_38[16];

    v1 = *(uint128_t *)(((char *)((void *)this)) + 48);
    sub_144daa460(((struct class_146696f80 *)(this->f0x20_64)), local_38, this->f0x60_32);
    v2 = *(uint128_t *)local_38;
    v3 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v4 = v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7));
    v5 = v_fmuladd32x4(v4, v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v3, v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v6 = v_fadd32x4(v5, v5);
    v7 = *(uint32_u *)&local_38[12];
    *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v1), v_fmuladd32x4(v4, v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7), v3)));
    return a2;
}
