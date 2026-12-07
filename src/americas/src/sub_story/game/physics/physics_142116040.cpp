#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142116040.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_1401edba0.h"
#include "americas/src/sub_story/game/scene/scene_145022fb0.h"
#include "americas/src/sub_story/game/peds/peds_1455ce980.h"

void *class_14667ad00::vf18(void *a2, uint64_t a3, void *a4)
{
    uint8_t v1;
    uint128_t v2, v4, v5, v6;
    void *v3;
    uint128_t local_28;

    v1 = (uint8_t)sub_145022fb0(this, a3);
    if (__builtin_expect(!!(v1 == 255), 0)) {
        local_28 = *(uint128_t *)a4;
        ((struct class_146622660 *)((struct class_146622660 *)this))->vf18(a2, __noarg, &local_28);
    } else {
        v2 = *(uint128_t *)(((char *)((void *)this)) + 192);
        v3 = *(ptr_u *)(((char *)((void *)this)) + ((uint64_t)v1 << 3) + 784);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v5 = *(uint128_t *)(((char *)(v3)) + 336);
        v6 = v_fadd32x4(v_fsub32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v4, v4, 1, 3)), 0x4200000042000000, v_fneg32x4(v2)), *(uint128_u *)(((char *)(v3)) + 48)), *(uint128_u *)a4);
        *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7)), v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_shuffle32x4(v6, v6, 2, 0, 5, 7), *(uint128_u *)(((char *)(v3)) + 320)));
    }
    return a2;
}
