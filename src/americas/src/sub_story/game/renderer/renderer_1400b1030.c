#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0a80.h"

int32_t sub_1400b1030(struct s_1400b1030_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = a1->f0x2c_32;
    a1->f0x2c_8 = ((uint8_t)((((uint8_t)v1 ^ a2) & 1) == 0 ? v1 : (uint32_t)((uint8_t)v1 | 0x40)) & 0xfe) | a2;
    return v1;
}
