#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143180550.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/system/system_140b21970.h"

int8_t class_1463cf220::vf5(struct s_140096f50_193 *a2)
{
    uint32_t v1;
    uint8_t v2;

    v1 = a2->f0x80_32;
    v2 = (uint8_t)(v1 >> 23) & 1;
    this->f0x41_8 = (uint8_t)(v1 >> 22) & 1;
    this->f0x42_8 = v2;
    return v2;
}
