#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144f508b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"

int8_t sub_144f508b0(struct s_144f508c0_0 *a1, uint8_t a2, uint8_t a3)
{
    return sub_144f508c0(a1, a2, a3 & 1);
}

int8_t sub_144f508c0(struct s_144f508c0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1, v2;

    v1 = a2 & 0x1f;
    v2 = ~(uint8_t)shl32(1, v1) & a1->f0x21_8;
    a1->f0x21_8 = (uint8_t)shl32((uint32_t)a3, v1) | v2;
    return v2;
}
