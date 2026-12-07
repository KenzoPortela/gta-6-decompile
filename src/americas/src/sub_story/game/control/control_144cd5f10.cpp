#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144cd5f10.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/renderer/renderer_1443651b0.h"

void class_1467236c0::sub_144cd5f10(struct s_1443651b0_1 *a2)
{
    void *v1, *v2, *v4;
    v256_t v3, v5;

    v1 = ((char *)((void *)this)) + 16;
    v2 = ((char *)((void *)this)) + 48;
    v3 = *(v256_u *)v2;
    v4 = ((char *)((void *)this)) + 80;
    v5 = *(v256_u *)v4;
    *(v256_u *)v1 = v_fmul32x8(*(v256_u *)v1, *(v256_u *)a2);
    *(v256_u *)v2 = v_fmul32x8(v3, *(v256_u *)(((char *)((void *)a2)) + 32));
    *(v256_u *)v4 = v_fmul32x8(v5, *(v256_u *)(((char *)((void *)a2)) + 64));
    this->f0x70_64 = v_fmul32x4((uint128_t)this->f0x70_64, (uint128_t)a2->f0x60_64);
    this->f0x78_f32 = this->f0x78_f32 * a2->f0x68_f32;
    return;
}
