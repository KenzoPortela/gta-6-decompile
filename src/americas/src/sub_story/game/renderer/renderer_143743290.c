#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143743290.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"

void sub_143743290(struct s_143743290_0 *a1, uint8_t a2)
{
    uint32_t v1, v2;

    v1 = a1->f0x30_32;
    v2 = a2;
    if (v1 >> 16 != v2) {
        a1->f0x30_32 = (v2 << 16) | (uint16_t)v1;
        ((int8_t (*)(FD_ANYARGS))sub_1450b6bd0)(a1, (uint8_t)v1); return;
    }
    return;
}
