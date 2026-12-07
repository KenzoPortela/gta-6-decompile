#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b95d80.h"
#include "americas/src/sub_story/game/control/control_1417f3440.h"

void sub_145b95d80(uint64_t a1, struct class_1463e2a80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e2a80 *)(a2))->ctor(); return;
}

struct class_1463e2a80 *class_1463e2a80::ctor()
{
    uint128_t v1, v2, v3, v4;

    __unknown("unlifted vcvtps2ph",   0.0,   &v1);
    this->vt = ((struct class_1463e2a80_vtbl *)((void *)&g_1463e2a80));
    this->f0x8_32 = 0;
    this->f0xc_8 = 0;
    __unknown("unlifted vcvtps2ph",   0.1f,   &v2);
    __unknown("unlifted vcvtps2ph",   1.0f,   &v3);
    this->f0xe_16 = v1;
    this->f0x10_16 = 0;
    this->f0x12_16 = v3;
    this->f0x14_16 = v2;
    this->f0x16_16 = 0;
    this->f0x18_8 = 0;
    this->f0x1a_16 = v1;
    __unknown("unlifted vcvtps2ph",   0.01f,   &v4);
    this->f0x1c_16 = v4;
    this->f0x1e_16 = v2;
    this->f0x20_8 = 0;
    this->f0x24_64 = 0x3f333333;
    this->f0x2c_8 = 0;
    this->f0x2e_16 = v3;
    this->f0x30_16 = v1;
    this->f0x34_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 56) = pshufb(v_shuffle16x8(v1, v3, 0, 8, 1, 9, 2, 10, 3, 11), u128(0x100010001000100, 0x302010003020100));
    this->f0x48_16 = v1;
    this->f0x4a_16 = v1;
    return this;
}
