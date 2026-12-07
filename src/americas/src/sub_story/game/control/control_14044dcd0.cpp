#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14044dcd0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"

uint128_t class_1466cdac0::vf9(void *a2, void *a3)
{
    uint128_t v1, v2, v4;
    void *v3;

    v1 = this->f0x20_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = ((char *)((void *)this)) + 16;
    *(uint128_t *)a2 = v_fsub32x4(*(uint128_t *)v3, v2);
    v4 = v_fadd32x4(v2, *(uint128_u *)v3);
    *(uint128_t *)a3 = v4;
    return v4;
}
