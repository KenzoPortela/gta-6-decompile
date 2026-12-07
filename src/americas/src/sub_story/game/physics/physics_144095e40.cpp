#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144095e40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/vfx/vfx_144090350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465a3170 *sub_144095e40(void)
{
    struct class_1465a3170 *v1;

    v1 = (struct class_1465a3170 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((struct class_1465a3170 *)(v1))->ctor();
    }
    return v1;
}

void sub_144095e70(uint64_t a1, struct class_1465a3170 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465a3170 *)(a2))->ctor(); return;
}

struct class_1465a3170 *class_1465a3170::ctor()
{
    uint128_t v1, v2;
    uint64_t v3;

    this->vt = ((struct class_1465a3170_vtbl *)((void *)&g_1465a3800));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)), 0, 0);
    this->vt = ((struct class_1465a3170_vtbl *)((void *)&g_1465a3170));
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    *(uint128_t *)(((char *)((void *)this)) + 32) = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    return this;
}
