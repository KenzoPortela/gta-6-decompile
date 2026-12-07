#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1436003b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aeb0.h"

int8_t sub_1436003b0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = sub_144f3aeb0(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)(v1 + ((uint64_t)(a2 >> 5) << 2) + 144);
        v2 = (v3 >> (a2 & 0x1f)) & 1;
    }
    return v2;
}
