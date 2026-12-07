#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e0a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140c7b620.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

struct class_1463e2ce0 *class_1463e2ce0::ctor()
{
    uint128_t v1, v2, v3;

    __unknown("unlifted vcvtps2ph",   0.0,   &v1);
    this->vt = ((struct class_1463e2ce0_vtbl *)((void *)&g_1463e2ce0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = 0;
    __unknown("unlifted vcvtps2ph",   1.0f,   &v2);
    v3 = (uint16_t)v2;
    this->f0x20_32 = v_shuffle16x8(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0);
    this->f0x24_16 = v1;
    this->f0x26_16 = v1;
    this->f0x28_16 = v1;
    *(uint128_u *)(((char *)((void *)this)) + 42) = 0;
    this->f0x38_64 = 0;
    return this;
}
