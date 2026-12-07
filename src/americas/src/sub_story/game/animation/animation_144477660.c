#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144477660.h"
#include "americas/src/sub_story/game/renderer/renderer_141817dd0.h"

int8_t sub_144477660(struct s_144477660_0 *a1, uint32_t a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_141817dd0(a2, a1->f0x0_32, a1->f0x8_64, a1->f0x18_64);
    if (v1 != 0) {
        *(uint32_u *)a1->f0x10_64 = a2;
    }
    return v1 ^ 1;
}
