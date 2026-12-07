#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14196e0b0.h"
#include "americas/src/sub_story/game/physics/physics_1401edba0.h"

uint128_t class_146622660::vf31(void *a2)
{
    void *v1;
    uint128_t v2;

    v1 = ((char *)((void *)this)) + 656;
    v2 = v_fadd32x4(*(uint128_t *)v1, *(uint128_u *)a2);
    *(uint128_t *)v1 = v2;
    return v2;
}
