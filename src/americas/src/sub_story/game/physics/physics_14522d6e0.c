#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14522d6e0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_144fda6f0.h"

void sub_14522d6e0(struct class_14667b090 *a1, void *a2, void *a3)
{
    void *v1, *v4;
    uint128_t v2, v3, v5;
    uint64_t v6;

    v1 = (void *)a1 + 64;
    *(uint128_t *)v1 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)a3), u128(0x3f0000003f000000, 0x3f0000003f000000)), *(uint128_u *)v1, 0, 1, 2, 7);
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a3;
    a1->f0x30_64 = v2;
    a1->f0x38_32 = (uint32_t)(v2 >> 64);
    v4 = (void *)a1 + 32;
    v5 = v_shuffle32x4(v3, *(uint128_u *)v4, 0, 1, 2, 7);
    *(uint128_t *)v4 = v5;
    v6 = (uint64_t)a1->vt->vf24;
    if (v6 != (uint64_t)class_14667b090__vf24) {
        ((fn_t)v6)(a1, v5, class_14667b090__vf24); return;
    }
    ((uint128_t (*)(FD_ANYARGS))class_14667b090__vf24)(a1, 240); return;
}
