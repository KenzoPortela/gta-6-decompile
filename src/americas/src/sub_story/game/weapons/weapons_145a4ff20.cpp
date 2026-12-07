#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a4ff20.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cfe70.h"

struct class_1463e3410 *class_1463e3410::ctor()
{
    uint128_t v1, v2, v3, v4;

    __unknown("unlifted vcvtps2ph",   0.0,   &v1);
    this->vt = ((struct class_1463e3410_vtbl *)((void *)&g_1463e3410));
    this->f0x8_32 = 0;
    __unknown("unlifted vcvtps2ph",   1.0f,   &v2);
    v3 = v_shuffle16x8(v2, v1, 0, 8, 1, 9, 2, 10, 3, 11);
    __unknown("unlifted vcvtps2ph",   -0.1f,   &v4);
    this->f0xc_64 = insert128(v_shuffle16x8(v3, v3, 1, 0, 0, 3, 4, 5, 6, 7), (uint16_t)v4, 48, 16);
    this->f0x14_16 = v4;
    this->f0x16_32 = 0xff000000;
    this->f0x1a_64 = 0xff00000000;
    this->f0x22_8 = 255;
    return this;
}
