#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420b8ca0.h"
#include "americas/src/sub_story/game/script/script_14074c0d0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"

int8_t class_1465b7930::sub_1420b8ca0(uint64_t a2)
{
    uint64_t v1, v3;
    uint8_t v2, v4, v5, v7, v8;
    uint32_t v6;

    v1 = sub_1450c9890((uint32_t)a2);
    v2 = this->f0x29b_8;
    v3 = (uint32_t)((a2 & 0xffffffffffffff00) | v2);
    v4 = (v2 & 0xdf) | ((uint8_t)v1 << 5);
    if ((uint8_t)v1 != 0) {
        v5 = v4 | (((uint8_t)~v2 >> 2) & 0x10);
        v6 = ((v3 & 0xffffffffffffff00) | v5) << 3;
        v7 = (uint8_t)v6 & 0x80;
        v8 = (v5 & 0x7f) | v7;
        v1 = ((uint64_t)v6 & 0xffffffffffffff00) | v7;
    } else {
        v8 = v4 & 0x6f;
    }
    this->f0x29b_8 = v8;
    return v1;
}
