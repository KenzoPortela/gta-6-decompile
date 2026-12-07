#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144d9f8d0.h"
#include "americas/src/sub_story/game/physics/physics_140c57130.h"

float sub_144d9f8d0(uint32_t a1)
{
    if ((uint16_t)(a1 & 0x500) != 256) {
        return sub_144d9f900();
    }
    if (__builtin_expect(!!((a1 & 0x800) != 0), 0)) {
        return 0.0f;
    }
    return (float)(int32_t)(uint32_t)(uint8_t)a1 * 0.003921569f;
}

float sub_144d9f900(void)
{
    return *(float_u *)&g_14876f944;
}
