#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142111a50.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"

int32_t class_1466753e0::vf3(void *a2, void *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;
    uint8_t local_58[32];

    v1 = sub_144f64580(((struct class_146696f80 *)(this->f0x20_64)), this->f0x60_32, local_58);
    v2 = *(uint128_t *)&local_58[16];
    *(uint128_t *)a2 = v2;
    v3 = *(uint128_t *)(((char *)((void *)this)) + 64);
    v4 = *(uint128_t *)local_58;
    v5 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v6 = v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7));
    v7 = v_fmuladd32x4(v6, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v5, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v8 = v_fadd32x4(v7, v7);
    v9 = *(uint32_u *)&local_58[12];
    *(uint128_t *)a3 = v_fadd32x4(v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fadd32x4(v3, v2)), v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v5)));
    return v1;
}
