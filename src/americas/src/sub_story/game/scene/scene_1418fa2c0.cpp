#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418fa2c0.h"
#include "americas/src/sub_story/game/physics/physics_140067880.h"
#include "americas/src/sub_story/game/physics/physics_1400678d0.h"

int8_t class_1463763a0::vf27()
{
    uint64_t v1;

    v1 = ((struct class_1463720d0 *)((struct class_1463720d0 *)this))->vf27();
    if (__builtin_expect(!!(this->f0x5d_8 == 1), 0)) {
        this->f0x32_8 = this->f0x32_8 & 0xfe;
    }
    return v1;
}

int8_t class_1463720d0::vf27()
{
    uint32_t v1, v2, v11;
    uint8_t v3, v4, v5, v6, v7, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint128_t v10;

    v1 = this->f0x29_32;
    v2 = this->f0x2c_32;
    this->f0x14_32 = v1;
    this->f0x17_32 = v2;
    v3 = this->f0x15_8;
    v4 = v3;
    if (((uint8_t)v1 | v3) != 0) {
        v5 = this->f0x16_8;
        v6 = this->f0x17_8;
        v7 = this->f0x18_8;
        v8 = this->f0x19_8;
        v9 = this->f0x1a_8;
        v10 = insert128(insert128(insert128((uint128_t)v1, v4, 8, 8), v5, 16, 8), v6, 24, 8);
    } else {
        v11 = this->f0x16_32;
        v12 = this->f0x1a_8;
        v9 = v12;
        v13 = (uint8_t)(v11 >> 8);
        v7 = (uint8_t)(v11 >> 16);
        v8 = (uint8_t)(v11 >> 24);
        if (v11 != 0) {
            v14 = 0;
            v15 = v11;
            v10 = insert128(insert128(insert128((uint128_t)v1, v14, 8, 8), v15, 16, 8), v13, 24, 8);
        } else if (v12 != 0) {
            v16 = 0;
            v17 = v11;
            v10 = insert128(insert128(insert128((uint128_t)v1, v16, 8, 8), v17, 16, 8), v13, 24, 8);
        } else {
            v10 = v_eq32x4((uint128_t)v11, (uint128_t)v11);
            v7 = 255;
            v8 = 255;
            v9 = 63;
        }
    }
    v19 = this->f0x32_8 | 1;
    v18 = this->f0x31_8 | 4;
    this->f0x31_8 = v18;
    v20 = this->f0x33_8 | 0x40;
    this->f0x33_8 = v20;
    this->f0x32_8 = v19;
    this->f0x14_32 = ~insert128(insert128(insert128((uint128_t)this->f0x30_32, v18, 8, 8), v19, 16, 8), v20, 24, 8) & v10;
    this->f0x18_8 = ~this->f0x34_8 & v7;
    this->f0x19_8 = ~this->f0x35_8 & v8;
    this->f0x1a_8 = ~this->f0x36_8 & v9;
    return v9;
}
