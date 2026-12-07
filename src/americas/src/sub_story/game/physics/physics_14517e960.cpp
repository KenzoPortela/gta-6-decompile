#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14517e960.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14517ea40.h"

int32_t class_1466227b0::vf14(void *a2, uint16_t a3)
{
    void *v1;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)a2;
    sub_14517ea40(&local_28, &local_38, 1e-5f);
    v1 = ((char *)((void *)this)) + 64;
    *(uint128_t *)v1 = v_shuffle32x4(local_28, *(uint128_u *)v1, 0, 1, 2, 7);
    sub_14517e9f0(this);
    this->f0x3c_16 = a3;
    return sub_14517e9d0(((struct class_1466e1f70 *)(this)), a3 != 0xffff);
}

int32_t sub_14517e9d0(struct class_1466e1f70 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = (a1->f0x38_32 & 0xfffffff7) + ((uint64_t)a2 << 3);
    a1->f0x38_16 = v1;
    return v1;
}

void sub_14517e9f0(struct class_1466227b0 *a1)
{
    uint128_t v1, v2;
    void *v3;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v2 = rcpps(v1);
    v3 = ((char *)((void *)a1)) + 80;
    *(uint128_t *)v3 = v_shuffle32x4(v_select32x4(v_fcmp_oeq32x4(v1, v1 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v1, v2, u128(0xbf800000bf800000, 0xbf800000bf800000))), v2, v2)), *(uint128_u *)v3, 0, 1, 2, 7);
    return;
}
