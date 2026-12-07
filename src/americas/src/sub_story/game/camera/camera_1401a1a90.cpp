#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1401a1a90.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/script/script_1450696f0.h"

int8_t class_1465b0660::vf16()
{
    uint64_t v1, v2;

    v1 = class_1465b0700__vf16((struct class_1465b0700 *)this);
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v2);
    return ((uint32_t)v2 - this->f0x50_32 > this->f0x24_32) | (uint8_t)v1;
}
