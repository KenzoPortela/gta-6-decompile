#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d000e0.h"

struct class_1463e2960 *class_1463e2960::ctor()
{
    uint128_t v1, v2;

    this->vt = ((struct class_1463e2960_vtbl *)((void *)&g_1463e2960));
    this->f0x8_32 = 0;
    __unknown("unlifted vcvtps2ph",   1.0f,   &v1);
    __unknown("unlifted vcvtps2ph",   0.0,   &v2);
    this->f0xc_16 = v1;
    this->f0xe_16 = v1;
    this->f0x10_16 = v2;
    this->f0x12_16 = v2;
    this->f0x14_16 = v2;
    this->f0x16_16 = v1;
    this->f0x18_16 = v1;
    *(v256_u *)(((char *)((void *)this)) + 28) = v256(0, 0, 0, 0);
    this->f0x3b_32 = 0;
    this->f0x3f_16 = 257;
    this->f0x41_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x8f7276558f727655;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x57a4a1cae4df46d5;
    this->f0x38_32 = 0x57a4a1ca;
    return this;
}
