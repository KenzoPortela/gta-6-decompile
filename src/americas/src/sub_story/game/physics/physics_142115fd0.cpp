#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142115fd0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/scene/scene_145022fb0.h"

void *class_14667ad00::vf16(void *a2, uint64_t a3)
{
    uint8_t v1;
    void *v2;
    uint128_t v3, v4;

    v1 = (uint8_t)sub_145022fb0(this, a3);
    if (__builtin_expect(!!(v1 == 255), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 208);
    } else {
        v2 = *(ptr_u *)(((char *)((void *)this)) + ((uint64_t)v1 << 3) + 784);
        v3 = *(uint128_t *)(((char *)(v2)) + 48);
        v4 = *(uint128_t *)(((char *)(v2)) + 224);
        *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7)), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_shuffle32x4(v3, v3, 2, 0, 5, 7), *(uint128_u *)(((char *)(v2)) + 208)));
    }
    return a2;
}
