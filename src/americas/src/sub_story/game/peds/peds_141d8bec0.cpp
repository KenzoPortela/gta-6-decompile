#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d8bec0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040e880.h"

uint128_t class_1463247f0::vf9(void *a2, void *a3)
{
    void *v1, *v2;
    uint128_t v3;

    v1 = ((char *)((void *)this)) + 16;
    v2 = ((char *)((void *)this)) + 32;
    *(uint128_t *)a2 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)v2);
    v3 = v_fadd32x4(*(uint128_t *)v1, *(uint128_u *)v2);
    *(uint128_t *)a3 = v3;
    return v3;
}
