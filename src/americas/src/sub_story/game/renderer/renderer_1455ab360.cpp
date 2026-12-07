#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ab360.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2c50.h"

int32_t class_1461cf360::vf19(uint32_t a2)
{
    uint32_t v1;
    int32_t v2;

    v1 = a2 & 0x3fffff;
    if (v1 == 0x3fffff) {
        v2 = 0xffffffff;
    } else {
        v2 = v1;
    }
    return (uint32_t)*(uint8_t *)(this->f0x70_64 + v2 * this->f0x88_64 + 41) & 1;
}
