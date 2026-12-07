#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14559fdf0.h"
#include "americas/src/sub_story/game/physics/physics_1412e3d00.h"

uint64_t class_14667d150::vf7(void *a2)
{
    uint64_t v1, v2, v3;
    uint128_t v4, v5, v6;

    v1 = this->vt->vf2(this);
    if ((int32_t)v1 >= 1) {
        v1 = (uint64_t)(uint32_t)v1 << 4;
        v2 = 0;
        do {
            v3 = this->f0x30_64 + v2;
            v4 = *(uint32_u *)v3;
            v5 = *(uint32_u *)(v3 + 4);
            v6 = *(uint32_u *)(v3 + 8);
            *(uint128_t *)v3 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 32), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 16), v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 48)))), *(uint128_u *)v3, 0, 1, 2, 7);
            v2 = v2 + 16;
        } while (v1 != v2);
    }
    return v1;
}
