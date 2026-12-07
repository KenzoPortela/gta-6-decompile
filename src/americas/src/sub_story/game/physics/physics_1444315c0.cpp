#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1444315c0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/physics/physics_144431590.h"

void *class_146622c10::vf2(void *a2, struct s_140005a50_0 *a3)
{
    uint128_t v1, v2, v3;

    v1 = a3->f0x0_32;
    v2 = a3->f0x4_32;
    v3 = a3->f0x8_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 400), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 384), v_fmuladd32x4(*(uint128_t *)(((char *)((void *)this)) + 368), v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 416))));
    return a2;
}
