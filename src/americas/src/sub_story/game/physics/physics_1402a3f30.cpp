#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1402a3f30.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14017d8b0.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"

int8_t class_14667baa0::vf16(struct class_14667b360 *a2, void *a3)
{
    void *v1, *v2;
    uint128_t v3, v4;
    uint128_t local_28;

    v1 = ((char *)((void *)a2)) + 64;
    v2 = ((char *)((void *)this)) + 64;
    *(uint128_t *)v2 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)v1, *(uint128_u *)a3), *(uint128_u *)v2, 0, 1, 2, 7);
    local_28 = v_fmul32x4(*(uint128_t *)(((char *)((void *)a2)) + 80), *(uint128_u *)a3);
    sub_144ee47b0(this, &local_28);
    v3 = *(uint128_t *)v1;
    v4 = *(uint128_t *)v2;
    *(uint128_t *)(((char *)((void *)this)) + 112) = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 112), v3), *(uint128_u *)a3, v4);
    *(uint128_t *)(((char *)((void *)this)) + 128) = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 128), v3), *(uint128_u *)a3, v4);
    *(uint128_t *)(((char *)((void *)this)) + 144) = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 144), v3), *(uint128_u *)a3, v4);
    *(uint128_t *)(((char *)((void *)this)) + 160) = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 160), v3), *(uint128_u *)a3, v4);
    *(uint128_t *)(((char *)((void *)this)) + 176) = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 176), v3), *(uint128_u *)a3, v4);
    *(uint128_t *)(((char *)((void *)this)) + 192) = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 192), v3), *(uint128_u *)a3, v4);
    *(uint128_t *)(((char *)((void *)this)) + 208) = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 208), v3), *(uint128_u *)a3, v4);
    *(uint128_t *)(((char *)((void *)this)) + 224) = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 224), v3), *(uint128_u *)a3, v4);
    this->vt->vf24(this, v4);
    return 1;
}
